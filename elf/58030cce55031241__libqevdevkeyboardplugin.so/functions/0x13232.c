// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00013232
// 地址：0x13232
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_00013232(int *param_1,int *param_2)

{
  int iVar1;
  size_t __n;

  iVar1 = *param_1;
  __n = *(int *)(iVar1 + 4) * 2;
  memcpy((void *)*param_2,(void *)(*(int *)(iVar1 + 0xc) + iVar1),__n);
  *param_2 = *param_2 + __n;
  return;
}
