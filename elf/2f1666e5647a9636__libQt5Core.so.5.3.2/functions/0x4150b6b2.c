// 功能：实现 sharedPointerFromVariant_internal：处理相关业务逻辑；调用 QtSharedPointer::sharedPointerFromVariant_internal、QVariant::constData、FUN_414d7b82，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sharedPointerFromVariant_internal
// 地址：0x4150b6b2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtSharedPointer::sharedPointerFromVariant_internal(QVariant const&) */

QtSharedPointer * __thiscall
QtSharedPointer::sharedPointerFromVariant_internal(QtSharedPointer *this,QVariant *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)::QVariant::constData(param_1);
  iVar2 = puVar1[1];
  *(undefined4 *)this = *puVar1;
  *(int *)(this + 4) = iVar2;
  if (iVar2 != 0) {
    FUN_414d7b82();
    FUN_414d7b82(*(int *)(this + 4) + 4);
  }
  return this;
}
