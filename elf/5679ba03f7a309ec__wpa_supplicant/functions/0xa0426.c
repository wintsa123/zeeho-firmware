// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000257a0、FUN_00020f40、FUN_00073d10、free，读写参数对象字段。
// 名称：FUN_000a0426
// 地址：0xa0426
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a0426(undefined4 param_1,void *param_2)

{
  FUN_000257a0(0xa05dd,param_1,param_2);
  FUN_00020f40(*(undefined4 *)((int)param_2 + 8));
  FUN_00020f40(*(undefined4 *)((int)param_2 + 0xc));
  FUN_00073d10(*(undefined4 *)((int)param_2 + 0x20));
  free(param_2);
  return;
}
