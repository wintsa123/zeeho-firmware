// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00053d50
// 地址：0x53d50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00053d50(int *param_1,char *param_2,int *param_3)

{
  builtin_strncpy(param_2,"DIRECT-",7);
  FUN_0005914c(param_2 + 7,2);
  memcpy(param_2 + 9,(void *)(*param_1 + 0x888),*(size_t *)(*param_1 + 0x8a0));
  *param_3 = *(int *)(*param_1 + 0x8a0) + 9;
  return;
}
