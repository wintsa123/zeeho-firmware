// 功能：实现 PushBack：设置、写入或发送数据；调用 webrtc::ListWrapper::PushBack、operator_new、ListItem::ListItem、CriticalSectionScoped::CriticalSectionScoped、PushBackImpl，返回处理结果。
// 名称：PushBack
// 地址：0x41974
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::PushBack(void const*) */

undefined4 __thiscall webrtc::ListWrapper::PushBack(ListWrapper *this,void *param_1)

{
  ListItem *this_00;
  void *pvStack_14;

  pvStack_14 = param_1;
  this_00 = operator_new(0x14);
  ListItem::ListItem(this_00,param_1);
  CriticalSectionScoped::CriticalSectionScoped
            ((CriticalSectionScoped *)&pvStack_14,*(CriticalSectionWrapper **)(this + 4));
  PushBackImpl(this,this_00);
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&pvStack_14);
  return 0;
}
