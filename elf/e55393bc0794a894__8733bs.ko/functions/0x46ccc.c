// 功能：调用 strlen 计算字符串长度。
// 名称：rtw_regd_exc_add
// 地址：0x46ccc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_regd_exc_add(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  size_t sVar1;

  sVar1 = strlen(param_4);
  rtw_regd_exc_add_with_nlen(param_1,param_2,param_3,param_4,sVar1);
  return;
}
