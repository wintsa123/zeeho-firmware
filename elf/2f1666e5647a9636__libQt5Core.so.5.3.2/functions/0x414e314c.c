// 功能：实现 endsWith：处理相关业务逻辑；调用 QByteArray::endsWith、memcmp，根据条件分支处理，返回处理结果。
// 名称：endsWith
// 地址：0x414e314c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::endsWith(QByteArray const&) const */

bool __thiscall QByteArray::endsWith(QByteArray *this,QByteArray *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t __n;

  iVar2 = *(int *)this;
  iVar3 = *(int *)param_1;
  if ((iVar2 == iVar3) || (__n = *(size_t *)(iVar3 + 4), __n == 0)) {
    bVar1 = true;
  }
  else if (*(int *)(iVar2 + 4) < (int)__n) {
    bVar1 = false;
  }
  else {
    iVar2 = memcmp((void *)(iVar2 + ((*(int *)(iVar2 + 4) + *(int *)(iVar2 + 0xc)) - __n)),
                   (void *)(iVar3 + *(int *)(iVar3 + 0xc)),__n);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
