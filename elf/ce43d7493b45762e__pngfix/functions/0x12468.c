// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fseek、__errno_location、FUN_00011ce4，使用字符串 "reskip"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012468
// 地址：0x12468
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00012468(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = fseek(*(FILE **)(param_1 + 0x34),0xc,1);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  if (*piVar2 != 0) {
    *(int *)(param_1 + 0x10) = *piVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011ce4(param_1,7,"reskip");
}
