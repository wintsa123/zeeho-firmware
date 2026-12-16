// 功能：根据连接标志位选择表项并返回对应条目值
// 名称：FUN_004abe94
// 地址：0x4abe94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004abe94(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x4f4) == '\0') {
    if (*(char *)(param_1 + 0x4f5) == '\0') {
      uVar1 = *(undefined4 *)((param_2 + 2) * 4 + *(int *)(param_1 + 4) + 4);
    }
    else {
      uVar1 = *(undefined4 *)((param_2 + 0x138) * 4 + param_1 + 8);
    }
  }
  else {
    uVar1 = *(undefined4 *)((param_2 + 0x136) * 4 + param_1 + 4);
  }
  return uVar1;
}
