// 功能：_Sp_counted_deleter：查询对象的删除器。
// 名称：_M_get_deleter
// 地址：0x401578
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<aws_tls_ctx*, void (*)(aws_tls_ctx*), std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_M_get_deleter(std::type_info const&) */

undefined4 __thiscall
std::
_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_M_get_deleter(_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
                 *this,type_info *param_1)

{
  int iVar1;
  aws_tls_ctx *paVar2;
  undefined4 extraout_r0;
  undefined4 uVar3;

  iVar1 = std::type_info::operator==(param_1,(type_info *)&(*)(aws_tls_ctx*)::typeinfo);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    paVar2 = (aws_tls_ctx *)_Impl::_M_del((_Impl *)(this + 0xc));
    ___std____addressof<void(*)(aws_tls_ctx*)>_void_____aws_tls_ctx____(paVar2);
    uVar3 = extraout_r0;
  }
  return uVar3;
}
