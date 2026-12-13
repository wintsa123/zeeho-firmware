// 功能：QVector：返回尾后迭代器。
// 名称：end
// 地址：0x41f9eca2
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<QString>::end() */

void __thiscall QVector<QString>::end(QVector<QString> *this)

{
  detach(this);
  FUN_41f9d98e(*(undefined4 *)this);
  return;
}
