// 功能：unique_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x332532
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::AWSErrorMarshaller, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::TEMPNAMEPLACEHOLDERVALUE(std::unique_ptr<Aws::Client::AWSErrorMarshaller,
   Aws::Deleter<Aws::Client::AWSErrorMarshaller> >&&) */

unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> *
__thiscall
std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
operator=(unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
          *this,unique_ptr *param_1)

{
  AWSErrorMarshaller *pAVar1;
  type *ptVar2;

  pAVar1 = (AWSErrorMarshaller *)
           release((unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                    *)param_1);
  reset(this,pAVar1);
  ptVar2 = (type *)get_deleter((unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                                *)param_1);
  forward<Aws::Deleter<Aws::Client::AWSErrorMarshaller>>(ptVar2);
  get_deleter(this);
  return this;
}
