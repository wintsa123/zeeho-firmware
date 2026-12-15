// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<AlibabaCloud::OSS::SymmetricCipherOpenssl,void>
// 地址：0x1a2d32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::shared_ptr<AlibabaCloud::OSS::SymmetricCipherOpenssl,
   void>(std::shared_ptr<AlibabaCloud::OSS::SymmetricCipherOpenssl>&&) */

shared_ptr<AlibabaCloud::OSS::SymmetricCipher> * __thiscall
std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::
shared_ptr<AlibabaCloud::OSS::SymmetricCipherOpenssl,void>
          (shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *this,shared_ptr *param_1)

{
  __shared_ptr *p_Var1;

  p_Var1 = (__shared_ptr *)FUN_001a306e(param_1);
  __shared_ptr<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<AlibabaCloud::OSS::SymmetricCipherOpenssl,void>
            ((__shared_ptr<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2> *)this,
             p_Var1);
  return this;
}
