// 功能：实现 do_iqk_8733b：处理相关业务逻辑；调用 halrf_iqk_trigger，读写参数对象字段。
// 名称：do_iqk_8733b
// 地址：0x101b8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void do_iqk_8733b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(char *)(param_1 + 0x334b) = (char)param_3;
  halrf_iqk_trigger(param_1,0,param_3,0x334b,param_4);
  return;
}
