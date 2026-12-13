// 功能：构造 ECSink 对象。
// 名称：ECSink
// 地址：0x5dab2
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::ECSink(std::shared_ptr<ECConfig>, std::shared_ptr<ECReportProcess>,
   std::shared_ptr<IPlatform>) */

ECSink * __thiscall
ECSink::ECSink(ECSink *this,shared_ptr *param_2,shared_ptr *param_3,shared_ptr *param_4)

{
  ECIntegration *this_00;

  this_00 = operator_new(0x2428);
  ECIntegration::ECIntegration(this_00,param_4,param_3,param_2);
  *(ECIntegration **)this = this_00;
  return this;
}
