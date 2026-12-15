// 功能：实现 reallocData：处理相关业务逻辑；调用 QByteArray::reallocData、qAllocMore、realloc、qBadAlloc、FUN_414e5188，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：reallocData
// 地址：0x414e35be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::reallocData(unsigned int, QFlags<QArrayData::AllocationOption>) */

void QByteArray::reallocData(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  size_t __n;
  uint *puVar3;
  int iVar4;

  puVar3 = (uint *)*param_1;
  if ((*puVar3 < 2) && (puVar3[3] == 0x10)) {
    if (param_3 << 0x1c < 0) {
      param_2 = qAllocMore(param_2,0x10);
    }
    pvVar1 = realloc((void *)*param_1,param_2 + 0x10);
    if (pvVar1 == (void *)0x0) {
      qBadAlloc();
    }
    *(uint *)((int)pvVar1 + 8) = param_2 & 0x7fffffff | param_3 << 0x1f;
  }
  else {
    pvVar1 = (void *)FUN_414e5188(param_2,param_3,*puVar3,puVar3,param_4);
    if (pvVar1 == (void *)0x0) {
      qBadAlloc();
    }
    iVar4 = *param_1;
    iVar2 = *(int *)(iVar4 + 0xc);
    __n = param_2 - 1;
    if ((int)*(size_t *)(iVar4 + 4) <= (int)(param_2 - 1)) {
      __n = *(size_t *)(iVar4 + 4);
    }
    *(size_t *)((int)pvVar1 + 4) = __n;
    memcpy((void *)(*(int *)((int)pvVar1 + 0xc) + (int)pvVar1),(void *)(iVar2 + iVar4),__n);
    *(undefined1 *)((int)pvVar1 + *(int *)((int)pvVar1 + 0xc) + *(int *)((int)pvVar1 + 4)) = 0;
    iVar2 = FUN_414d5546(*param_1);
    if (iVar2 == 0) {
      FUN_414e5180(*param_1);
    }
  }
  *param_1 = (int)pvVar1;
  return;
}
