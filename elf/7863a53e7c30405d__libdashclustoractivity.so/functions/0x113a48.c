// 功能：QString::operator+=(QChar)：必要时扩容后追加一个 UTF-16 字符并写入结尾 NUL。
// 名称：operator+=
// 地址：0x113a48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QString::TEMPNAMEPLACEHOLDERVALUE(QChar) */

QString * __thiscall QString::operator+=(QString *this,undefined2 param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = *(uint **)this;
  if ((1 < *puVar2) || ((puVar2[2] & 0x7fffffff) < puVar2[1] + 2)) {
    ::QString::reallocData((uint)this,SUB41(puVar2[1] + 2,0));
  }
  iVar4 = *(int *)this;
  iVar1 = *(int *)(iVar4 + 4);
  iVar3 = *(int *)(iVar4 + 0xc);
  *(int *)(iVar4 + 4) = iVar1 + 1;
  iVar4 = iVar4 + iVar1 * 2;
  *(undefined2 *)(iVar4 + iVar3) = param_2;
  *(undefined2 *)(iVar4 + iVar3 + 2) = 0;
  return this;
}
