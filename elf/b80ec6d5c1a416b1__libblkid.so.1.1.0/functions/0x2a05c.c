// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a05c
// 地址：0x2a05c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002a05c(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    for (param_1 = (int *)*param_1; (param_1 != (int *)0x0 && (*param_1 != param_2));
        param_1 = (int *)param_1[2]) {
    }
  }
  return;
}
