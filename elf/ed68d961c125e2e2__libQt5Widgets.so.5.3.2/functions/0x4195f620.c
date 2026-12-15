// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。
// 名称：FUN_4195f620
// 地址：0x4195f620
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4195f620(uint *param_1)

{
  if ((*param_1 & 0x7fffffff) == 0) {
    return (param_1[1] & 0x7fffffff) == 0;
  }
  return false;
}
