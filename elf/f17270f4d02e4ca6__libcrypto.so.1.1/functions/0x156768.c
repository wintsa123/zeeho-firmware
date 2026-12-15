// 功能：实现 UI_get_result_minsize：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：UI_get_result_minsize
// 地址：0x156768
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_get_result_minsize(UI_STRING *uis)

{
  int iVar1;

  if (*(int *)uis - 1U < 2) {
    iVar1 = *(int *)(uis + 0x14);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
