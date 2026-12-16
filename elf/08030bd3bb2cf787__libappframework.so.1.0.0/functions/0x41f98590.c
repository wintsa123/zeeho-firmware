// 功能：返回表达式 *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8) 的值。
// 名称：count
// 地址：0x41f98590
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::count() const */

int __thiscall QList<QString>::count(QList<QString> *this)

{
  return *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
}
