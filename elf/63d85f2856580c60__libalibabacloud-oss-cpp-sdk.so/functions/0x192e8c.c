// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<AlibabaCloud::OSS::ThreadExecutor,void>
// 地址：0x192e8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AlibabaCloud::OSS::Executor>::shared_ptr<AlibabaCloud::OSS::ThreadExecutor,
   void>(std::shared_ptr<AlibabaCloud::OSS::ThreadExecutor>&&) */

shared_ptr<AlibabaCloud::OSS::Executor> * __thiscall
std::shared_ptr<AlibabaCloud::OSS::Executor>::shared_ptr<AlibabaCloud::OSS::ThreadExecutor,void>
          (shared_ptr<AlibabaCloud::OSS::Executor> *this,shared_ptr *param_1)

{
  __shared_ptr *p_Var1;

  p_Var1 = (__shared_ptr *)FUN_00197a46(param_1);
  __shared_ptr<AlibabaCloud::OSS::Executor,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<AlibabaCloud::OSS::ThreadExecutor,void>
            ((__shared_ptr<AlibabaCloud::OSS::Executor,(__gnu_cxx::_Lock_policy)2> *)this,p_Var1);
  return this;
}
