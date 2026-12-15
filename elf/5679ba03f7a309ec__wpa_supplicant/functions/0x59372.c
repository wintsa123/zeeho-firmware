// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00059372
// 地址：0x59372
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00059372(void *param_1,undefined4 param_2,void *param_3)

{
  void *pvVar1;

  pvVar1 = memcpy(param_3,param_1,0x400);
  FUN_0005928c(pvVar1,param_2);
  return;
}
