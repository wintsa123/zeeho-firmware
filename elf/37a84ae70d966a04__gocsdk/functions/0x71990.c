// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fseek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071990
// 地址：0x71990
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00071990(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  (**(code **)(*piVar2 + 8))(piVar2);
  if (((*(char *)(param_1 + 0x12) == '\0') && (*(char *)(param_1 + 0x13) != '\0')) ||
     (*(FILE **)(param_1 + 0xc) == (FILE *)0x0)) {
    iVar1 = -1;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar1 = fseek(*(FILE **)(param_1 + 0xc),0,0);
  }
  (**(code **)(*piVar2 + 0xc))(piVar2);
  return iVar1;
}
