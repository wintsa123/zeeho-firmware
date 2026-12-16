// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x800、0x7ff、0x4000。
// 名称：FUN_0001c090
// 地址：0x1c090
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void FUN_0001c090(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_2;
  if (uVar1 < 4) {
    return;
  }
  uVar2 = *param_3;
  if (0x800 < uVar2) {
    if (uVar1 < 10) {
      param_1 = param_1 + uVar1 * 4;
      if (0x7ff < *(int *)(param_1 + 0x28) - 1U) {
        return;
      }
    }
    else {
      if (uVar1 == 10 && 0x4000 < uVar2) {
        if (*(int *)(param_1 + 0x4c) - 1U < 0x800) {
          *param_2 = 8;
          *param_3 = *(uint *)(param_1 + 0x4c);
          return;
        }
      }
      else if (0x22 < uVar1 || 0x4000 >= uVar2) {
        return;
      }
      param_1 = param_1 + uVar1 * 4;
      if (0x3fff < *(int *)(param_1 + 0x28) - 1U) {
        return;
      }
    }
    *param_2 = uVar1 - 1;
    *param_3 = *(uint *)(param_1 + 0x28);
  }
  return;
}
