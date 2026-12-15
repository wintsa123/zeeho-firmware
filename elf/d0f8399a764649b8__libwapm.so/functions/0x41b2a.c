// 功能：实现 PushFront：设置、写入或发送数据；调用 webrtc::ListWrapper::PushFront、operator_new、ListItem::ListItem、CriticalSectionScoped::CriticalSectionScoped、PushFrontImpl，返回处理结果。
// 名称：PushFront
// 地址：0x41b2a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::PushFront(void const*) */

undefined4 __thiscall webrtc::ListWrapper::PushFront(ListWrapper *this,void *param_1)

{
  ListItem *this_00;
  void *pvStack_14;

  pvStack_14 = param_1;
  this_00 = operator_new(0x14);
  ListItem::ListItem(this_00,param_1);
  CriticalSectionScoped::CriticalSectionScoped
            ((CriticalSectionScoped *)&pvStack_14,*(CriticalSectionWrapper **)(this + 4));
  PushFrontImpl(this,this_00);
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&pvStack_14);
  return 0;
}
