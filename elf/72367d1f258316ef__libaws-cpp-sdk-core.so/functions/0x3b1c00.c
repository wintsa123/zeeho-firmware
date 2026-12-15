// 功能：Optional：执行赋值操作。
// 名称：operator=
// 地址：0x3b1c00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<bool>::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Optional<bool> const&) */

Optional<bool> * __thiscall
Aws::Crt::Optional<bool>::operator=(Optional<bool> *this,Optional *param_1)

{
  undefined1 *puVar1;

  if (this != (Optional<bool> *)param_1) {
    if (*(int *)(this + 4) == 0) {
      if (*(int *)(param_1 + 4) != 0) {
        puVar1 = operator_new(1,this);
        *puVar1 = **(undefined1 **)(param_1 + 4);
        *(Optional<bool> **)(this + 4) = this;
      }
    }
    else if (*(int *)(param_1 + 4) == 0) {
      *(undefined4 *)(this + 4) = 0;
    }
    else {
      **(undefined1 **)(this + 4) = **(undefined1 **)(param_1 + 4);
    }
  }
  return this;
}
