// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4150c784
// 地址：0x4150c784
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4150c784(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return true;
  }
  return (undefined1 *)*param_1 == QArrayData::shared_null;
}
