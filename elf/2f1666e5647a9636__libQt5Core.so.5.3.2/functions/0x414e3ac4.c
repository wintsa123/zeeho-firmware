// 功能：实现 prepend：处理相关业务逻辑；调用 QByteArray::prepend、FUN_414e5148、reallocData、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：prepend
// 地址：0x414e3ac4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::prepend(char) */

QByteArray * __thiscall QByteArray::prepend(QByteArray *this,char param_1)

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
  iVar3 = *(int *)this;
  memmove((void *)(*(int *)(iVar3 + 0xc) + 1 + iVar3),(void *)(*(int *)(iVar3 + 0xc) + iVar3),
          *(size_t *)(iVar3 + 4));
  *(char *)(*(int *)this + *(int *)(*(int *)this + 0xc)) = param_1;
  iVar4 = *(int *)this;
  iVar3 = *(int *)(iVar4 + 4) + 1;
  *(int *)(iVar4 + 4) = iVar3;
  *(undefined1 *)(iVar4 + iVar3 + *(int *)(iVar4 + 0xc)) = 0;
  return this;
}
