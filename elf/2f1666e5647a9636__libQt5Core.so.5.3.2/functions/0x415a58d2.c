// 功能：实现 enter：处理相关业务逻辑；调用 QMetaStringTable::enter、FUN_415a8048、FUN_415a8098、FUN_415a80f6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：enter
// 地址：0x415a58d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaStringTable::enter(QByteArray const&) */

QByteArray * __thiscall QMetaStringTable::enter(QMetaStringTable *this,QByteArray *param_1)

{
  int *piVar1;
  int iVar2;
  QMetaStringTable *pQVar3;
  QByteArray *local_14;

  pQVar3 = this;
  local_14 = param_1;
  FUN_415a8048();
  piVar1 = (int *)FUN_415a8098(this,param_1,0);
  iVar2 = *piVar1;
  FUN_415a8048(this);
  if (*(int *)this == iVar2) {
    local_14 = *(QByteArray **)(this + 4);
    FUN_415a80f6(this,param_1,&local_14,local_14,pQVar3);
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
  }
  else {
    local_14 = *(QByteArray **)(iVar2 + 0xc);
  }
  return local_14;
}
