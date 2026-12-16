// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415a4d78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415a4d9c
// 地址：0x415a4d9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415a4d9c(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = QHashData::shared_null;
  }
  else {
    FUN_415a4d78();
  }
  return param_1;
}
