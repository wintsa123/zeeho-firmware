// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_get_next_error_library、ERR_put_error，使用字符串 "e_sureware.c"，并访问全局量 DAT_0001d3d4，根据条件分支处理。
// 名称：FUN_000119c8
// 地址：0x119c8
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

void FUN_000119c8(undefined4 param_1,undefined4 param_2)

{
  if (DAT_0001d3d4 != (code *)0x0) {
    (*DAT_0001d3d4)(param_2,0);
    return;
  }
  if (DAT_0001d3d0 == 0) {
    DAT_0001d3d0 = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_0001d3d0,0x66,0x75,"e_sureware.c",0x36d);
  return;
}
