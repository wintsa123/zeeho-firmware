// 功能：实现 prepend：处理相关业务逻辑；调用 QListData::prepend、FUN_414fc9e4、realloc、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：prepend
// 地址：0x414fcb3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::prepend() */

int __thiscall QListData::prepend(QListData *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)this;
  if (*(int *)(iVar2 + 8) == 0) {
    if (*(int *)(iVar2 + 4) / 3 <= *(int *)(iVar2 + 0xc)) {
      iVar2 = FUN_414fc9e4(*(int *)(iVar2 + 4) + 1);
      realloc(this,iVar2);
    }
    iVar2 = *(int *)this;
    iVar1 = *(int *)(iVar2 + 0xc);
    if (iVar1 < *(int *)(iVar2 + 4) / 3) {
      iVar3 = iVar1 * -2;
    }
    else {
      iVar3 = -iVar1;
    }
    iVar3 = *(int *)(iVar2 + 4) + iVar3;
    *(int *)(iVar2 + 8) = iVar3;
    memmove((void *)(iVar2 + 0x10 + iVar3 * 4),(void *)(iVar2 + 0x10),iVar1 << 2);
    iVar2 = *(int *)this;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 8);
  }
  iVar1 = *(int *)this;
  iVar2 = *(int *)(iVar1 + 8) + -1;
  *(int *)(iVar1 + 8) = iVar2;
  return iVar1 + 0x10 + iVar2 * 4;
}
