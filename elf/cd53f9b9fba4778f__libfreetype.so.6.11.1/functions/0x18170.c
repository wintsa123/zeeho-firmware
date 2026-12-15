// 功能：调用 fclose 关闭文件流。
// 名称：FUN_00018170
// 地址：0x18170
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00018170(undefined4 *param_1)

{
  fclose((FILE *)param_1[3]);
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
