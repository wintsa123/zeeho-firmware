// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。
// 名称：FUN_00032cac
// 地址：0x32cac
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00032cac(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    for (param_1 = (int *)*param_1; (param_1 != (int *)0x0 && (*param_1 != param_2));
        param_1 = (int *)param_1[2]) {
    }
  }
  return;
}
