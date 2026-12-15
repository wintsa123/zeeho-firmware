// 功能：实现 get_backtrace_symbols：查询、读取或获取所需数据；调用 acquire_my_map_info_list、find_map_info、strdup、dladdr、demangle_symbol_name，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：get_backtrace_symbols
// 地址：0x117c0
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void get_backtrace_symbols(int *param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piStack_30;
  int local_2c;
  int *local_28;
  int local_24;

  piStack_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  local_24 = param_4;
  uVar1 = acquire_my_map_info_list();
  piVar4 = param_3 + param_2 * 5;
  for (; param_3 != piVar4; param_3 = param_3 + 5) {
    iVar3 = *param_1;
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    *param_3 = iVar3;
    param_3[1] = 0;
    iVar3 = find_map_info(uVar1);
    if (iVar3 != 0) {
      iVar5 = *param_1;
      *param_3 = iVar5 - *(int *)(iVar3 + 4);
      if (*(char *)(iVar3 + 0x14) != '\0') {
        pcVar2 = strdup((char *)(iVar3 + 0x14));
        param_3[2] = (int)pcVar2;
      }
      iVar3 = dladdr(iVar5,&piStack_30);
      if ((iVar3 != 0) && (local_28 != (int *)0x0)) {
        param_3[1] = local_24 - local_2c;
        pcVar2 = strdup((char *)local_28);
        param_3[3] = (int)pcVar2;
        iVar3 = demangle_symbol_name();
        param_3[4] = iVar3;
      }
    }
    param_1 = param_1 + 3;
  }
  release_my_map_info_list(uVar1);
  return;
}
