// 功能：QByteArray：在末尾追加内容。
// 名称：append
// 地址：0x414e3b1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::append(QByteArray const&) */

QByteArray * __thiscall QByteArray::append(QByteArray *this,QByteArray *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;

  puVar4 = *(uint **)this;
  if (((puVar4[1] == 0) && (*puVar4 == 0xffffffff)) && (*(int *)(*(int *)param_1 + 0xc) == 0x10)) {
    operator=(this,param_1);
  }
  else {
    iVar2 = *(int *)(*(int *)param_1 + 4);
    if (iVar2 != 0) {
      uVar5 = puVar4[1] + iVar2 + 1;
      if ((1 < *puVar4) || ((puVar4[2] & 0x7fffffff) < uVar5)) {
        uVar1 = FUN_414e5148(puVar4);
        reallocData(this,uVar5,uVar1 | 8);
      }
      iVar2 = *(int *)this;
      iVar3 = *(int *)param_1;
      memcpy((void *)(iVar2 + *(int *)(iVar2 + 4) + *(int *)(iVar2 + 0xc)),
             (void *)(iVar3 + *(int *)(iVar3 + 0xc)),*(size_t *)(iVar3 + 4));
      iVar3 = *(int *)this;
      iVar2 = *(int *)(*(int *)param_1 + 4) + *(int *)(iVar3 + 4);
      *(int *)(iVar3 + 4) = iVar2;
      *(undefined1 *)(iVar3 + iVar2 + *(int *)(iVar3 + 0xc)) = 0;
    }
  }
  return this;
}
