// 功能：实现 CoreWindow_Bind：初始化、分配或创建对象并建立所需关联；调用 DirectFB::IWindow_Real::Bind、DirectFB::IWindow_Requestor::Bind，操作全局量 PTR_Repaint_000bdc84、PTR_Repaint_000bdbfc，根据条件分支处理，读写参数对象字段。
// 名称：CoreWindow_Bind
// 地址：0x431c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindow_Bind(undefined4 param_1,__DFB_CoreWindow *param_2,int param_3,int param_4)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_Repaint_000bdc84;
    DirectFB::IWindow_Real::Bind((__DFB_CoreWindow *)&local_1c,(int)param_2,param_3);
    return;
  }
  local_1c = &PTR_Repaint_000bdbfc;
  DirectFB::IWindow_Requestor::Bind((IWindow_Requestor *)&local_1c,param_2,param_3,param_4);
  return;
}
