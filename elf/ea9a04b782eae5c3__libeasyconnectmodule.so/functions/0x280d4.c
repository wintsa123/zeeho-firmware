// 功能：转发时间查询。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x64 指向 easyconnect_service::SPECCallback::OnQueryTime（0x2ab5e）。沿用基类实现，未见业务处理。
// 名称：onQueryTime
// 地址：0x280d4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ToolKitListener::onQueryTime(unsigned long long, unsigned long long, std::__cxx11::string const&,
   std::__cxx11::string const&) */

void ToolKitListener::onQueryTime
               (ulonglong param_1,ulonglong param_2,string *param_3,string *param_4)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE;

  piVar1 = *(int **)((int)param_1 + 8);
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 100);
                    /* WARNING: Could not recover jumptable at 0x000280da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar1,UNRECOVERED_JUMPTABLE,(int)param_2,(int)(param_2 >> 0x20));
  return;
}
