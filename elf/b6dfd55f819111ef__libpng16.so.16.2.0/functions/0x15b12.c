// 功能：从头验证数值文本，成功且读到末尾或零字符时返回完整状态，否则返回零。
// 名称：FUN_00015b12
// 地址：0x15b12
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00015b12(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  int local_14;

  local_18 = 0;
  local_14 = 0;
  iVar1 = FUN_00015a2c(param_1,param_2,&local_18,&local_14);
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((local_14 == param_2) || (*(char *)(param_1 + local_14) == '\0')) {
      uVar2 = local_18;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
