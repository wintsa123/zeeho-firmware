// 功能：QSharedPointer<ImplicitSource>::reset：为传入对象新建 0x10 字节控制块（强/弱计数 1，注册 deleter），替换当前指针并释放旧共享指针。
// 名称：reset
// 地址：0x2c108
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitSource>::reset(spappframework::ImplicitSource*) */

void __thiscall
QSharedPointer<spappframework::ImplicitSource>::reset
          (QSharedPointer<spappframework::ImplicitSource> *this,ImplicitSource *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ImplicitSource *local_18;
  ImplicitSource *local_14;

  local_18 = param_1;
  if (param_1 == (ImplicitSource *)0x0) {
    local_14 = (ImplicitSource *)0x0;
  }
  else {
    local_14 = param_1;
    local_14 = operator_new(0x10);
    *(ImplicitSource **)((int)local_14 + 0xc) = param_1;
    *(code **)((int)local_14 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<spappframework::ImplicitSource,QtSharedPointer::NormalDeleter>
         ::deleter;
    *(undefined4 *)local_14 = 1;
    *(undefined4 *)((int)local_14 + 4) = 1;
  }
  uVar1 = *(undefined4 *)(this + 4);
  *(ImplicitSource **)(this + 4) = local_14;
  uVar2 = *(undefined4 *)this;
  *(ImplicitSource **)this = local_18;
  local_18 = (ImplicitSource *)uVar2;
  local_14 = (ImplicitSource *)uVar1;
  ~QSharedPointer((QSharedPointer<spappframework::ImplicitSource> *)&local_18);
  return;
}
