// 功能：将调用转交给 setvbuf。
// 名称：FUN_00020a08
// 地址：0x20a08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00020a08(void)

{
  setvbuf(stdout,(char *)0x0,1,0);
  return;
}
