// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e31c，根据条件分支处理，返回处理结果。
// 名称：FUN_0002e4a4
// 地址：0x2e4a4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_0002e4a4(int *param_1,int *param_2)

{
  int *piVar1;

  if (*param_1 != 0) {
    piVar1 = (int *)FUN_0002e31c();
    piVar1 = (int *)*piVar1;
    if ((piVar1 != (int *)0x0) && (*piVar1 == *param_2)) {
      return piVar1;
    }
  }
  return (int *)0x0;
}
