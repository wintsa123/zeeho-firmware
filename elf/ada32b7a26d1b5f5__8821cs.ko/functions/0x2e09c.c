// 功能：实现 mgt_dispatcher：处理相关业务逻辑；调用 rtw_get_stainfo、_rtw_memcmp、printk、FUN_0002b586，使用字符串 "%s%sRTW: Drop duplicate management frame with…"，并访问全局量 LAB_0002e1b4，根据条件分支处理。
// 名称：mgt_dispatcher
// 地址：0x2e09c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void mgt_dispatcher(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  ushort uVar4;
  uint uVar5;
  code *pcVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined4 local_1e;
  undefined2 local_1a;

  local_1e = 0xffffffff;
  local_1a = 0xffff;
  puVar7 = *(ushort **)(param_2 + 0xac);
  iVar1 = rtw_get_stainfo(param_1 + 0x13b8,puVar7 + 5);
  if ((*puVar7 & 0xc) != 0) {
    return;
  }
  puVar8 = puVar7 + 2;
  iVar2 = _rtw_memcmp(puVar8,param_1 + 0x47c8,6);
  if ((iVar2 == 0) && (iVar2 = _rtw_memcmp(puVar8,&local_1e,6), iVar2 == 0)) {
    if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
      return;
    }
    if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
      return;
    }
    if (*(char *)(param_1 + 0x47c0) == -1) {
      return;
    }
    iVar2 = _rtw_memcmp(puVar8,param_1 + 0x47c0,6);
    if (iVar2 == 0) {
      return;
    }
  }
  uVar5 = (*puVar7 & 0xff) >> 4;
  if (0xe < uVar5) {
    return;
  }
  iVar2 = uVar5 * 0xc;
  puVar3 = mlme_sta_tbl + iVar2;
  if (iVar1 != 0) {
    if (((*puVar7 & 0x800) != 0) && (*(short *)(param_2 + 0x28) == *(short *)(iVar1 + 0xd3e))) {
      uVar5 = *(uint *)(param_1 + 0x1298);
      *(uint *)(param_1 + 0x1298) = uVar5 + 1;
      *(uint *)(param_1 + 0x129c) = *(int *)(param_1 + 0x129c) + (uint)(0xfffffffe < uVar5);
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: Drop duplicate management frame with seq_num = %d.\n",&_LC1,&_LC1,
             *(undefined2 *)(param_2 + 0x28));
      return;
    }
    *(undefined2 *)(iVar1 + 0xd3e) = *(undefined2 *)(param_2 + 0x28);
  }
  uVar4 = *puVar7 & 0xfc;
  if (uVar4 == 0x80) {
    FUN_0002b586(param_1,puVar3,param_2);
    return;
  }
  if (uVar4 < 0x81) {
    if (uVar4 != 0x20) {
      if (uVar4 == 0x40) {
        FUN_0002b586(param_1,puVar3,param_2);
        return;
      }
      if ((*puVar7 & 0xfc) != 0) goto LAB_0002e1b4;
    }
  }
  else {
    if (uVar4 != 0xb0) {
      if (uVar4 == 0xd0) {
        FUN_0002b586(param_1,puVar3,param_2);
        return;
      }
LAB_0002e1b4:
      FUN_0002b586(param_1,puVar3,param_2);
      return;
    }
    if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
      pcVar6 = OnAuthClient;
    }
    else {
      pcVar6 = OnAuth;
    }
    *(code **)(mlme_sta_tbl + iVar2 + 8) = pcVar6;
  }
  FUN_0002b586(param_1,puVar3,param_2);
  return;
}
