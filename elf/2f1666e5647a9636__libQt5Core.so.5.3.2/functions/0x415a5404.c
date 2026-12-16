// 功能：QtPrivate：判断是否为 BuiltinType。
// 名称：isBuiltinType
// 地址：0x415a5404
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::isBuiltinType(QByteArray const&) */

undefined4 __thiscall QtPrivate::isBuiltinType(QtPrivate *this,QByteArray *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = QMetaType::type((QMetaType *)(*(int *)(*(int *)this + 0xc) + *(int *)this),(char *)param_1
                         );
  if (((iVar1 == 0) && (*(int *)(*(int *)this + 4) != 0)) &&
     (iVar3 = qstrcmp((QByteArray *)this,"void"), iVar3 != 0)) {
    uVar2 = 0;
  }
  else if (iVar1 < 0x400) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
