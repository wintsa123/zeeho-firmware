// 功能：实现 rtw_br_client_tx：处理相关业务逻辑；调用 skb_pull、memcmp、scdb_findEntry、__memzero、__local_bh_enable_ip，使用字符串 "rtw_br_client_tx"，并访问全局量 LAB_00058910，根据条件分支处理。
// 名称：rtw_br_client_tx
// 地址：0x584da
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_br_client_tx(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  byte *pbVar8;
  bool bVar9;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;

  iVar5 = *param_2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x46a4) + 0x1f0);
  *(int *)(((uint)&local_40 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_40 & 0xffffe000) + 4) + 0x200;
  pbVar8 = *(byte **)(iVar5 + 0xa8);
  if (iVar1 == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = (*pbVar8 ^ 1) & 1;
  }
  if (bVar4 == 0) {
    if (*(short *)(pbVar8 + 0xc) == 0x81) {
LAB_00058910:
      sVar7 = *(short *)(pbVar8 + 0xe);
      iVar1 = 10;
      do {
        *(undefined2 *)(*(int *)(iVar5 + 0xa8) + iVar1 + 4) =
             *(undefined2 *)(*(int *)(iVar5 + 0xa8) + iVar1);
        bVar9 = iVar1 != 0;
        iVar1 = iVar1 + -2;
      } while (bVar9);
      skb_pull(iVar5,4);
      sVar6 = 1;
    }
    else {
      sVar7 = 0;
      sVar6 = sVar7;
    }
    pbVar8 = *(byte **)(iVar5 + 0xa8);
    iVar1 = memcmp(pbVar8 + 6,(void *)(param_1 + 0x4838),6);
    if (iVar1 == 0) {
LAB_00058548:
      if (*(short *)(pbVar8 + 0xc) != 8) goto LAB_00058552;
      *(undefined4 *)(param_1 + 0x483e) = *(undefined4 *)(pbVar8 + 0x1a);
    }
LAB_00058664:
    iVar1 = *(int *)(iVar5 + 0xa8);
    if (*(short *)(iVar1 + 0xc) != 8) goto LAB_00058552;
    iVar2 = memcmp((void *)(param_1 + 0x482a),(void *)(iVar1 + 6),6);
    if (iVar2 != 0) {
      iVar1 = scdb_findEntry(param_1,(void *)(iVar1 + 6),iVar1 + 0x1a);
      *(int *)(param_1 + 0x4834) = iVar1;
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar5 + 0xa8);
        *(undefined4 *)(param_1 + 0x482a) = *(undefined4 *)(iVar2 + 6);
        *(undefined2 *)(param_1 + 0x482e) = *(undefined2 *)(iVar2 + 10);
        *(undefined4 *)(param_1 + 0x4830) = *(undefined4 *)(*(int *)(iVar5 + 0xa8) + 0x1a);
        *(undefined4 *)(iVar1 + 0x14) = jiffies;
        goto LAB_0005869e;
      }
      goto LAB_00058552;
    }
    if (*(int *)(param_1 + 0x4834) == 0) {
      __memzero((void *)(param_1 + 0x482a),6);
      __memzero(param_1 + 0x4830,4);
      goto LAB_00058552;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x4834) + 0x14) = jiffies;
LAB_0005869e:
    __local_bh_enable_ip(0x58700,0x200);
  }
  else {
    iVar1 = memcmp(pbVar8 + 6,(void *)(param_1 + 0x4838),6);
    if (iVar1 == 0) {
      if (*(short *)(pbVar8 + 0xc) == 0x81) goto LAB_00058910;
      sVar7 = 0;
      sVar6 = 0;
      goto LAB_00058548;
    }
    if (*(short *)(pbVar8 + 0xc) == 8) {
      iVar1 = memcmp((void *)(param_1 + 0x482a),pbVar8 + 6,6);
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x4834) != 0) {
          *(undefined4 *)(pbVar8 + 6) = *(undefined4 *)(param_1 + 0x47c8);
          *(undefined2 *)(pbVar8 + 10) = *(undefined2 *)(param_1 + 0x47cc);
          *(undefined4 *)(*(int *)(param_1 + 0x4834) + 0x14) = jiffies;
          __local_bh_enable_ip(0x5864e,0x200);
          goto LAB_000585be;
        }
        sVar7 = 0;
        sVar6 = 0;
      }
      else {
        sVar7 = 0;
        sVar6 = 0;
      }
      goto LAB_00058664;
    }
    if (*(short *)(pbVar8 + 0xc) == 0x81) goto LAB_00058910;
    sVar7 = 0;
    sVar6 = 0;
LAB_00058552:
    __local_bh_enable_ip(0x58700,0x200);
    iVar2 = nat25_db_handle(param_1,iVar5,1);
    iVar1 = iVar5;
    if (iVar2 == 0) {
      if (sVar6 == 0) {
        iVar1 = dbg_rtw_skb_copy(iVar5,2,"rtw_br_client_tx",0x1258);
        if (iVar1 == 0) {
LAB_000587ba:
          if (rtw_drv_log_level < 4) {
            return 0xffffffff;
          }
          printk("%s%sRTW: TX DROP: rtw_skb_copy fail!\n",&_LC1,&_LC1);
          return 0xffffffff;
        }
        dbg_rtw_skb_free(iVar5,2,"rtw_br_client_tx",0x125f);
        *param_2 = iVar1;
      }
      else {
        skb_push(iVar5,4);
        iVar1 = 4;
        do {
          *(undefined2 *)(*(int *)(iVar5 + 0xa8) + iVar1 + -4) =
               *(undefined2 *)(*(int *)(iVar5 + 0xa8) + iVar1);
          iVar1 = iVar1 + 2;
        } while (iVar1 != 0x10);
        *(undefined2 *)(*(int *)(iVar5 + 0xa8) + 0xc) = 0x81;
        *(short *)(*(int *)(iVar5 + 0xa8) + 0xe) = sVar7;
        iVar1 = dbg_rtw_skb_copy(iVar5,2,"rtw_br_client_tx",0x1258);
        if (iVar1 == 0) goto LAB_000587ba;
        dbg_rtw_skb_free(iVar5,2,"rtw_br_client_tx",0x125f);
        *param_2 = iVar1;
        sVar7 = *(short *)(*(int *)(iVar1 + 0xa8) + 0xe);
        iVar5 = 10;
        do {
          *(undefined2 *)(*(int *)(iVar1 + 0xa8) + iVar5 + 4) =
               *(undefined2 *)(*(int *)(iVar1 + 0xa8) + iVar5);
          bVar9 = iVar5 != 0;
          iVar5 = iVar5 + -2;
        } while (bVar9);
        skb_pull(iVar1,4);
      }
    }
    if ((*(int *)(iVar1 + 0x58) != 0) &&
       (((rtw_drv_log_level < 4 ||
         (printk("%s%sRTW: %s(): skb_is_nonlinear!!\n",&_LC1,&_LC1,"rtw_br_client_tx"),
         *(int *)(iVar1 + 0x58) != 0)) && (iVar5 = __pskb_pull_tail(iVar1), iVar5 == 0)))) {
      if (rtw_drv_log_level < 4) {
        return 0xffffffff;
      }
      printk("%s%sRTW: TX DROP: skb_linearize fail!\n",&_LC1,&_LC1);
      return 0xffffffff;
    }
    iVar2 = nat25_db_handle(param_1,iVar1,2);
    iVar5 = iVar1;
    if (iVar2 < 0) {
      if (iVar2 != -2) {
        return 0;
      }
      if (rtw_drv_log_level < 4) {
        return 0xffffffff;
      }
      printk("%s%sRTW: TX DROP: nat25_db_handle fail!\n",&_LC1,&_LC1);
      return 0xffffffff;
    }
  }
  iVar1 = *(int *)(iVar5 + 0xa8);
  *(undefined4 *)(iVar1 + 6) = *(undefined4 *)(param_1 + 0x47c8);
  *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(param_1 + 0x47cc);
  dhcp_flag_bcast(param_1,iVar5);
  if (sVar6 != 0) {
    skb_push(iVar5,4);
    iVar1 = 4;
    do {
      *(undefined2 *)(*(int *)(iVar5 + 0xa8) + iVar1 + -4) =
           *(undefined2 *)(*(int *)(iVar5 + 0xa8) + iVar1);
      iVar1 = iVar1 + 2;
    } while (iVar1 != 0x10);
    *(undefined2 *)(*(int *)(iVar5 + 0xa8) + 0xc) = 0x81;
    *(short *)(*(int *)(iVar5 + 0xa8) + 0xe) = sVar7;
  }
LAB_000585be:
  iVar1 = *(int *)(iVar5 + 0xa8);
  iVar5 = memcmp((void *)(iVar1 + 6),(void *)(param_1 + 0x47c8),6);
  uVar3 = 0;
  if (iVar5 != 0) {
    if (rtw_drv_log_level < 4) {
      uVar3 = 0xffffffff;
    }
    else {
      local_30 = (uint)*(byte *)(iVar1 + 0xb);
      local_34 = (uint)*(byte *)(iVar1 + 10);
      local_38 = (uint)*(byte *)(iVar1 + 9);
      local_3c = (uint)*(byte *)(iVar1 + 8);
      local_40 = (uint)*(byte *)(iVar1 + 7);
      printk("%s%sRTW: TX DROP: untransformed frame SA:%02X%02X%02X%02X%02X%02X!\n",&_LC1,&_LC1,
             *(undefined1 *)(iVar1 + 6));
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
