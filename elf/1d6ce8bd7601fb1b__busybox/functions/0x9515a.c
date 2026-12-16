// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986e0、FUN_0009ea74、FUN_000986b4、FUN_00080764，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009515a
// 地址：0x9515a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009515a(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  do {
    iVar1 = FUN_000986e0(param_1,0x406,param_2 + 1);
    if (-1 < iVar1) {
      FUN_0009ea74(param_1);
      return iVar1;
    }
    piVar2 = (int *)FUN_000986b4();
    iVar1 = *piVar2;
  } while ((iVar1 == 0x10) || (iVar1 == 4));
  if (iVar1 != 9) {
                    /* WARNING: Subroutine does not return */
    FUN_00080764();
  }
  return param_1;
}
