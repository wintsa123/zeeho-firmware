// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097830
// 地址：0x97830
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097830(int *param_1,int *param_2)

{
  int *piVar1;

  if (param_2 != (int *)0x0) {
    while (piVar1 = (int *)*param_1, piVar1 != (int *)0x0) {
      if (piVar1 == param_2) {
        *param_1 = *param_2;
        return;
      }
      param_1 = piVar1;
    }
  }
  return;
}
