// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x332ec4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::Client::AWSErrorMarshaller>::TEMPNAMEPLACEHOLDERVALUE(Aws::Client::AWSErrorMarshaller*)
   const */

void __thiscall
Aws::Deleter<Aws::Client::AWSErrorMarshaller>::operator()
          (Deleter<Aws::Client::AWSErrorMarshaller> *this,AWSErrorMarshaller *param_1)

{
  Delete<Aws::Client::AWSErrorMarshaller>(param_1);
  return;
}
