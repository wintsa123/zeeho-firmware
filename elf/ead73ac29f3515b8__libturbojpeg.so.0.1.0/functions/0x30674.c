// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00030594_1、PTR_s_Bogus_message_code__d_00061d00，读写参数对象字段。
// 名称：FUN_00030674
// 地址：0x30674
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00030674(undefined8 *param_1)

{
  *param_1 = 0x305650003065d;
  param_1[1] = 0x305a100030629;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((int)param_1 + 0x6c) = 0;
  *(undefined1 **)(param_1 + 2) = &LAB_00030594_1;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)((int)param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined ***)(param_1 + 0xe) = &PTR_s_Bogus_message_code__d_00061d00;
  *(undefined4 *)((int)param_1 + 0x74) = 0x7e;
  return;
}
