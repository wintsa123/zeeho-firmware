// 功能：构造 ImplicitSource 对象。
// 名称：ImplicitSource
// 地址：0x41fa4878
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitSource::ImplicitSource(QString, spappframework::ImplicitEvent, unsigned
   char, QSharedPointer<SysEvent>) */

ImplicitSource * __thiscall
spappframework::ImplicitSource::ImplicitSource
          (ImplicitSource *this,undefined4 *param_2,undefined4 param_3,ImplicitSource param_4,
          undefined4 *param_5)

{
  RefCount *this_00;
  int *piVar1;
  undefined4 uVar2;

  this_00 = (RefCount *)*param_2;
  *(RefCount **)this = this_00;
  QtPrivate::RefCount::ref(this_00);
  uVar2 = *param_5;
  piVar1 = (int *)param_5[1];
  *(undefined4 *)(this + 4) = param_3;
  this[8] = param_4;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(int **)(this + 0x10) = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
    QBasicAtomicOps<4>::ref<int>((int *)(*(int *)(this + 0x10) + 4));
  }
  return this;
}
