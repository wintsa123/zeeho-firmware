// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffc00ff、0x20000。
// 名称：FUN_4201fb64
// 地址：0x4201fb64
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201fb64(uint *param_1,undefined1 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6)

{
  *(undefined1 *)param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  *param_1 = *param_1 & 0xfffc00ff | 0x20000;
  return;
}
