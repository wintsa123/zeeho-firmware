// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x40146e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, void (*)(aws_tls_ctx*), false>::_Sp_ebo_helper(void (*&&)(aws_tls_ctx*))
    */

_Sp_ebo_helper<0,void(*)(aws_tls_ctx*),false> * __thiscall
std::_Sp_ebo_helper<0,void(*)(aws_tls_ctx*),false>::_Sp_ebo_helper
          (_Sp_ebo_helper<0,void(*)(aws_tls_ctx*),false> *this,_func_void_aws_tls_ctx_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<void(*&)(aws_tls_ctx*)>(param_1);
  *(undefined4 *)this = *(undefined4 *)ptVar1;
  return this;
}
