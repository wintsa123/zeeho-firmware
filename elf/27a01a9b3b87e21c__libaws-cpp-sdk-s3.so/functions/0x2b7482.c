// 功能：S3ClientConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x2b7482
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ClientConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::S3::S3ClientConfiguration const&)
    */

S3ClientConfiguration * __thiscall
Aws::S3::S3ClientConfiguration::operator=
          (S3ClientConfiguration *this,S3ClientConfiguration *param_1)

{
  Aws::Client::GenericClientConfiguration<true>::operator=
            ((GenericClientConfiguration<true> *)this,(GenericClientConfiguration *)param_1);
  this[0x220] = param_1[0x220];
  *(undefined4 *)(this + 0x224) = *(undefined4 *)(param_1 + 0x224);
  this[0x228] = param_1[0x228];
  this[0x229] = param_1[0x229];
  *(undefined4 *)(this + 0x22c) = *(undefined4 *)(param_1 + 0x22c);
  this[0x230] = param_1[0x230];
  std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
  operator=((function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
             *)(this + 0x234),(function *)(param_1 + 0x234));
  return this;
}
