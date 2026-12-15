// 功能：实现 rtl8733bs_recv_hdl：查询、读取或获取所需数据；调用 rtw_dequeue_recvbuf、rtl8733b_get_rx_desc_size、rtw_alloc_recvframe、printk、rtl8733b_rxdesc2attribute，使用字符串 "%s%sRTW: WARN %s: no enough recv frame! "，并访问全局量 LAB_000b38c8，根据条件分支处理。
// 名称：rtl8733bs_recv_hdl
// 地址：0xb378a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtl8733bs_recv_hdl(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte in_Q;
  uint in_cpsr;

  iVar11 = 0;
  if (param_1 != 0) {
    while (iVar5 = rtw_dequeue_recvbuf(param_1 + 0x12fc), iVar5 != 0) {
      uVar12 = *(uint *)(iVar5 + 0x20);
      if ((*(uint *)(uVar12 + 8) & 0x10000000) == 0) {
        iVar14 = *(int *)(iVar5 + 0xc);
        iVar11 = rtl8733b_get_rx_desc_size(iVar14);
        if (uVar12 < *(uint *)(iVar5 + 0x24)) {
          iVar15 = iVar14 + 0x11dc;
          do {
            iVar4 = rtw_alloc_recvframe(iVar15);
            if (iVar4 == 0) {
              if (rtw_drv_log_level < 3) {
                iVar11 = 3;
              }
              else {
                printk("%s%sRTW: WARN %s: no enough recv frame!\n",&_LC0,&_LC0,"recvbuf_handler");
                iVar11 = 3;
              }
              goto LAB_000b38c8;
            }
            rtl8733b_rxdesc2attribute(iVar4 + 0x1c,uVar12);
            uVar2 = *(ushort *)(iVar4 + 0x1c);
            if ((uVar2 == 0) ||
               ((iVar3 = rtl8733b_rx_fcs_appended(*(undefined4 *)(iVar5 + 0xc)), iVar3 != 0 &&
                (uVar2 < 5)))) {
              if (2 < rtw_drv_log_level) {
                printk("%s%sRTW: WARN %s: pkt len(%u) is too small, skip!\n",&_LC0,&_LC0,
                       "recvbuf_handler",*(undefined2 *)(iVar4 + 0x1c));
              }
              rtw_free_recvframe(iVar4,iVar15);
              iVar11 = 1;
              goto LAB_000b38c8;
            }
            uVar8 = (uint)*(byte *)(iVar4 + 0x1f) + (uint)*(byte *)(iVar4 + 0x20) + iVar11 +
                    (uint)*(ushort *)(iVar4 + 0x1c);
            if (*(uint *)(iVar5 + 0x24) < uVar12 + uVar8) {
              if (2 < rtw_drv_log_level) {
                printk("%s%sRTW: WARN %s: next pkt len(%p,%d) exceed ptail(%p)!\n",&_LC0,&_LC0,
                       "recvbuf_handler",uVar12,uVar8,*(uint *)(iVar5 + 0x24));
              }
              rtw_free_recvframe(iVar4,iVar15);
              iVar11 = 1;
              goto LAB_000b38c8;
            }
            iVar3 = rtw_hal_rcr_check(iVar14,0x100);
            if ((iVar3 == 0) && (*(char *)(iVar4 + 0x32) != '\0')) {
              if (2 < rtw_drv_log_level) {
                printk("%s%sRTW: WARN %s: Received unexpected CRC error packet!!\n",&_LC0,&_LC0,
                       "recvbuf_handler");
              }
              rtw_free_recvframe(iVar4,iVar15);
              iVar11 = 1;
              goto LAB_000b38c8;
            }
            if (*(short *)(iVar4 + 0x32) == 0) {
              if (*(int *)(iVar4 + 8) == 0) {
                iVar3 = rtl8733b_get_rx_desc_size(*(undefined4 *)(iVar5 + 0xc));
                uVar9 = (uint)*(ushort *)(iVar4 + 0x1c);
                iVar13 = rtl8733b_rx_fcs_appended(*(undefined4 *)(iVar5 + 0xc));
                if (iVar13 != 0) {
                  uVar9 = uVar9 - 4;
                }
                iVar13 = *(int *)(iVar5 + 0x20) + iVar3 + (uint)*(byte *)(iVar4 + 0x1f);
                iVar3 = 0;
                if (*(char *)(iVar4 + 0x24) != '\0') {
                  iVar3 = 6;
                }
                if (*(short *)(iVar4 + 0x2a) == 0x100) {
                  if (uVar9 < 0x673) {
                    iVar6 = 0x680;
                  }
                  else {
                    iVar6 = uVar9 + 0xe;
                  }
                }
                else {
                  iVar6 = uVar9 + 0xe;
                }
                iVar6 = _rtw_skb_alloc(iVar6);
                if (iVar6 == 0) {
                  if (*(short *)(iVar4 + 0x2a) == 0x100) {
                    if (1 < rtw_drv_log_level) {
                      printk("%s%sRTW: ERROR %s: alloc_skb fail for first fragement\n",&_LC0,&_LC0,
                             "prepare_recvframe_pkt");
                    }
                  }
                  else {
                    iVar6 = _rtw_skb_clone(*(undefined4 *)(iVar5 + 0x2c));
                    if (iVar6 != 0) {
                      *(int *)(iVar6 + 0xa8) = iVar13;
                      *(uint *)(iVar6 + 0x9c) = iVar13 + uVar9;
                      *(uint *)(iVar6 + 0x54) = uVar9;
                      goto LAB_000b3ab2;
                    }
                    if (1 < rtw_drv_log_level) {
                      printk("%s%sRTW: ERROR %s: rtw_skb_clone fail\n",&_LC0,&_LC0,
                             "prepare_recvframe_pkt");
                    }
                  }
                  rtw_free_recvframe(iVar4,iVar15);
                  iVar11 = 4;
                  goto LAB_000b38c8;
                }
                *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x463c);
                iVar3 = (iVar3 + 8) - (*(uint *)(iVar6 + 0xa8) & 7);
                *(uint *)(iVar6 + 0xa8) = *(uint *)(iVar6 + 0xa8) + iVar3;
                *(int *)(iVar6 + 0x9c) = iVar3 + *(int *)(iVar6 + 0x9c);
                uVar7 = skb_put(iVar6,uVar9);
                _rtw_memcpy(uVar7,iVar13,uVar9);
LAB_000b3ab2:
                *(int *)(iVar4 + 8) = iVar6;
                *(undefined4 *)(iVar4 + 0xa8) = *(undefined4 *)(iVar6 + 0x54);
                *(undefined4 *)(iVar4 + 0xac) = *(undefined4 *)(iVar6 + 0xa4);
                *(undefined4 *)(iVar4 + 0xb0) = *(undefined4 *)(iVar6 + 0xa8);
                *(undefined4 *)(iVar4 + 0xb4) = *(undefined4 *)(iVar6 + 0x9c);
                *(undefined4 *)(iVar4 + 0xb8) = *(undefined4 *)(iVar6 + 0xa0);
              }
              else if (2 < rtw_drv_log_level) {
                printk("%s%sRTW: WARN %s: recvframe pkt already exist!\n",&_LC0,&_LC0,
                       "prepare_recvframe_pkt");
              }
              iVar13 = uVar12 + iVar11;
              iVar3 = rtl8733b_rx_ba_ssn_appended(iVar14);
              if (iVar3 != 0) {
                iVar13 = iVar13 + 4;
              }
              if (*(char *)(iVar4 + 0x1e) == '\0') {
                iVar13 = 0;
              }
              pre_recv_entry(iVar4,iVar13);
            }
            else {
              if (*(char *)(iVar14 + 0x2a9d) == '\x01') {
                if (((*(uint *)(iVar14 + 0x18) & 0x10000) != 0) &&
                   (*(char *)(iVar4 + 0x32) == '\x01')) {
                  *(int *)(iVar14 + 0x3140) = *(int *)(iVar14 + 0x3140) + 1;
                }
              }
              else if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s: crc_err=%d icv_err=%d, skip!\n",&_LC0,&_LC0,"recvbuf_handler",
                       *(undefined1 *)(iVar4 + 0x32),*(undefined1 *)(iVar4 + 0x33));
              }
              rtw_free_recvframe(iVar4,iVar15);
            }
            uVar12 = *(int *)(iVar5 + 0x20) + ((uint)((uVar8 & 7) != 0) + (uVar8 >> 3)) * 8;
            *(uint *)(iVar5 + 0x20) = uVar12;
          } while (uVar12 < *(uint *)(iVar5 + 0x24));
          iVar11 = 1;
        }
        else {
          iVar11 = 1;
        }
LAB_000b38c8:
        if (iVar11 != 1) {
          rtw_enqueue_recvbuf_to_head(iVar5,param_1 + 0x12fc);
          goto LAB_000b3b84;
        }
      }
      else {
        rtl8733b_c2h_handler_no_io(param_1,uVar12,*(undefined2 *)(iVar5 + 0x18));
      }
      rtw_enqueue_recvbuf(iVar5,param_1 + 0x12f0);
    }
    iVar11 = 1;
LAB_000b3b84:
    if ((*(char *)(param_1 + 0x2f66) != '\0') &&
       (iVar5 = *(int *)(param_1 + 0x14), *(char *)(iVar5 + 0xfc) != '\0')) {
      bVar10 = 0;
      do {
        iVar15 = *(int *)(iVar5 + (bVar10 + 0x3e) * 4);
        iVar14 = rtw_if_up(iVar15);
        uVar12 = in_cpsr;
        if (((iVar14 == 1) && (*(int *)(iVar15 + 0x12e4) != 0)) &&
           ((*(uint *)(iVar15 + 0x2f90) & 2) == 0)) {
          bVar1 = in_Q | 0xc;
          disableIRQinterrupts();
          uVar9 = *(uint *)(iVar15 + 0x2f90);
          uVar8 = uVar9 | 1;
          *(uint *)(iVar15 + 0x2f90) = uVar8;
          uVar12 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          if ((uVar9 & 1) == 0) {
            __napi_schedule(iVar15 + 0x2f88,uVar8,(uint)bVar1 << 0x1b);
          }
        }
        bVar10 = bVar10 + 1;
        in_cpsr = uVar12;
      } while (bVar10 < *(byte *)(iVar5 + 0xfc));
    }
  }
  return iVar11;
}
