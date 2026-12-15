// 功能：实现 prepend：处理相关业务逻辑；调用 QByteArray::prepend、FUN_414e5148、reallocData、memmove、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：prepend
// 地址：0x414e3a44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::prepend(char const*, int) */

QByteArray * __thiscall QByteArray::prepend(QByteArray *this,char *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if (param_1 != (char *)0x0) {
    puVar1 = *(uint **)this;
    uVar5 = puVar1[1] + param_2 + 1;
    if ((1 < *puVar1) || ((puVar1[2] & 0x7fffffff) < uVar5)) {
      uVar2 = FUN_414e5148();
      reallocData(this,uVar5,uVar2 | 8);
    }
    iVar3 = *(int *)this;
    memmove((void *)(param_2 + *(int *)(iVar3 + 0xc) + iVar3),
            (void *)(*(int *)(iVar3 + 0xc) + iVar3),*(size_t *)(iVar3 + 4));
    memcpy((void *)(*(int *)(*(int *)this + 0xc) + *(int *)this),param_1,param_2);
    iVar3 = *(int *)this;
    iVar4 = param_2 + *(int *)(iVar3 + 4);
    *(int *)(iVar3 + 4) = iVar4;
    *(undefined1 *)(iVar4 + iVar3 + *(int *)(iVar3 + 0xc)) = 0;
  }
  return this;
}
