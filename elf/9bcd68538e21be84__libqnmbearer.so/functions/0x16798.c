// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00016752，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016798
// 地址：0x16798
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016798(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QMapDataBase::shared_null;
  }
  else {
    FUN_00016752();
  }
  return param_1;
}
