// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_41e06f88
// 地址：0x41e06f88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e06f88(uint param_1,uint *param_2,uint *param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  param_1 = param_1 & 0xfffffffe;
  uVar1 = *(uint *)(param_1 + 4);
  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = uVar1 & 0xfffffffe;
  if (param_6 == 1) {
    *(uint *)(param_1 + 4) = uVar1 | 1;
    if (uVar3 != 0) {
      *(uint *)(uVar3 + 4) = *(uint *)(uVar3 + 4) & 0xfffffffe;
    }
  }
  else {
    if (uVar3 == 0 || uVar4 == 0) {
      return;
    }
    if (-1 < *(int *)(uVar3 + 4) << 0x1f) {
      return;
    }
    if (-1 < *(int *)(uVar4 + 4) << 0x1f) {
      return;
    }
    *(uint *)(param_1 + 4) = uVar1 | 1;
    *(uint *)(uVar3 + 4) = *(uint *)(uVar3 + 4) & 0xfffffffe;
  }
  if (uVar4 != 0) {
    *(uint *)(uVar4 + 4) = *(uint *)(uVar4 + 4) & 0xfffffffe;
  }
  if (param_2 != (uint *)0x0) {
    uVar2 = *param_2 & 0xfffffffe;
    uVar1 = *(uint *)(uVar2 + 4);
    if ((int)(uVar1 << 0x1f) < 0) {
      uVar5 = *param_3 & 0xfffffffe;
      if (0 < param_4 == 0 < param_5) {
        *param_3 = *param_3 & 1 | uVar2;
        *(uint *)(uVar2 + 4) = uVar1 & 0xfffffffe;
        *(uint *)(uVar5 + 4) = *(uint *)(uVar5 + 4) | 1;
        if (param_4 < 0) {
          *(uint *)(uVar5 + 4) = *(uint *)(uVar2 + 8) | 1;
          *(uint *)(uVar2 + 8) = uVar5;
        }
        else {
          uVar1 = *(uint *)(uVar2 + 4);
          *(uint *)(uVar5 + 8) = uVar1 & 0xfffffffe;
          *(uint *)(uVar2 + 4) = uVar1 & 1 | uVar5;
        }
      }
      else {
        *(uint *)(uVar2 + 4) = uVar1 | 1;
        *(uint *)(uVar5 + 4) = *(uint *)(uVar5 + 4) | 1;
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffe;
        if (param_4 < 0) {
          *(uint *)(uVar2 + 4) = uVar3 | *(uint *)(uVar2 + 4) & 1;
          *(uint *)(param_1 + 8) = uVar3 & 1 | uVar2;
          *(uint *)(uVar5 + 8) = uVar4;
          *(uint *)(param_1 + 4) = uVar5;
        }
        else {
          uVar1 = *(uint *)(uVar5 + 4);
          *(uint *)(uVar2 + 8) = uVar4;
          *(uint *)(param_1 + 4) = uVar2;
          *(uint *)(uVar5 + 4) = uVar3 | uVar1 & 1;
          *(uint *)(param_1 + 8) = uVar3 & 1 | uVar5;
        }
        *param_3 = param_1 | *param_3 & 1;
      }
    }
  }
  return;
}
