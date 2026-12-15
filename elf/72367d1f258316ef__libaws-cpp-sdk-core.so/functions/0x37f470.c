// 功能：GenericClientConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x37f470
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::GenericClientConfiguration<true>::TEMPNAMEPLACEHOLDERVALUE(Aws::Client::GenericClientConfiguration<true>
   const&) */

GenericClientConfiguration<true> * __thiscall
Aws::Client::GenericClientConfiguration<true>::operator=
          (GenericClientConfiguration<true> *this,GenericClientConfiguration *param_1)

{
  ClientConfiguration aCStack_228 [540];

  if (this != (GenericClientConfiguration<true> *)param_1) {
    ClientConfiguration::ClientConfiguration(aCStack_228,(ClientConfiguration *)param_1);
    ClientConfiguration::operator=((ClientConfiguration *)this,aCStack_228);
    ClientConfiguration::~ClientConfiguration(aCStack_228);
  }
  return this;
}
