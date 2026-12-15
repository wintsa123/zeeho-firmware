// 功能：实现 nl_dump_line：输出日志或调试信息；调用 nl_new_line、FUN_0001ecc0。
// 名称：nl_dump_line
// 地址：0x1f778
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_dump_line(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  nl_new_line();
  FUN_0001ecc0(param_1,param_2,&uStack_8);
  return;
}
