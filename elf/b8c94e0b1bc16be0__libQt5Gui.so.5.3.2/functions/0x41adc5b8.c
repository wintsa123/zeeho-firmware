// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41adc55a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41adc5b8
// 地址：0x41adc5b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41adc5b8(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    FUN_41adc55a();
  }
  return param_1;
}
