// 功能：构造 LifecycleRuleFilter 对象。
// 名称：LifecycleRuleFilter
// 地址：0x2f0324
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRuleFilter::LifecycleRuleFilter(Aws::S3::Model::LifecycleRuleFilter&&)
    */

LifecycleRuleFilter * __thiscall
Aws::S3::Model::LifecycleRuleFilter::LifecycleRuleFilter
          (LifecycleRuleFilter *this,LifecycleRuleFilter *param_1)

{
  undefined4 uVar1;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  Tag::Tag((Tag *)(this + 0x1c),(Tag *)(param_1 + 0x1c));
  this[0x54] = param_1[0x54];
  uVar1 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x5c) = uVar1;
  this[0x60] = param_1[0x60];
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x6c) = uVar1;
  this[0x70] = param_1[0x70];
  LifecycleRuleAndOperator::LifecycleRuleAndOperator
            ((LifecycleRuleAndOperator *)(this + 0x78),(LifecycleRuleAndOperator *)(param_1 + 0x78))
  ;
  this[200] = param_1[200];
  return this;
}
