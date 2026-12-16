// 功能：实现 dvobj_get_unregisterd_adapter：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104、0x4698，返回处理结果。
// 名称：dvobj_get_unregisterd_adapter
// 地址：0x41d68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int dvobj_get_unregisterd_adapter(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x108) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x104);
  if (*(char *)(iVar1 + 0x4698) != '\0') {
    iVar1 = 0;
  }
  return iVar1;
}
