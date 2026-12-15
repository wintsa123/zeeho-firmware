// 功能：实现 ohci_hub_control：处理相关业务逻辑；调用 DataSynchronizationBarrier、msleep，操作全局量 LAB_00010798，按多分支选择处理路径，包含循环遍历。
// 名称：ohci_hub_control
// 地址：0x106a0
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ohci_hub_control(int param_1,uint param_2,uint param_3,int param_4,uint *param_5)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  iVar12 = *(int *)(param_1 + 0x348);
  if ((~*(uint *)(param_1 + 0xa8) & 1) != 0) {
    return 0xffffff94;
  }
  if (param_2 == 0x2303) {
    if ((param_4 != 0) && (param_4 <= iVar12)) {
      uVar4 = param_4 - 1U & 0xffff;
      if (param_3 == 4) {
        piVar10 = (int *)(*(int *)(param_1 + 0x188) + (uVar4 + 0x15) * 4);
        uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x3c);
        DataSynchronizationBarrier(0xf);
        iVar12 = 6;
        while( true ) {
          iVar11 = 0x14;
          while( true ) {
            iVar8 = *piVar10;
            DataSynchronizationBarrier(0xf);
            if (iVar8 == -1) {
              return 0xffffff94;
            }
            if (-1 < iVar8 << 0x1b) break;
            (*_dma_release_from_coherent)(0x66665b0);
            iVar11 = iVar11 + -1;
            if (iVar11 == 0) {
              return 0;
            }
          }
          if (-1 < iVar8 << 0x1f) {
            return 0;
          }
          if (iVar8 << 0xb < 0) {
            DataSynchronizationBarrier(0xe);
            *piVar10 = 0x100000;
          }
          DataSynchronizationBarrier(0xe);
          *piVar10 = 0x10;
          msleep(10);
          DataSynchronizationBarrier(0xf);
          if (-1 < (*(int *)(*(int *)(param_1 + 0x188) + 0x3c) - (int)(short)((short)uVar7 + 0x32))
                   * 0x10000) break;
          iVar12 = iVar12 + -1;
          if (iVar12 == 0) {
            return 0;
          }
        }
        return 0;
      }
      if (param_3 == 8) {
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(*(int *)(param_1 + 0x188) + (uVar4 + 0x15) * 4) = 0x100;
        return 0;
      }
      if (param_3 == 2) {
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(*(int *)(param_1 + 0x188) + (uVar4 + 0x15) * 4) = 4;
        return 0;
      }
    }
  }
  else if (param_2 < 0x2304) {
    if (param_2 == 0x2003) {
      if (param_3 < 2) {
        return 0;
      }
    }
    else if (param_2 == 0x2301) {
      if ((param_4 != 0) && (param_4 <= iVar12)) {
        switch(param_3) {
        case 1:
          uVar7 = 1;
          break;
        case 2:
          uVar7 = 8;
          break;
        default:
          goto LAB_00010798;
        case 8:
          uVar7 = 0x200;
          break;
        case 0x10:
          uVar7 = 0x10000;
          break;
        case 0x11:
          uVar7 = 0x20000;
          break;
        case 0x12:
          uVar7 = 0x40000;
          break;
        case 0x13:
          uVar7 = 0x80000;
          break;
        case 0x14:
          uVar7 = 0x100000;
        }
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(*(int *)(param_1 + 0x188) + ((param_4 - 1U & 0xffff) + 0x15) * 4) = uVar7;
        return 0;
      }
    }
    else if (param_2 == 0x2001) {
      if (param_3 == 0) {
        return 0;
      }
      if (param_3 == 1) {
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x50) = 0x20000;
        return 0;
      }
    }
  }
  else {
    if (param_2 == 0xa006) {
      uVar4 = *(uint *)(*(int *)(param_1 + 0x188) + 0x48);
      DataSynchronizationBarrier(0xf);
      if (uVar4 == 0xffffffff) {
        *(undefined4 *)(param_1 + 0x344) = 0;
        uVar1 = 0x1000;
        uVar9 = 0x100;
        uVar13 = 0x200;
        cVar3 = -1;
      }
      else {
        if (*(int *)(param_1 + 0x3dc) << 0x1f < 0) {
          while ((uVar4 & 0xfc0fe000) != 0) {
            uVar4 = *(uint *)(*(int *)(param_1 + 0x188) + 0x48);
            DataSynchronizationBarrier(0xf);
          }
        }
        cVar3 = (char)(uVar4 >> 0x18);
        uVar13 = uVar4 & 0x200;
        uVar9 = uVar4 & 0x100;
        uVar1 = uVar4 & 0x1000;
      }
      *(char *)((int)param_5 + 5) = cVar3;
      *(char *)((int)param_5 + 1) = ')';
      *(char *)((int)param_5 + 6) = '\0';
      *(char *)((int)param_5 + 2) = (char)*(undefined4 *)(param_1 + 0x348);
      uVar5 = *(uint *)(param_1 + 0x348);
      uVar6 = uVar5 & ~((int)uVar5 >> 0x20);
      if ((int)uVar5 < 0) {
        uVar6 = uVar5 + 7;
      }
      if (uVar13 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
      *(char *)param_5 = (char)((int)uVar6 >> 3) * '\x02' + '\t';
      if (uVar9 != 0) {
        uVar2 = uVar2 | 1;
      }
      if (uVar1 == 0) {
        if ((int)(uVar4 << 0x14) < 0) {
          uVar2 = uVar2 | 8;
        }
      }
      else {
        uVar2 = uVar2 | 0x10;
      }
      *(ushort *)((int)param_5 + 3) = uVar2;
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x4c);
      DataSynchronizationBarrier(0xf);
      *(char *)((int)param_5 + 7) = (char)uVar7;
      *(undefined2 *)(param_5 + 2) = 0xffff;
      *(char *)((int)param_5 + 10) = -1;
      if (*(int *)(param_1 + 0x348) < 8) {
        *(char *)(param_5 + 2) = -1;
      }
      else {
        *(char *)((int)param_5 + 9) = -1;
        *(char *)(param_5 + 2) = (char)((uint)uVar7 >> 8);
      }
      return 0;
    }
    if (param_2 == 0xa300) {
      if ((param_4 != 0) && (param_4 <= iVar12)) {
        iVar12 = ((param_4 - 1U & 0xffff) + 0x15) * 4;
        uVar4 = *(uint *)(*(int *)(param_1 + 0x188) + iVar12);
        DataSynchronizationBarrier(0xf);
        if (uVar4 == 0xffffffff) {
          *(undefined4 *)(param_1 + 0x344) = 0;
        }
        else if (*(int *)(param_1 + 0x3dc) << 0x1f < 0) {
          while ((uVar4 & 0xffe0fce0) != 0) {
            uVar4 = *(uint *)(*(int *)(param_1 + 0x188) + iVar12);
            DataSynchronizationBarrier(0xf);
          }
        }
        *param_5 = uVar4;
        return 0;
      }
    }
    else if (param_2 == 0xa000) {
      DataSynchronizationBarrier(0xf);
      *param_5 = *(uint *)(*(int *)(param_1 + 0x188) + 0x50) & 0x7fff7fff;
      return 0;
    }
  }
LAB_00010798:
  return 0xffffffe0;
}
