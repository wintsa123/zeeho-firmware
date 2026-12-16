// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、__aeabi_uidiv，操作全局量 LAB_0001008c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010024
// 地址：0x10024
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00010024(int *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;

  *param_2 = *param_2 | 0x4000;
  DataSynchronizationBarrier(0xe);
  *(undefined1 *)(param_2 + 0xc) = 1;
  if (*(char *)((int)param_2 + 0x31) == '\x02') {
    if (param_2[7] == 0) {
      if (param_2[3] == 0) {
        uVar5 = param_1[0x91];
        param_1[0x91] = uVar5 & 0xffffffef;
        DataSynchronizationBarrier(0xe);
        *(uint *)(*param_1 + 4) = uVar5 & 0xffffffef;
      }
      else {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*param_1 + 0x20) = param_2[3];
      }
    }
    else {
      *(uint *)(param_2[7] + 0x18) = param_2[6];
      *(uint *)(param_2[7] + 0xc) = param_2[3];
    }
    if ((uint *)param_1[5] == param_2) {
      uVar5 = param_2[7];
      param_1[5] = uVar5;
      goto joined_r0x000100e6;
    }
  }
  else {
    if (*(char *)((int)param_2 + 0x31) != '\x03') {
      uVar5 = (uint)*(byte *)((int)param_2 + 0x32);
      if (uVar5 < 0x20) {
        do {
          puVar4 = (uint *)param_1[uVar5 + 6];
          if (puVar4 != (uint *)0x0) {
            if (param_2 == puVar4) {
              puVar3 = (uint *)(param_1 + uVar5 + 6);
              puVar4 = (uint *)((uVar5 + 6) * 4 + -0x18 + param_1[1]);
            }
            else {
              do {
                puVar3 = puVar4;
                puVar4 = (uint *)puVar3[6];
                if (puVar4 == (uint *)0x0) goto LAB_0001008c;
              } while (param_2 != puVar4);
              puVar4 = puVar3 + 3;
              puVar3 = puVar3 + 6;
            }
            *puVar4 = param_2[3];
            *puVar3 = param_2[6];
          }
LAB_0001008c:
          param_1[uVar5 + 0x71] = param_1[uVar5 + 0x71] - (uint)*(ushort *)((int)param_2 + 0x36);
          uVar2 = (uint)(ushort)param_2[0xd];
          uVar5 = uVar5 + uVar2;
        } while ((int)uVar5 < 0x20);
      }
      else {
        uVar2 = (uint)(ushort)param_2[0xd];
      }
      uVar1 = __aeabi_uidiv(*(undefined2 *)((int)param_2 + 0x36),uVar2);
      param_1[-0x53] = param_1[-0x53] - (uint)uVar1;
      return;
    }
    if (param_2[7] == 0) {
      if (param_2[3] == 0) {
        uVar5 = param_1[0x91];
        param_1[0x91] = uVar5 & 0xffffffdf;
        DataSynchronizationBarrier(0xe);
        *(uint *)(*param_1 + 4) = uVar5 & 0xffffffdf;
      }
      else {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*param_1 + 0x28) = param_2[3];
      }
    }
    else {
      *(uint *)(param_2[7] + 0x18) = param_2[6];
      *(uint *)(param_2[7] + 0xc) = param_2[3];
    }
    if ((uint *)param_1[4] == param_2) {
      uVar5 = param_2[7];
      param_1[4] = uVar5;
joined_r0x000100e6:
      if (uVar5 == 0) {
        return;
      }
      *(undefined4 *)(uVar5 + 0x18) = 0;
      return;
    }
  }
  if (param_2[6] == 0) {
    return;
  }
  *(uint *)(param_2[6] + 0x1c) = param_2[7];
  return;
}
