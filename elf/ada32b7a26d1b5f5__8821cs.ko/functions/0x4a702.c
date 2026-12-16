// 功能：实现 count_rx_stats：检查条件或比较数据并返回判断结果；调用 CARRY4、_rtw_get_current_time，根据条件分支处理，读写参数对象字段。
// 名称：count_rx_stats
// 地址：0x4a702
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void count_rx_stats(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = *(uint *)(param_2 + 0xa4);
  iVar5 = (int)uVar4 >> 0x1f;
  uVar3 = *(uint *)(param_1 + 0x1260);
  *(uint *)(param_1 + 0x1260) = uVar3 + uVar4;
  *(uint *)(param_1 + 0x1264) = iVar5 + *(int *)(param_1 + 0x1264) + (uint)CARRY4(uVar3,uVar4);
  *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
  if (((*(int *)(param_2 + 0x34) != -1) || (*(short *)(param_2 + 0x38) != -1)) &&
     ((*(byte *)(param_2 + 0x34) & 1) == 0)) {
    *(int *)(param_1 + 0x614) = *(int *)(param_1 + 0x614) + 1;
  }
  if ((param_3 != 0) || (param_3 = *(int *)(param_2 + 0xbc), param_3 != 0)) {
    bVar1 = *(byte *)(param_2 + 0x46);
    uVar2 = _rtw_get_current_time();
    *(undefined4 *)(param_3 + 0x2c8) = uVar2;
    uVar3 = *(uint *)(param_3 + 0x308);
    *(uint *)(param_3 + 0x308) = uVar3 + 1;
    *(uint *)(param_3 + 0x30c) = *(int *)(param_3 + 0x30c) + (uint)(0xfffffffe < uVar3);
    uVar3 = *(uint *)(param_3 + 0x470);
    *(uint *)(param_3 + 0x470) = uVar3 + uVar4;
    *(uint *)(param_3 + 0x474) = iVar5 + *(int *)(param_3 + 0x474) + (uint)CARRY4(uVar3,uVar4);
    if ((*(short *)(param_2 + 0x46) == -1) && (*(int *)(param_2 + 0x48) == -1)) {
      uVar3 = *(uint *)(param_3 + 0x310);
      *(uint *)(param_3 + 0x310) = uVar3 + 1;
      *(uint *)(param_3 + 0x314) = *(int *)(param_3 + 0x314) + (uint)(0xfffffffe < uVar3);
      uVar3 = *(uint *)(param_3 + 0x478);
      *(uint *)(param_3 + 0x478) = uVar3 + uVar4;
      *(uint *)(param_3 + 0x47c) = iVar5 + *(int *)(param_3 + 0x47c) + (uint)CARRY4(uVar3,uVar4);
      if ((bVar1 & 1) != 0) {
        return;
      }
    }
    else if ((bVar1 & 1) != 0) {
      uVar3 = *(uint *)(param_3 + 0x318);
      *(uint *)(param_3 + 0x318) = uVar3 + 1;
      *(uint *)(param_3 + 0x31c) = *(int *)(param_3 + 0x31c) + (uint)(0xfffffffe < uVar3);
      uVar3 = *(uint *)(param_3 + 0x480);
      *(uint *)(param_3 + 0x480) = uVar3 + uVar4;
      *(uint *)(param_3 + 0x484) = iVar5 + *(int *)(param_3 + 0x484) + (uint)CARRY4(uVar3,uVar4);
      return;
    }
    iVar5 = param_3 + (uint)*(byte *)(param_2 + 0x54) * 4;
    *(int *)(iVar5 + 0x4ec) = *(int *)(iVar5 + 0x4ec) + 1;
    param_3 = param_3 + (uint)*(byte *)(param_2 + 0x25) * 8;
    uVar3 = *(uint *)(param_3 + 800);
    *(uint *)(param_3 + 800) = uVar3 + 1;
    *(uint *)(param_3 + 0x324) = *(int *)(param_3 + 0x324) + (uint)(0xfffffffe < uVar3);
  }
  return;
}
