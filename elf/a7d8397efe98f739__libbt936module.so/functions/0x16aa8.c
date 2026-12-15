// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00016aa8
// 地址：0x16aa8
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

DFUProgressThread * FUN_00016aa8(DFUProgressThread *param_1)

{
  DFUProgressThread::~DFUProgressThread(param_1);
  operator_delete(param_1);
  return param_1;
}
