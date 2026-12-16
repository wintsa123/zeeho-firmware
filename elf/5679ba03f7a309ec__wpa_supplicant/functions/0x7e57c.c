// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00080ba2、FUN_00080e08、free，使用字符串 "CP: CP entering state ABANDON"，读写参数对象字段。
// 名称：FUN_0007e57c
// 地址：0x7e57c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e57c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined1 *)(param_1 + 1) = 1;
  FUN_000204c8(2,"CP: CP entering state ABANDON",param_3,1,param_1,param_2,param_3);
  *param_1 = 0xb;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  FUN_00080ba2(param_1[0x1e],param_1[0xf],*(undefined1 *)(param_1 + 0x10),
               *(undefined1 *)((int)param_1 + 0x41),0);
  FUN_00080e08(param_1[0x1e],param_1[0xf]);
  free((void *)param_1[0xf]);
  param_1[0xf] = 0;
  FUN_00080ba2(param_1[0x1e],0,*(undefined1 *)(param_1 + 0x10),*(undefined1 *)((int)param_1 + 0x41),
               *(undefined1 *)((int)param_1 + 0x42));
  return;
}
