// 功能：调用 strlen 计算字符串长度。
// 名称：rtw_android_set_block
// 地址：0x83650
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_android_set_block(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x480);
  sVar1 = strlen(PTR_s_BLOCK_00178ec4);
  *(bool *)(iVar2 + 0x4741) = *(char *)(param_2 + sVar1 + 1) != '0';
  return 0;
}
