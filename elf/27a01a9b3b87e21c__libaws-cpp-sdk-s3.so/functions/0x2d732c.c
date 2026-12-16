// 功能：Value：执行赋值操作。
// 名称：operator=
// 地址：0x2d732c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value&&) */

Value * __thiscall
Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value::operator=
          (Value *this,Value *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  this[8] = param_1[8];
  S3::S3ExpressIdentity::operator=
            ((S3ExpressIdentity *)(this + 0x10),(S3ExpressIdentity *)(param_1 + 0x10));
  return this;
}
