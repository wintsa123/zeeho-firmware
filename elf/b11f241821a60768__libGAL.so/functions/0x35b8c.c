// 功能：实现 gcoOS_GetMemorySize：检查条件或比较数据并返回判断结果；调用 FUN_0001f228，操作全局量 DAT_00055498，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_GetMemorySize
// 地址：0x35b8c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_GetMemorySize(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;

  if ((DAT_00055498 == 0) || (*(int *)(DAT_00055498 + 8) == 0)) {
    *param_3 = 0;
    return 0;
  }
  uVar1 = FUN_0001f228();
  return uVar1 & (int)uVar1 >> 0x1f;
}
