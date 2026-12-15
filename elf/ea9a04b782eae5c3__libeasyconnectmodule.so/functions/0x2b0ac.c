// 功能：QSharedPointer<spappframework::ImplicitSource>::reset：为新对象按需分配 0x10 字节控制块（引用计数 1、删除器为 ExternalRefCountWithCustomDeleter<ImplicitSource>），替换旧指针并释放旧控制块。
// 名称：reset
// 地址：0x2b0ac
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitSource>::reset(spappframework::ImplicitSource*) */

void __thiscall
QSharedPointer<spappframework::ImplicitSource>::reset
          (QSharedPointer<spappframework::ImplicitSource> *this,ImplicitSource *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 == (ImplicitSource *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = operator_new(0x10);
    puVar1[3] = param_1;
    puVar1[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<spappframework::ImplicitSource,QtSharedPointer::NormalDeleter>
                ::deleter;
    *puVar1 = 1;
    puVar1[1] = 1;
  }
  iVar2 = *(int *)(this + 4);
  *(ImplicitSource **)this = param_1;
  *(undefined4 **)(this + 4) = puVar1;
  if (iVar2 != 0) {
    FUN_0002b084();
  }
  return;
}
