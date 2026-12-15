// 功能：调用 strlen 计算字符串长度。
// 名称：plist_set_key_val
// 地址：0x1544a
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_set_key_val(undefined4 param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  FUN_00014a84(param_1,8,param_2,0,sVar1,0,param_3);
  return;
}
