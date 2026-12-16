// 功能：遍历 KEM 表比较 16 位标识并设置是否存在的输出标志
// 名称：FUN_004b3150
// 地址：0x4b3150
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b3150(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  byte local_9;

  local_10 = 0;
  iVar1 = FUN_004b3532(param_1,&local_10);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    for (local_9 = 0; local_9 < *(byte *)(local_10 + 8); local_9 = local_9 + 1) {
      if (*(short *)(param_2 + 8) ==
          *(short *)(*(int *)((uint)local_9 * 4 + *(int *)(local_10 + 4)) + 8)) {
        *param_3 = 1;
        return 0;
      }
    }
    *param_3 = 0;
    uVar2 = 0;
  }
  return uVar2;
}
