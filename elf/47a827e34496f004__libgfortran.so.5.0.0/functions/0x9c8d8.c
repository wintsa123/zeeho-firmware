// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099960、__ctype_toupper_loc、FUN_0009c144、FUN_0009a078，操作全局量 DAT_000b1998、DAT_000b199c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009c8d8
// 地址：0x9c8d8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009c8d8(int param_1)

{
  byte *pbVar1;
  __int32_t **pp_Var2;
  int iVar3;
  uint uVar4;
  undefined1 local_21;

  iVar3 = *(int *)(*(int *)(param_1 + 0x9c) + 0x80);
  if (iVar3 == 1) {
    *(undefined4 *)(param_1 + 0xd0) = 0x27;
  }
  else if (iVar3 - 2U < 2) {
    *(undefined4 *)(param_1 + 0xd0) = 0x22;
  }
  else {
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  uVar4 = 0;
  FUN_00099960(param_1,&DAT_000b1998,1,1,0);
  if (*(int *)(param_1 + 0x4c) != 0) {
    pp_Var2 = __ctype_toupper_loc();
    do {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x50) + uVar4);
      uVar4 = uVar4 + 1;
      local_21 = (undefined1)(*pp_Var2)[*pbVar1];
      FUN_00099960(param_1,&local_21,1,1,0);
    } while (uVar4 < *(uint *)(param_1 + 0x4c));
  }
  for (iVar3 = *(int *)(param_1 + 0xf4); iVar3 != 0; iVar3 = FUN_0009c144(param_1,iVar3,0,0,0)) {
  }
  FUN_0009a078(param_1);
  FUN_00099960(param_1,&DAT_000b199c,1,2,0);
  return;
}
