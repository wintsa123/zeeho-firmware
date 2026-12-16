// 功能：实现 gcoHAL_ImportVideoMemory：处理相关业务逻辑；调用 gcoHAL_Call，读写参数对象字段。
// 名称：gcoHAL_ImportVideoMemory
// 地址：0x1acd0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoHAL_ImportVideoMemory(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_150 [8];
  undefined4 local_130;
  undefined4 local_12c;

  local_150[0] = 0x36;
  local_130 = param_1;
  gcoHAL_Call(0,local_150);
  *param_2 = local_12c;
  return;
}
