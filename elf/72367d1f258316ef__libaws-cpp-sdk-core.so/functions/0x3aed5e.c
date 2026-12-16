// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader,void>
// 地址：0x3aed5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Config::AWSProfileConfigLoader>::shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader,
   void>(std::shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader>&&) */

shared_ptr<Aws::Config::AWSProfileConfigLoader> * __thiscall
std::shared_ptr<Aws::Config::AWSProfileConfigLoader>::
shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader,void>
          (shared_ptr<Aws::Config::AWSProfileConfigLoader> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader>&>(param_1);
  __shared_ptr<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader,void>
            ((__shared_ptr<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
