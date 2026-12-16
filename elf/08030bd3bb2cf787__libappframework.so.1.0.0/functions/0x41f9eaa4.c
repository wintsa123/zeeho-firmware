// 功能：QVector<QString> 写时复制分离：数据被共享时按其尺寸与容量调用 reallocData 复制，容量为 0 时重新分配空数据块。
// 名称：detach
// 地址：0x41f9eaa4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<QString>::detach() */

void __thiscall QVector<QString>::detach(QVector<QString> *this)

{
  undefined4 uVar1;
  uint *puVar2;

  puVar2 = *(uint **)this;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) != 0) {
      reallocData(this,puVar2[1],puVar2[2] & 0x7fffffff,0);
      return;
    }
    uVar1 = QArrayData::allocate(4,4,0,2);
    *(undefined4 *)this = uVar1;
  }
  return;
}
