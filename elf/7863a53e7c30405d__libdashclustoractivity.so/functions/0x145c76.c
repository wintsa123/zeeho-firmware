// 功能：校验字节数组索引，位于范围内时取对应字节。
// 名称：operator.cast.to.char
// 地址：0x145c76
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QByteRef::operator char() const */

char __thiscall QByteRef::operator_cast_to_char(QByteRef *this)

{
  char cVar1;
  int iVar2;

  iVar2 = **(int **)this;
  if (*(int *)(this + 4) < *(int *)(iVar2 + 4)) {
    cVar1 = *(char *)(iVar2 + *(int *)(this + 4) + *(int *)(iVar2 + 0xc));
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}
