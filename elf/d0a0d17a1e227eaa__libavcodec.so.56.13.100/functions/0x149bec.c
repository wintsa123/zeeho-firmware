// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00149bec
// 地址：0x149bec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00149bec(byte *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = (uint)param_1[-1];
  uVar6 = (uint)*param_1;
  iVar4 = uVar5 - uVar6;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar4 < param_3) {
    bVar2 = param_1[-2];
    iVar4 = bVar2 - uVar5;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < param_4) {
      bVar1 = param_1[1];
      iVar4 = bVar1 - uVar6;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_4) {
        param_1[-1] = (byte)((int)((short)(ushort)bVar2 * 2 + uVar5 + (uint)bVar1 + 2) >> 2);
        *param_1 = (byte)((int)((short)(ushort)bVar1 * 2 + uVar6 + (uint)bVar2 + 2) >> 2);
      }
    }
  }
  uVar6 = (uint)param_1[param_2];
  uVar5 = (uint)param_1[param_2 + -1];
  iVar4 = uVar5 - uVar6;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar4 < param_3) {
    bVar2 = param_1[param_2 + -2];
    iVar4 = bVar2 - uVar5;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < param_4) {
      bVar1 = param_1[param_2 + 1];
      iVar4 = bVar1 - uVar6;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_4) {
        param_1[param_2 + -1] =
             (byte)((int)((short)(ushort)bVar2 * 2 + uVar5 + (uint)bVar1 + 2) >> 2);
        param_1[param_2] = (byte)((int)((short)(ushort)bVar1 * 2 + uVar6 + (uint)bVar2 + 2) >> 2);
      }
    }
  }
  iVar3 = param_2 * 2;
  uVar6 = (uint)param_1[param_2 * 2];
  uVar5 = (uint)param_1[iVar3 + -1];
  iVar4 = uVar5 - uVar6;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar4 < param_3) {
    bVar2 = param_1[iVar3 + -2];
    iVar4 = bVar2 - uVar5;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < param_4) {
      bVar1 = param_1[iVar3 + 1];
      iVar4 = bVar1 - uVar6;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_4) {
        param_1[iVar3 + -1] = (byte)((int)((short)(ushort)bVar2 * 2 + uVar5 + (uint)bVar1 + 2) >> 2)
        ;
        param_1[param_2 * 2] =
             (byte)((int)((short)(ushort)bVar1 * 2 + uVar6 + (uint)bVar2 + 2) >> 2);
      }
    }
  }
  iVar3 = param_2 * 3;
  uVar6 = (uint)param_1[param_2 * 3];
  uVar5 = (uint)param_1[iVar3 + -1];
  iVar4 = uVar5 - uVar6;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar4 < param_3) {
    bVar2 = param_1[iVar3 + -2];
    iVar4 = bVar2 - uVar5;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < param_4) {
      bVar1 = param_1[iVar3 + 1];
      iVar4 = bVar1 - uVar6;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_4) {
        param_1[iVar3 + -1] = (byte)((int)((short)(ushort)bVar2 * 2 + uVar5 + (uint)bVar1 + 2) >> 2)
        ;
        param_1[param_2 * 3] =
             (byte)((int)((short)(ushort)bVar1 * 2 + uVar6 + (uint)bVar2 + 2) >> 2);
      }
    }
  }
  iVar3 = param_2 * 4;
  uVar6 = (uint)param_1[param_2 * 4];
  uVar5 = (uint)param_1[iVar3 + -1];
  iVar4 = uVar5 - uVar6;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar4 < param_3) {
    bVar2 = param_1[iVar3 + -2];
    iVar4 = bVar2 - uVar5;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < param_4) {
      bVar1 = param_1[iVar3 + 1];
      iVar4 = bVar1 - uVar6;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_4) {
        param_1[iVar3 + -1] = (byte)((int)((short)(ushort)bVar2 * 2 + uVar5 + (uint)bVar1 + 2) >> 2)
        ;
        param_1[param_2 * 4] =
             (byte)((int)((short)(ushort)bVar1 * 2 + uVar6 + (uint)bVar2 + 2) >> 2);
      }
    }
  }
  iVar3 = param_2 * 5;
  uVar6 = (uint)param_1[param_2 * 5];
  uVar5 = (uint)param_1[iVar3 + -1];
  iVar4 = uVar5 - uVar6;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar4 < param_3) {
    bVar2 = param_1[iVar3 + -2];
    iVar4 = bVar2 - uVar5;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < param_4) {
      bVar1 = param_1[iVar3 + 1];
      iVar4 = bVar1 - uVar6;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_4) {
        param_1[iVar3 + -1] = (byte)((int)((short)(ushort)bVar2 * 2 + uVar5 + (uint)bVar1 + 2) >> 2)
        ;
        param_1[param_2 * 5] =
             (byte)((int)((short)(ushort)bVar1 * 2 + uVar6 + (uint)bVar2 + 2) >> 2);
      }
    }
  }
  iVar3 = param_2 * 6;
  uVar6 = (uint)param_1[param_2 * 6];
  uVar5 = (uint)param_1[iVar3 + -1];
  iVar4 = uVar5 - uVar6;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar4 < param_3) {
    bVar2 = param_1[iVar3 + -2];
    iVar4 = bVar2 - uVar5;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < param_4) {
      bVar1 = param_1[iVar3 + 1];
      iVar4 = bVar1 - uVar6;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_4) {
        param_1[iVar3 + -1] = (byte)((int)((short)(ushort)bVar2 * 2 + uVar5 + (uint)bVar1 + 2) >> 2)
        ;
        param_1[param_2 * 6] =
             (byte)((int)((short)(ushort)bVar1 * 2 + uVar6 + (uint)bVar2 + 2) >> 2);
      }
    }
  }
  iVar3 = param_2 * 7;
  uVar6 = (uint)param_1[param_2 * 7];
  uVar5 = (uint)param_1[iVar3 + -1];
  iVar4 = uVar5 - uVar6;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar4 < param_3) {
    bVar2 = param_1[iVar3 + -2];
    iVar4 = bVar2 - uVar5;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < param_4) {
      bVar1 = param_1[iVar3 + 1];
      iVar4 = bVar1 - uVar6;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < param_4) {
        param_1[iVar3 + -1] = (byte)((int)((short)(ushort)bVar2 * 2 + uVar5 + (uint)bVar1 + 2) >> 2)
        ;
        param_1[param_2 * 7] =
             (byte)((int)((short)(ushort)bVar1 * 2 + uVar6 + (uint)bVar2 + 2) >> 2);
      }
    }
  }
  return;
}
