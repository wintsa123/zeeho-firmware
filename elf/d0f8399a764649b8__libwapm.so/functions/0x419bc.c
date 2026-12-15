// 功能：实现 PushBack：设置、写入或发送数据；调用 webrtc::ListWrapper::PushBack、operator_new、ListItem::ListItem、CriticalSectionScoped::CriticalSectionScoped、PushBackImpl，返回处理结果。
// 名称：PushBack
// 地址：0x419bc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::PushBack(unsigned int) */

undefined4 __thiscall webrtc::ListWrapper::PushBack(ListWrapper *this,uint param_1)

{
  ListItem *this_00;
  uint uStack_14;

  uStack_14 = param_1;
  this_00 = operator_new(0x14);
  ListItem::ListItem(this_00,param_1);
  CriticalSectionScoped::CriticalSectionScoped
            ((CriticalSectionScoped *)&uStack_14,*(CriticalSectionWrapper **)(this + 4));
  PushBackImpl(this,this_00);
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&uStack_14);
  return 0;
}
