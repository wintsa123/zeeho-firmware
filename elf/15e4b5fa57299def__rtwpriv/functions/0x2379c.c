// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002375e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002379c
// 地址：0x2379c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002379c(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint local_220 [128];

  puVar5 = param_1 + 1;
  *(uint **)(param_2 + 4) = puVar5;
  puVar4 = local_220;
  *(uint *)(param_2 + 8) = (uint)puVar5 | 1;
  local_220[0] = *param_1;
  while( true ) {
    puVar4 = puVar4 + 2;
    puVar6 = (uint *)puVar4[-2];
    if (puVar6 == puVar5) break;
    uVar1 = FUN_0002375e(param_2,puVar6);
    puVar4[-1] = uVar1;
    if ((int)uVar1 < 0) {
      *puVar4 = puVar6[1];
    }
    else {
      *puVar4 = puVar6[2] & 0xfffffffe;
    }
  }
  puVar5 = puVar4 + -6;
  puVar4[-2] = param_2;
  do {
    if (puVar5 + 2 < local_220) {
      *param_1 = local_220[0];
      *(uint *)(local_220[0] + 8) = *(uint *)(local_220[0] + 8) & 0xfffffffe;
      return;
    }
    uVar1 = puVar5[2];
    if ((int)puVar5[3] < 0) {
      uVar3 = puVar5[4];
      *(uint *)(uVar1 + 4) = uVar3;
      if (-1 < *(int *)(uVar3 + 8) << 0x1f) {
        return;
      }
      uVar2 = *(uint *)(*(int *)(uVar3 + 4) + 8);
      if ((int)(uVar2 << 0x1f) < 0) {
        *(uint *)(*(int *)(uVar3 + 4) + 8) = uVar2 & 0xfffffffe;
        uVar3 = *(uint *)(uVar1 + 4);
        *(uint *)(uVar1 + 4) = *(uint *)(uVar3 + 8) & 0xfffffffe;
        *(uint *)(uVar3 + 8) = uVar1 | *(uint *)(uVar3 + 8) & 1;
        uVar1 = uVar3;
      }
    }
    else {
      uVar3 = puVar5[4];
      uVar2 = *(uint *)(uVar1 + 8) & 1;
      *(uint *)(uVar1 + 8) = uVar3 | uVar2;
      if (-1 < *(int *)(uVar3 + 8) << 0x1f) {
        return;
      }
      uVar7 = *(uint *)(*(int *)(uVar1 + 4) + 8);
      if ((uVar7 & 1) == 0) {
        uVar2 = uVar3 & 1 | uVar2;
        uVar3 = uVar3 & 0xfffffffe;
        *(uint *)(uVar1 + 8) = *(uint *)(uVar3 + 4) | uVar2;
        *(uint *)(uVar3 + 4) = uVar1;
        *(uint *)(uVar3 + 8) = uVar2 | *(uint *)(uVar3 + 8) & 0xfffffffe;
        *(uint *)(uVar1 + 8) = *(uint *)(uVar1 + 8) | 1;
        uVar1 = uVar3;
      }
      else {
        *(uint *)(*(int *)(uVar1 + 4) + 8) = uVar7 & 0xfffffffe;
        *(uint *)(uVar3 + 8) = *(uint *)(uVar3 + 8) & 0xfffffffe;
        *(uint *)(uVar1 + 8) = *(uint *)(uVar1 + 8) | 1;
      }
    }
    puVar5[2] = uVar1;
    puVar5 = puVar5 + -2;
  } while( true );
}
