// 功能：实现 rtw_is_dir_readable：检查条件或比较数据并返回判断结果；调用 kern_path，返回处理结果。
// 名称：rtw_is_dir_readable
// 地址：0x69096
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_dir_readable(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_10 [12];

  iVar1 = kern_path(param_1,1,auStack_10);
  return iVar1 == 0;
}
