// 功能：把字节数组包装为游标，并调用 aws_byte_cursor_right_trim_pred 修剪末尾空白
// 名称：FUN_00472b6e
// 地址：0x472b6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00472b6e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_10 [8];

  aws_byte_cursor_from_array(auStack_10,param_2,param_3);
  aws_byte_cursor_right_trim_pred(param_1,auStack_10,&LAB_00472b4c_1);
  return param_1;
}
