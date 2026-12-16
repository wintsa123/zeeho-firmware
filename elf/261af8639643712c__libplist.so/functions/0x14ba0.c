// 功能：实现 plist_new_string：初始化、分配或创建对象并建立所需关联；调用 plist_new_plist_data、strdup、strlen、plist_new_node。
// 名称：plist_new_string
// 地址：0x14ba0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_new_string(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  puVar1 = (undefined4 *)plist_new_plist_data();
  puVar1[4] = 3;
  pcVar2 = strdup(param_1);
  *puVar1 = pcVar2;
  sVar3 = strlen(param_1);
  puVar1[3] = 0;
  puVar1[2] = sVar3;
  plist_new_node(puVar1,extraout_r1,extraout_r2,param_4);
  return;
}
