// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000257a0、FUN_00020f40、free，使用字符串 "DPP: Free GAS response @%p"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c5e88
// 地址：0xc5e88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c5e88(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000204c8(2,"DPP: Free GAS response @%p",param_1);
  FUN_000257a0(0xc5ebd,param_1,0);
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x10));
  free(param_1);
  return;
}
