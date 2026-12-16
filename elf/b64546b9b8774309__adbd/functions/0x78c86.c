// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078a0e、FUN_0007b7b6、FUN_0003dcba、FUN_00078b0e、FUN_00078b6a，使用字符串 "NULL "，并访问全局量 DAT_000c64b4，按多分支选择处理路径。
// 名称：FUN_00078c86
// 地址：0x78c86
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00078c86(undefined4 param_1,uint *param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,uint *param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint *local_38;
  uint local_28;
  int local_24;
  uint local_1c;
  undefined4 *local_18;
  uint local_14;

  bVar1 = true;
  iVar3 = *(int *)(param_3 + 0x10);
  iVar2 = FUN_00078a0e(param_1,param_4,param_5,param_6,param_7);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else if ((iVar3 == 0) || (*(int *)(iVar3 + 0x1c) == 0)) {
    local_18 = (undefined4 *)*param_2;
    if (*param_3 == '\x05') {
      local_14 = local_18[1] & 0xfffffeff;
    }
    else {
      local_14 = *(uint *)(param_3 + 4);
    }
    if (local_14 == 0xfffffffc) {
      local_14 = *(uint *)*param_2;
      local_38 = (uint *)*param_2 + 1;
      local_18 = (undefined4 *)*local_38;
      if ((*param_7 & 0x10) == 0) {
        local_24 = FUN_0007b7b6(local_14);
      }
      else {
        local_24 = 0;
      }
    }
    else {
      local_38 = param_2;
      if ((*param_7 & 8) == 0) {
        local_24 = 0;
      }
      else {
        local_24 = FUN_0007b7b6(local_14);
      }
    }
    if (local_14 == 5) {
      iVar2 = FUN_0003dcba(param_1,"NULL\n");
      if (iVar2 < 1) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      if (local_24 != 0) {
        iVar2 = FUN_0003dcba(param_1,local_24);
        if (iVar2 < 1) {
          return 0;
        }
        iVar2 = FUN_0003dcba(param_1,&DAT_000c64b4);
        if (iVar2 < 1) {
          return 0;
        }
      }
      switch(local_14) {
      case 1:
        local_28 = *local_38;
        if (local_28 == 0xffffffff) {
          local_28 = *(uint *)(param_3 + 0x14);
        }
        local_1c = FUN_00078b0e(param_1,local_28,param_7);
        break;
      case 2:
      case 10:
        local_1c = FUN_00078b6a(param_1,local_18,param_7);
        break;
      case 3:
      case 4:
        local_1c = FUN_00078c08(param_1,local_18,param_4,param_7);
        bVar1 = false;
        break;
      case 6:
        local_1c = FUN_00078ba6(param_1,*local_38,param_7);
        break;
      case 0x17:
        local_1c = FUN_00077db2(param_1,local_18);
        break;
      case 0x18:
        local_1c = FUN_00077b64(param_1,local_18);
        break;
      case 0xfffffffd:
      case 0x10:
      case 0x11:
        iVar2 = FUN_0003dcba(param_1,&DAT_000c63d8);
        if (iVar2 < 1) {
          return 0;
        }
        iVar2 = FUN_0007afbc(param_1,local_18[2],*local_18,param_4,0);
        local_1c = (uint)(0 < iVar2);
        bVar1 = false;
        break;
      default:
        local_1c = FUN_00075730(param_1,local_18,param_7[4]);
      }
      if (local_1c == 0) {
        uVar4 = 0;
      }
      else if ((bVar1) && (iVar2 = FUN_0003dcba(param_1,&DAT_000c63d8), iVar2 < 1)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
    }
  }
  else {
    uVar4 = (**(code **)(iVar3 + 0x1c))(param_1,param_2,param_3,param_4,param_7);
  }
  return uVar4;
}
