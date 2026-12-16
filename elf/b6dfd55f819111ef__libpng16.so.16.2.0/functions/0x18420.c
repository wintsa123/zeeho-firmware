// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018420
// 地址：0x18420
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00018420(int param_1,void *param_2,uint param_3)

{
  uint uVar1;

  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x338);
    if (uVar1 != 0) {
      if (param_3 <= uVar1) {
        uVar1 = param_3;
      }
      param_3 = param_3 - uVar1;
      param_2 = memcpy(param_2,*(void **)(param_1 + 800),uVar1);
      *(uint *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) - uVar1;
      *(uint *)(param_1 + 0x338) = *(int *)(param_1 + 0x338) - uVar1;
      *(uint *)(param_1 + 800) = *(int *)(param_1 + 800) + uVar1;
      param_2 = (void *)((int)param_2 + uVar1);
    }
    if ((param_3 != 0) && (uVar1 = *(uint *)(param_1 + 0x344), uVar1 != 0)) {
      if (param_3 <= uVar1) {
        uVar1 = param_3;
      }
      memcpy(param_2,*(void **)(param_1 + 0x328),uVar1);
      *(uint *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) - uVar1;
      *(uint *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + uVar1;
      *(uint *)(param_1 + 0x344) = *(int *)(param_1 + 0x344) - uVar1;
    }
  }
  return;
}
