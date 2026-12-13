// 功能：通过过程链接表转发对 ReportEventWorkItem::ReportEventWorkItem 的调用。
// 名称：ReportEventWorkItem
// 地址：0x4b578
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
ReportEventWorkItem::ReportEventWorkItem
          (ReportEventWorkItem *this,shared_ptr *param_1,shared_ptr *param_2)

{
  ReportEventWorkItem(this,param_1,param_2);
  return;
}
