// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002e05a、FUN_0003bbc4、FUN_00038406，操作全局量 LAB_0008adec，根据条件分支处理，返回处理结果。
// 名称：FUN_0008ab8e
// 地址：0x8ab8e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ab8e(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_a4 [128];
  int local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  int *local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = param_2[1];
  if (local_10 < 1) {
    param_1[1] = 0;
    return 1;
  }
  FUN_0005f7c8(param_3);
  if (param_2 == param_1) {
    local_14 = (int *)FUN_0005f884(param_3);
  }
  else {
    local_14 = param_1;
  }
  local_18 = (undefined4 *)FUN_0005f884(param_3);
  if ((local_14 != (int *)0x0) && (local_18 != (undefined4 *)0x0)) {
    local_1c = local_10 << 1;
    piVar1 = local_14;
    if (local_14[2] < local_1c) {
      piVar1 = (int *)FUN_0002e05a(local_14,local_1c);
    }
    if (piVar1 != (int *)0x0) {
      if (local_10 == 4) {
        FUN_0003bbc4(*local_14,*param_2);
      }
      else if (local_10 == 8) {
        FUN_00038406(*local_14,*param_2);
      }
      else if (local_10 < 0x10) {
        FUN_0008adfe(*local_14,*param_2,local_10,auStack_a4);
      }
      else {
        iVar2 = FUN_0002dcb6(local_10);
        local_20 = 1 << (iVar2 - 1U & 0xff);
        local_24 = local_20 << 1;
        if (local_10 == local_20) {
          puVar3 = local_18;
          if ((int)local_18[2] < local_20 << 2) {
            puVar3 = (undefined4 *)FUN_0002e05a(local_18,local_20 << 2);
          }
          if (puVar3 == (undefined4 *)0x0) goto LAB_0008adec;
          FUN_0008aee0(*local_14,*param_2,local_10,*local_18);
        }
        else {
          puVar3 = local_18;
          if ((int)local_18[2] < local_1c) {
            puVar3 = (undefined4 *)FUN_0002e05a(local_18,local_1c);
          }
          if (puVar3 == (undefined4 *)0x0) goto LAB_0008adec;
          FUN_0008adfe(*local_14,*param_2,local_10,*local_18);
        }
      }
      local_14[3] = 0;
      if (*(uint *)((local_10 + 0x3fffffff) * 4 + *param_2) ==
          (*(uint *)((local_10 + 0x3fffffff) * 4 + *param_2) & 0xffff)) {
        local_14[1] = local_1c + -1;
      }
      else {
        local_14[1] = local_1c;
      }
      if (local_14 != param_1) {
        FUN_0002e0ee(param_1,local_14);
      }
      local_c = 1;
    }
  }
LAB_0008adec:
  FUN_0005f82e(param_3);
  return local_c;
}
