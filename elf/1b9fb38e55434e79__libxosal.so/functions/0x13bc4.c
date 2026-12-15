// 功能：实现 broadcast：处理相关业务逻辑；调用 XOSAL::Condition::broadcast，操作全局量 LAB_0001349c，返回处理结果。
// 名称：broadcast
// 地址：0x13bc4
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Condition::broadcast() */

void __thiscall XOSAL::Condition::broadcast(Condition *this)

{
  (*(code *)&LAB_0001349c)(*(undefined4 *)this);
  return;
}
