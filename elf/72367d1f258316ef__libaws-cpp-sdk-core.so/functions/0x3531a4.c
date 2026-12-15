// 功能：Outcome：执行赋值操作。
// 名称：operator=
// 地址：0x3531a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::Utils::Array<unsigned char>,
   bool>::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Outcome<Aws::Utils::Array<unsigned char>, bool>&&) */

Outcome<Aws::Utils::Array<unsigned_char>,bool> * __thiscall
Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::operator=
          (Outcome<Aws::Utils::Array<unsigned_char>,bool> *this,Outcome *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;

  if (this != (Outcome<Aws::Utils::Array<unsigned_char>,bool> *)param_1) {
    ptVar1 = std::move<Aws::Utils::Array<unsigned_char>&>((Array *)param_1);
    Array<unsigned_char>::operator=((Array<unsigned_char> *)this,(Array *)ptVar1);
    ptVar2 = std::move<bool&>((bool *)(param_1 + 0xc));
    this[0xc] = *(Outcome<Aws::Utils::Array<unsigned_char>,bool> *)ptVar2;
    this[0xd] = *(Outcome<Aws::Utils::Array<unsigned_char>,bool> *)(param_1 + 0xd);
    ptVar3 = std::move<unsigned_int&>((uint *)(param_1 + 0x10));
    *(undefined4 *)(this + 0x10) = *(undefined4 *)ptVar3;
  }
  return this;
}
