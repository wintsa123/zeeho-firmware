// 功能：实现 UI_get_result_minsize：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：UI_get_result_minsize
// 地址：0x217e90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_get_result_minsize(UI_STRING *uis)

{
  if ((uis == (UI_STRING *)0x0) || (1 < *(int *)uis - 1U)) {
    return -1;
  }
  return *(int *)(uis + 0x10);
}
