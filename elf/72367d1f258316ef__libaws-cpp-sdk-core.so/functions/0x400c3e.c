// 功能：Optional：执行赋值操作。
// 名称：operator=
// 地址：0x400c3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<unsigned long long>& Aws::Crt::Optional<unsigned long
   long>::TEMPNAMEPLACEHOLDERVALUE(unsigned long long const&) */

Optional * __thiscall
Aws::Crt::Optional<unsigned_long_long>::operator=
          (Optional<unsigned_long_long> *this,ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  if (*(int *)(this + 8) == 0) {
    puVar2 = std::forward<unsigned_long_long_const&>((type *)param_1);
    uVar1 = *puVar2;
    uVar4 = *(undefined4 *)((int)puVar2 + 4);
    puVar3 = operator_new(8,this);
    *puVar3 = (int)uVar1;
    puVar3[1] = uVar4;
    *(Optional<unsigned_long_long> **)(this + 8) = this;
  }
  else {
    puVar2 = std::forward<unsigned_long_long_const&>((type *)param_1);
    puVar3 = *(undefined4 **)(this + 8);
    uVar4 = *(undefined4 *)((int)puVar2 + 4);
    *puVar3 = (int)*puVar2;
    puVar3[1] = uVar4;
  }
  return (Optional *)this;
}
