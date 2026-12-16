// 功能：构造 LoggingEnabled 对象。
// 名称：LoggingEnabled
// 地址：0x2c770a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LoggingEnabled::LoggingEnabled(Aws::S3::Model::LoggingEnabled&&) */

LoggingEnabled * __thiscall
Aws::S3::Model::LoggingEnabled::LoggingEnabled(LoggingEnabled *this,LoggingEnabled *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::vector
            ((vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> *)
             (this + 0x1c),(vector *)(param_1 + 0x1c));
  this[0x28] = param_1[0x28];
  std::__cxx11::string::string((string *)(this + 0x2c),(string *)(param_1 + 0x2c));
  this[0x44] = param_1[0x44];
  uVar1 = *(undefined4 *)(param_1 + 0x4c);
  uVar2 = *(undefined4 *)(param_1 + 0x50);
  uVar3 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x4c) = uVar1;
  *(undefined4 *)(this + 0x50) = uVar2;
  *(undefined4 *)(this + 0x54) = uVar3;
  this[0x58] = param_1[0x58];
  return this;
}
