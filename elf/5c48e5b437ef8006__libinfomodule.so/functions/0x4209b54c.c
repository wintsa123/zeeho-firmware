// 功能：析构 InfoModule 对象。
// 名称：~InfoModule
// 地址：0x4209b54c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::~InfoModule() */

InfoModule * __thiscall InfoModule::~InfoModule(InfoModule *this)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(this + 0xc);
  *(undefined ***)this = &PTR_metaObject_420b0064;
  if (piVar2 != (int *)0x0) {
    bVar1 = QBasicAtomicOps<4>::deref<int>(piVar2 + 1);
    if (!bVar1) {
      (*(code *)piVar2[2])(piVar2);
    }
    bVar1 = QBasicAtomicOps<4>::deref<int>(piVar2);
    if (!bVar1) {
      operator_delete(piVar2);
    }
  }
  QObject::~QObject((QObject *)this);
  return this;
}
