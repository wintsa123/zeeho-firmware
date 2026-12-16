// 功能：QByteArray::detach()：当数据块被共享或容量标记不满足时调用 reallocData 重新分配并复制，依据共享计数为 0 / 静态/只读标志选择 realloc 模式。
// 名称：detach
// 地址：0x3f194
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QByteArray::detach() */

void __thiscall QByteArray::detach(QByteArray *this)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)this;
  if ((*puVar2 < 2) && (puVar2[3] == 0x10)) {
    return;
  }
  if (*puVar2 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    uVar1 = uVar1 | 1;
  }
  QByteArray::reallocData(this,puVar2[1] + 1,uVar1);
  return;
}
