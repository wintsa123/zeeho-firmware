// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000204c8，使用字符串 "Updated PTK KCK"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004383c
// 地址：0x4383c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004383c(int param_1,void *param_2,size_t param_3,void *param_4,uint param_5)

{
  if ((param_2 != (void *)0x0) && (param_3 < 0x21)) {
    memcpy((void *)(param_1 + 0x44),param_2,param_3);
    *(size_t *)(param_1 + 0x144) = param_3;
    FUN_000204c8(2,"Updated PTK KCK");
  }
  if ((param_4 != (void *)0x0) && (param_5 < 0x41)) {
    memcpy((void *)(param_1 + 100),param_4,param_5);
    *(uint *)(param_1 + 0x148) = param_5;
    FUN_000204c8(2,"Updated PTK KEK");
  }
  *(undefined4 *)(param_1 + 0x27c) = 1;
  return;
}
