// 功能：实现 OnAssocRsp：处理相关业务逻辑；调用 printk、_rtw_memcmp、del_timer、rtw_update_mlme、UpdateBrateTbl，使用字符串 "%s%sRTW: %s "，并访问全局量 LAB_0003bc8c，根据条件分支处理。
// 名称：OnAssocRsp
// 地址：0x3bb8a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAssocRsp(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  undefined1 uVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;

  puVar7 = *(ushort **)(param_2 + 0xb0);
  iVar8 = *(int *)(param_2 + 0xa8);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC1,&_LC1,"OnAssocRsp",param_4);
  }
  uVar6 = (int)(uint)*puVar7 >> 8 & 2U | (*puVar7 & 0x1ff) >> 8;
  if (uVar6 == 1) {
    puVar4 = puVar7 + 8;
  }
  else if (uVar6 == 2) {
    puVar4 = puVar7 + 2;
  }
  else {
    puVar4 = puVar7 + 2;
    if (uVar6 != 0) {
      puVar4 = puVar7 + 8;
    }
  }
  iVar3 = _rtw_memcmp(param_1 + 0x4760,puVar4,6);
  if (iVar3 == 0) {
    return 1;
  }
  if ((*(uint *)(param_1 + 0xa14) & 0x2400) == 0) {
    return 1;
  }
  if (*(char *)(param_1 + 0xf19) != '\0') {
    return 1;
  }
  if ((*(uint *)(param_1 + 0xa14) & 0x4000) != 0) {
    return 1;
  }
  del_timer(param_1 + 0xef4);
  uVar2 = puVar7[0xd];
  if (uVar2 == 0) {
    uVar1 = puVar7[0xc];
    *(ushort *)(param_1 + 0xac4) = uVar1;
    if ((uVar1 & 0x400) == 0) {
      uVar5 = 0x14;
    }
    else {
      uVar5 = 9;
    }
    *(undefined1 *)(param_1 + 0xac7) = uVar5;
    uVar1 = puVar7[0xe];
    uVar6 = uVar1 & 0x3fff;
    *(short *)(param_1 + 0xac0) = (short)uVar6;
    if (uVar6 - 1 < 0x7d7) {
      rtw_update_mlme(param_1,puVar7 + 0xf,iVar8 + -0x1e);
      *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) & 0xffffdfff | 0x4000;
      UpdateBrateTbl(param_1,param_1 + 0xbae);
      if ((uVar1 & 0x3fff) != 0) {
        rtw_buf_update(param_1 + 0x62c,param_1 + 0x630,puVar7,iVar8);
        goto LAB_0003bc8c;
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: assoc reject, aid: %d\n",&_LC1,&_LC1,uVar6,param_4);
      }
      *(undefined4 *)(param_1 + 0xa14) = 0;
      uVar6 = 0xfffffffc;
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: assoc reject, status code: %d\n",&_LC1,&_LC1,uVar2,param_4);
    }
    *(undefined4 *)(param_1 + 0xa14) = 0;
    uVar6 = 0xfffffffc;
  }
  rtw_buf_free(param_1 + 0x62c,param_1 + 0x630);
LAB_0003bc8c:
  report_join_res(param_1,uVar6,uVar2);
  return 1;
}
