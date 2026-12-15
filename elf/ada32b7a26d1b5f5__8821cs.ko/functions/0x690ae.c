// 功能：实现 rtw_is_file_readable：检查条件或比较数据并返回判断结果；调用 FUN_00067b12。
// 名称：rtw_is_file_readable
// 地址：0x690ae
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_file_readable
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00067b12(param_1,0,param_3,param_4,param_4);
  return iVar1 == 0;
}
