// 功能：QByteArray：在末尾追加内容。
// 名称：append
// 地址：0x414e3e9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::append(char) */

QByteArray * __thiscall QByteArray::append(QByteArray *this,char param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  puVar1 = *(uint **)this;
  uVar5 = puVar1[1];
  if ((1 < *puVar1) || ((puVar1[2] & 0x7fffffff) < uVar5 + 2)) {
    uVar2 = FUN_414e5148();
    reallocData(this,uVar5 + 2,uVar2 | 8);
  }
  iVar4 = *(int *)this;
  iVar3 = *(int *)(iVar4 + 4);
  *(int *)(iVar4 + 4) = iVar3 + 1;
  *(char *)(iVar4 + iVar3 + *(int *)(iVar4 + 0xc)) = param_1;
  iVar3 = *(int *)this;
  *(undefined1 *)(iVar3 + *(int *)(iVar3 + 4) + *(int *)(iVar3 + 0xc)) = 0;
  return this;
}
