// 功能：实现 sd_int_dpc：处理相关业务逻辑；调用 _rtw_read8、_rtw_read32、_rtw_write32、printk、TXDMA_STATUS，使用字符串 "%s%sRTW: ERROR [DMA ERROR] TXDMA_STATUS (0x%0…"，并访问全局量 LAB_000b4ca8，根据条件分支处理。
// 名称：sd_int_dpc
// 地址：0xb4b88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sd_int_dpc(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint local_2c [2];

  iVar9 = *(int *)(param_1 + 0x4558);
  if ((*(uint *)(iVar9 + 0x8340) & 0x40000) != 0) {
    _rtw_read8(param_1,0x10250038);
  }
  if ((*(uint *)(iVar9 + 0x8340) & 4) != 0) {
    uVar2 = _rtw_read32(param_1,0x210);
    _rtw_write32(param_1,0x210,uVar2);
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR [DMA ERROR] TXDMA_STATUS (0x%08x)\n",&_LC0,&_LC0,uVar2);
    }
  }
  if ((*(uint *)(iVar9 + 0x8340) & 8) != 0) {
    uVar2 = _rtw_read32(param_1,0x288);
    _rtw_write32(param_1,0x288,uVar2);
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR [DMA ERROR] RXDMA_STATUS (0x%08x)\n",&_LC0,&_LC0,uVar2);
    }
  }
  if ((*(uint *)(iVar9 + 0x8340) & 0x10000) != 0) {
    rtw_mi_set_tx_beacon_cmd(param_1);
  }
  if ((*(uint *)(iVar9 + 0x8340) & 1) == 0) {
    return;
  }
  local_2c[0] = 0;
  *(uint *)(iVar9 + 0x8340) = *(uint *)(iVar9 + 0x8340) ^ 1;
  iVar11 = 0;
  do {
    uVar5 = (uint)*(ushort *)(iVar9 + 0x8348);
    if (uVar5 == 0) {
      _rtw_read_mem(param_1,0x1025001c,4,local_2c);
      uVar5 = local_2c[0] & 0xffff;
      *(undefined2 *)(iVar9 + 0x8348) = (undefined2)local_2c[0];
      if (uVar5 == 0) goto LAB_000b4ca8;
    }
    if (0x4000 < uVar5) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s(%s) %u\n",&_LC0,&_LC0,"sd_recv_rxfifo",
               *(undefined4 *)(param_1 + 0x46a4),uVar5);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/sdio/rtl8821cs_io.c",0x13d);
    }
    iVar10 = param_1 + 0x1348;
    iVar3 = rtw_dequeue_recvbuf(iVar10);
    if (iVar3 == 0) {
LAB_000b4d0a:
      iVar11 = iVar11 + 1;
      if (iVar11 < 10) {
        rtw_msleep_os(1);
      }
      else {
        uVar1 = *(ushort *)(iVar9 + 0x8348);
        uVar5 = uVar1 & 3;
        if ((uVar1 & 3) != 0) {
          uVar5 = 1;
        }
        iVar11 = uVar5 + (uVar1 >> 2);
        uVar8 = iVar11 * 4;
        uVar7 = *(uint *)(*(int *)(param_1 + 0x14) + 0xcfc);
        uVar5 = uVar8;
        if (uVar7 < (uint)(iVar11 * 4)) {
          iVar11 = __aeabi_uidiv((uVar7 - 1) + uVar8,uVar7);
          uVar5 = uVar7 * iVar11;
        }
        if (0x4008 < uVar5) {
          if (1 < rtw_drv_log_level) {
            printk("%s%sRTW: ERROR %s(%s) %u\n",&_LC0,&_LC0,"sd_recv_and_drop",
                   *(undefined4 *)(param_1 + 0x46a4),uVar8);
          }
          if (0x4000 < uVar8) {
            warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/sdio/rtl8821cs_io.c",
                               0x181);
          }
        }
        iVar11 = dbg_rtw_zmalloc(uVar5,1,"sd_recv_and_drop",0x184);
        if (iVar11 == 0) {
          iVar11 = 0;
        }
        else {
          iVar3 = FUN_000b4a40(param_1 + 0x1028,7,uVar5,iVar11);
          if (iVar3 == 0) {
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR %s: sdio read port FAIL!\n",&_LC0,&_LC0,"sd_recv_and_drop");
            }
            dbg_rtw_mfree(iVar11,uVar5,1,"sd_recv_and_drop",0x18c);
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR %s: sd_recv_and_drop - SDIO read port failed\n",&_LC0,&_LC0,
                     "sd_int_dpc");
            }
            warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/sdio/rtl8821cs_io.c",
                               0x284);
            goto LAB_000b4f3c;
          }
          dbg_rtw_mfree(iVar11,uVar5,1,"sd_recv_and_drop",0x18c);
          iVar11 = 0;
        }
      }
    }
    else {
      if (*(int *)(iVar3 + 0x2c) == 0) {
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN %s- [WARN] - alloc_skb for rx buffer\n",&_LC0,&_LC0,"sd_recv_rxfifo"
                );
        }
        iVar4 = dbg_rtw_skb_alloc(0x4008,2,"sd_recv_rxfifo",0x14f);
        *(int *)(iVar3 + 0x2c) = iVar4;
        if (iVar4 == 0) {
          if (1 < rtw_drv_log_level) {
            printk("%s%sRTW: ERROR %s: alloc_skb fail! read=%d\n",&_LC0,&_LC0,"sd_recv_rxfifo",
                   0x4008);
          }
          rtw_enqueue_recvbuf(iVar3,iVar10);
          goto LAB_000b4d0a;
        }
        *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x46a4);
        iVar6 = *(int *)(iVar3 + 0x2c);
        iVar4 = 8 - (*(uint *)(iVar6 + 0xa8) & 7);
        *(uint *)(iVar6 + 0xa8) = *(uint *)(iVar6 + 0xa8) + iVar4;
        *(int *)(iVar6 + 0x9c) = iVar4 + *(int *)(iVar6 + 0x9c);
        iVar4 = *(int *)(iVar3 + 0x2c);
        *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar4 + 0xa4);
        *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar4 + 0xa8);
        *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar4 + 0x9c);
        *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar4 + 0xa0);
        *(undefined4 *)(iVar3 + 0x18) = 0;
      }
      iVar4 = FUN_000b4a40(param_1 + 0x1028,7,uVar5,*(undefined4 *)(iVar3 + 0x20));
      if (iVar4 == 0) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: sdio read port FAIL!\n",&_LC0,&_LC0,"sd_recv_rxfifo");
        }
        rtw_enqueue_recvbuf(iVar3,iVar10);
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: sd_recv_rxfifo - SDIO read port failed\n",&_LC0,&_LC0,
                 "sd_int_dpc");
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/sdio/rtl8821cs_io.c",0x27b);
LAB_000b4ca8:
        if (iVar11 < 10) {
          return;
        }
LAB_000b4f3c:
        if (rtw_drv_log_level < 4) {
          return;
        }
        printk("%s%sRTW: %s: exit because recv failed more than 10 times!\n",&_LC0,&_LC0,
               "sd_int_dpc");
        return;
      }
      *(uint *)(iVar3 + 0x18) = uVar5;
      rtl8821cs_rxhandler(param_1,iVar3);
    }
    *(undefined2 *)(iVar9 + 0x8348) = 0;
  } while( true );
}
