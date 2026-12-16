// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x00029d5c，反编译提示：通过 *param_1 + 4 处的函数指针间接调用。
// 名称：FUN_00029d56
// 地址：0x29d56
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00029d56(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00029d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}
