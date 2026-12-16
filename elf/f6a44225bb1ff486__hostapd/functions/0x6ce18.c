// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033d12、FUN_000337a0、FUN_00033de6、memcpy，使用字符串 "GAS: No memory to store the response"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006ce18
// 地址：0x6ce18
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ce18(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *__dest;

  iVar1 = FUN_00033d12(param_1 + 0x28,param_3);
  if (iVar1 < 0) {
    FUN_000337a0(2,"GAS: No memory to store the response");
    uVar2 = 0xffffffff;
  }
  else {
    __dest = (void *)FUN_00033de6(*(undefined4 *)(param_1 + 0x28),param_3);
    memcpy(__dest,param_2,param_3);
    uVar2 = 0;
  }
  return uVar2;
}
