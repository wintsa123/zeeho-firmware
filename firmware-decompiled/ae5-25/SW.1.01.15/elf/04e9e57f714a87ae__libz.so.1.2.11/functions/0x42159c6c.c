// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_42159d94、LAB_42159d7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42159c6c
// 地址：0x42159c6c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void FUN_42159c6c(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  ushort uVar12;
  uint uVar13;
  uint local_30;

  if (*(ushort *)(param_2 + 2) == 0) {
    iVar8 = 3;
    iVar7 = 0x8a;
  }
  else {
    iVar8 = 4;
    iVar7 = 7;
  }
  if (param_3 < 0) {
    return;
  }
  iVar2 = param_2 + param_3 * 4;
  uVar13 = 0xffffffff;
  puVar5 = (uint *)(param_1 + 0x16bc);
  puVar4 = (ushort *)(param_1 + 0x16b8);
  iVar3 = 0;
  local_30 = (uint)*(ushort *)(param_2 + 2);
  do {
    uVar6 = (uint)*(ushort *)(param_2 + 6);
    iVar11 = iVar3 + 1;
    if (iVar11 < iVar7) {
      if (uVar6 != local_30) {
        if (iVar8 <= iVar11) goto LAB_42159d94;
        iVar8 = param_1 + local_30 * 4;
        uVar13 = *puVar5;
        uVar9 = (uint)*(ushort *)(iVar8 + 0xa7e);
        uVar12 = *(ushort *)(iVar8 + 0xa7c);
        if ((int)(0x10 - uVar9) < (int)uVar13) {
          iVar7 = *(int *)(param_1 + 0x14);
          uVar1 = uVar12 << (uVar13 & 0xff) | *puVar4;
          *puVar4 = uVar1;
          *(int *)(param_1 + 0x14) = iVar7 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar7) = (char)uVar1;
          iVar7 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar7 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar7) = (char)(*puVar4 >> 8);
          uVar9 = (uVar9 - 0x10) + *puVar5;
          uVar12 = (ushort)((int)(uint)uVar12 >> (0x10 - *puVar5 & 0xff));
          *puVar4 = uVar12;
          *puVar5 = uVar9;
        }
        else {
          uVar9 = uVar9 + uVar13;
          uVar12 = uVar12 << (uVar13 & 0xff) | *puVar4;
          *puVar4 = uVar12;
          *puVar5 = uVar9;
        }
        if (iVar3 != 0) {
          uVar13 = (uint)*(ushort *)(iVar8 + 0xa7e);
          uVar1 = *(ushort *)(iVar8 + 0xa7c);
          if ((int)(0x10 - uVar13) < (int)uVar9) {
            iVar7 = *(int *)(param_1 + 0x14);
            uVar12 = uVar1 << (uVar9 & 0xff) | uVar12;
            *puVar4 = uVar12;
            *(int *)(param_1 + 0x14) = iVar7 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar7) = (char)uVar12;
            iVar7 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar7 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar7) = (char)(*puVar4 >> 8);
            uVar13 = (uVar13 - 0x10) + *puVar5;
            uVar12 = (ushort)((int)(uint)uVar1 >> (0x10 - *puVar5 & 0xff));
            *puVar4 = uVar12;
            *puVar5 = uVar13;
          }
          else {
            uVar13 = uVar13 + uVar9;
            uVar12 = uVar1 << (uVar9 & 0xff) | uVar12;
            *puVar4 = uVar12;
            *puVar5 = uVar13;
          }
          if (iVar3 != 1) {
            uVar9 = (uint)*(ushort *)(iVar8 + 0xa7e);
            uVar1 = *(ushort *)(iVar8 + 0xa7c);
            if ((int)(0x10 - uVar9) < (int)uVar13) {
              iVar8 = *(int *)(param_1 + 0x14);
              uVar12 = uVar1 << (uVar13 & 0xff) | uVar12;
              *puVar4 = uVar12;
              *(int *)(param_1 + 0x14) = iVar8 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)uVar12;
              iVar8 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar8 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)(*puVar4 >> 8);
              *puVar4 = (ushort)((int)(uint)uVar1 >> (0x10 - *puVar5 & 0xff));
              *puVar5 = (uVar9 - 0x10) + *puVar5;
            }
            else {
              *puVar4 = uVar1 << (uVar13 & 0xff) | uVar12;
              *puVar5 = uVar9 + uVar13;
            }
          }
        }
        if (uVar6 != 0) goto LAB_42159d7c;
        goto LAB_42159eec;
      }
    }
    else {
LAB_42159d94:
      if (local_30 == 0) {
        if (iVar11 < 0xb) {
          uVar13 = (uint)*(ushort *)(param_1 + 0xac2);
          uVar9 = *puVar5;
          uVar12 = *(ushort *)(param_1 + 0xac0);
          if ((int)(0x10 - uVar13) < (int)uVar9) {
            iVar8 = *(int *)(param_1 + 0x14);
            uVar1 = uVar12 << (uVar9 & 0xff) | *puVar4;
            *puVar4 = uVar1;
            *(int *)(param_1 + 0x14) = iVar8 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)uVar1;
            iVar8 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar8 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)(*puVar4 >> 8);
            uVar9 = *puVar5;
            uVar13 = (uVar13 - 0x10) + uVar9;
            *puVar5 = uVar13;
            uVar12 = (ushort)((int)(uint)uVar12 >> (0x10 - uVar9 & 0xff));
          }
          else {
            uVar13 = uVar13 + uVar9;
            uVar12 = uVar12 << (uVar9 & 0xff) | *puVar4;
            *puVar5 = uVar13;
          }
          if ((int)uVar13 < 0xe) {
            sVar10 = (short)iVar3 + -2;
            uVar9 = uVar13 + 3;
LAB_4215a1b6:
            *puVar4 = uVar12 | sVar10 << (uVar13 & 0xff);
            *puVar5 = uVar9;
          }
          else {
            iVar8 = *(int *)(param_1 + 0x14);
            uVar9 = iVar3 - 2U & 0xffff;
            uVar12 = uVar12 | (ushort)(uVar9 << (uVar13 & 0xff));
            *puVar4 = uVar12;
            *(int *)(param_1 + 0x14) = iVar8 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)uVar12;
            iVar8 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar8 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)(*puVar4 >> 8);
            *puVar4 = (ushort)((int)uVar9 >> (0x10 - *puVar5 & 0xff));
            *puVar5 = *puVar5 - 0xd;
          }
        }
        else {
          uVar13 = (uint)*(ushort *)(param_1 + 0xac6);
          uVar9 = *puVar5;
          uVar12 = *(ushort *)(param_1 + 0xac4);
          if ((int)(0x10 - uVar13) < (int)uVar9) {
            iVar8 = *(int *)(param_1 + 0x14);
            uVar1 = uVar12 << (uVar9 & 0xff) | *puVar4;
            *puVar4 = uVar1;
            *(int *)(param_1 + 0x14) = iVar8 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)uVar1;
            iVar8 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar8 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)(*puVar4 >> 8);
            uVar9 = *puVar5;
            uVar13 = (uVar13 - 0x10) + uVar9;
            *puVar5 = uVar13;
            uVar12 = (ushort)((int)(uint)uVar12 >> (0x10 - uVar9 & 0xff));
          }
          else {
            uVar13 = uVar13 + uVar9;
            *puVar5 = uVar13;
            uVar12 = uVar12 << (uVar9 & 0xff) | *puVar4;
          }
          if ((int)uVar13 < 10) {
            sVar10 = (short)iVar11 + -0xb;
            uVar9 = uVar13 + 7;
            goto LAB_4215a1b6;
          }
          iVar8 = *(int *)(param_1 + 0x14);
          uVar9 = iVar3 - 10U & 0xffff;
          uVar12 = uVar12 | (ushort)(uVar9 << (uVar13 & 0xff));
          *puVar4 = uVar12;
          *(int *)(param_1 + 0x14) = iVar8 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)uVar12;
          iVar8 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar8 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)(*puVar4 >> 8);
          *puVar4 = (ushort)((int)uVar9 >> (0x10 - *puVar5 & 0xff));
          *puVar5 = *puVar5 - 9;
        }
      }
      else {
        if (local_30 == uVar13) {
          uVar13 = *puVar5;
          uVar12 = *puVar4;
        }
        else {
          iVar8 = param_1 + local_30 * 4;
          uVar9 = *puVar5;
          uVar13 = (uint)*(ushort *)(iVar8 + 0xa7e);
          uVar12 = *(ushort *)(iVar8 + 0xa7c);
          iVar11 = iVar3;
          if ((int)(0x10 - uVar13) < (int)uVar9) {
            iVar8 = *(int *)(param_1 + 0x14);
            uVar1 = uVar12 << (uVar9 & 0xff) | *puVar4;
            *puVar4 = uVar1;
            *(int *)(param_1 + 0x14) = iVar8 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)uVar1;
            iVar8 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar8 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)(*puVar4 >> 8);
            uVar9 = *puVar5;
            uVar13 = (uVar13 - 0x10) + uVar9;
            *puVar5 = uVar13;
            uVar12 = (ushort)((int)(uint)uVar12 >> (0x10 - uVar9 & 0xff));
          }
          else {
            uVar13 = uVar13 + uVar9;
            *puVar5 = uVar13;
            uVar12 = uVar12 << (uVar9 & 0xff) | *puVar4;
          }
        }
        uVar9 = (uint)*(ushort *)(param_1 + 0xabe);
        if ((int)(0x10 - uVar9) < (int)uVar13) {
          uVar1 = *(ushort *)(param_1 + 0xabc);
          iVar8 = *(int *)(param_1 + 0x14);
          uVar12 = uVar12 | uVar1 << (uVar13 & 0xff);
          *puVar4 = uVar12;
          *(int *)(param_1 + 0x14) = iVar8 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)uVar12;
          iVar8 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar8 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)(*puVar4 >> 8);
          uVar13 = *puVar5;
          uVar9 = uVar13 + (uVar9 - 0x10);
          *puVar5 = uVar9;
          uVar12 = (ushort)((int)(uint)uVar1 >> (0x10 - uVar13 & 0xff));
        }
        else {
          uVar9 = uVar9 + uVar13;
          *puVar5 = uVar9;
          uVar12 = uVar12 | *(short *)(param_1 + 0xabc) << (uVar13 & 0xff);
        }
        if ((int)uVar9 < 0xf) {
          *puVar4 = uVar12 | (short)iVar11 + -3 << (uVar9 & 0xff);
          *puVar5 = uVar9 + 2;
        }
        else {
          uVar1 = (short)iVar11 - 3;
          iVar8 = *(int *)(param_1 + 0x14);
          uVar12 = uVar12 | uVar1 << (uVar9 & 0xff);
          *puVar4 = uVar12;
          *(int *)(param_1 + 0x14) = iVar8 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)uVar12;
          iVar8 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar8 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar8) = (char)(*puVar4 >> 8);
          *puVar4 = (ushort)((int)(uint)uVar1 >> (0x10 - *puVar5 & 0xff));
          *puVar5 = *puVar5 - 0xe;
        }
      }
      if (uVar6 == 0) {
LAB_42159eec:
        iVar8 = 3;
        iVar7 = 0x8a;
        uVar13 = local_30;
        iVar11 = 0;
      }
      else if (uVar6 == local_30) {
        iVar8 = 3;
        iVar7 = 6;
        uVar13 = uVar6;
        iVar11 = 0;
      }
      else {
LAB_42159d7c:
        iVar8 = 4;
        iVar7 = 7;
        uVar13 = local_30;
        iVar11 = 0;
      }
    }
    iVar3 = iVar11;
    if (iVar2 == param_2) {
      return;
    }
    param_2 = param_2 + 4;
    local_30 = uVar6;
  } while( true );
}
