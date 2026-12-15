// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00017ab0、FUN_00017d44、SBORROW4，操作全局量 LAB_00018002、LAB_00018116，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017ea0
// 地址：0x17ea0
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

int FUN_00017ea0(int param_1,void *param_2,int param_3,void *param_4,uint param_5)

{
  int *__dest;
  int *__dest_00;
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int local_214;
  int local_210;
  int local_20c;
  uint local_204;
  int local_1f4 [34];
  int local_16c;
  int local_168;
  int local_160;
  int aiStack_15c [34];
  int local_d4;
  int local_d0;
  int local_c8;
  int iStack_c4;
  int local_c0 [33];
  int local_3c;
  int local_38;

  __dest = aiStack_15c + 1;
  __dest_00 = local_1f4 + 1;
  memcpy(__dest,param_2,0x98);
  piVar10 = (int *)(param_1 + 0x1944);
  memcpy(local_c0,__dest,0x98);
  memcpy(__dest_00,param_4,0x98);
  puVar2 = (undefined4 *)(param_1 + 0x1b40);
  puVar9 = (uint *)(param_1 + 0x1b10);
  piVar11 = (int *)(param_1 + 0x1b0c);
  local_210 = (**(code **)(*(int *)(param_1 + 0x1b44) + 0x18))
                        (*puVar2,piVar10,__dest_00,param_5,piVar11,puVar9);
  iVar7 = local_168;
  if (local_210 == 0x7fffffff) {
    return 0;
  }
  if (local_210 < 0) {
    return local_210;
  }
  if (local_210 == 0) {
    iVar7 = *(int *)(param_1 + 0x1b14);
    local_204 = param_5;
  }
  else {
    if (local_160 == 0) {
      if (-1 < local_16c + -1) {
        piVar13 = __dest_00 + local_16c;
        iVar3 = local_168 * (local_16c * local_210 + local_16c + -1);
        do {
          piVar13 = piVar13 + -1;
          *piVar13 = local_1f4[1] + iVar3;
          iVar3 = iVar3 - iVar7;
        } while (piVar13 != __dest_00);
      }
    }
    else if (0 < local_16c) {
      piVar13 = local_1f4;
      piVar5 = piVar13 + local_16c;
      iVar7 = local_168 * local_210;
      do {
        piVar13 = piVar13 + 1;
        *piVar13 = *piVar13 + iVar7;
      } while (piVar13 != piVar5);
    }
    iVar7 = 0;
    *(undefined4 *)(param_1 + 0x1b14) = 0;
    local_204 = param_5 - local_210;
  }
  local_20c = 0;
  uVar6 = *(uint *)(param_1 + 0x1b10);
  uVar8 = local_204;
  local_214 = param_3;
  if (iVar7 != 0) goto LAB_00018002;
  if (uVar6 != 0) goto LAB_00018116;
LAB_00017f48:
  do {
    uVar6 = 0;
    uVar8 = local_204;
    if (*(int *)(param_1 + 0x1b18) == 0 && (int)local_204 < 1) goto LAB_00018016;
LAB_00017f64:
    piVar13 = local_1f4;
    *piVar11 = 0;
    iVar3 = (**(code **)(*(int *)(param_1 + 0x1b44) + 8))
                      (*puVar2,__dest,local_214,__dest_00,uVar8 & ~((int)uVar8 >> 0x1f),piVar13);
    iVar7 = local_168;
    local_214 = local_214 - iVar3;
    local_20c = local_20c + iVar3;
    if (local_c8 == 0) {
      if (-1 < local_d4 + -1) {
        piVar5 = __dest + local_d4;
        iVar3 = local_d0 * (local_d4 * iVar3 + local_d4 + -1);
        do {
          piVar5 = piVar5 + -1;
          *piVar5 = aiStack_15c[1] + iVar3;
          iVar3 = iVar3 - local_d0;
        } while (__dest != piVar5);
      }
    }
    else if (0 < local_d4) {
      piVar5 = aiStack_15c;
      piVar12 = piVar5 + local_d4;
      iVar3 = local_d0 * iVar3;
      do {
        piVar5 = piVar5 + 1;
        *piVar5 = *piVar5 + iVar3;
      } while (piVar12 != piVar5);
    }
    uVar8 = uVar8 - local_1f4[0];
    if (local_160 == 0) {
      if (-1 < local_16c + -1) {
        piVar13 = __dest_00 + local_16c;
        iVar3 = local_168 * (local_16c * local_1f4[0] + local_16c + -1);
        do {
          piVar13 = piVar13 + -1;
          *piVar13 = local_1f4[1] + iVar3;
          iVar3 = iVar3 - iVar7;
        } while (__dest_00 != piVar13);
      }
    }
    else if (0 < local_16c) {
      piVar5 = piVar13 + local_16c;
      do {
        piVar13 = piVar13 + 1;
        *piVar13 = *piVar13 + local_168 * local_1f4[0];
      } while (piVar5 != piVar13);
    }
    uVar6 = *puVar9;
LAB_00018016:
    iVar7 = local_38;
    iVar3 = *piVar11;
    if ((*(int *)(param_1 + 0x19d0) < (int)(iVar3 + uVar6 + uVar8)) &&
       ((int)(uVar8 + uVar6) <= iVar3)) {
      if (*(int *)(param_1 + 0x19d4) == 0) {
        if (-1 < local_3c + -1) {
          piVar13 = local_c0 + local_3c;
          iVar3 = local_38 * (local_3c * iVar3 + local_3c + -1) + *piVar10;
          do {
            piVar13 = piVar13 + -1;
            *piVar13 = iVar3;
            iVar3 = iVar3 - iVar7;
          } while (local_c0 != piVar13);
        }
      }
      else if (0 < local_3c) {
        iVar7 = local_3c * 4;
        piVar13 = (int *)(param_1 + 0x1940);
        piVar5 = &iStack_c4;
        iVar3 = local_38 * iVar3;
        do {
          piVar13 = piVar13 + 1;
          piVar5 = piVar5 + 1;
          *piVar5 = *piVar13 + iVar3;
        } while ((int *)(param_1 + iVar7 + 0x1940) != piVar13);
      }
      FUN_00017ab0(piVar10,local_c0);
      *piVar11 = 0;
    }
    else {
      iVar7 = FUN_00017d44(piVar10);
      if (iVar7 < 0) {
        return iVar7;
      }
    }
    iVar7 = local_38;
    if (uVar8 == 0) {
LAB_00018280:
      *(uint *)(param_1 + 0x1b14) = (uint)(local_214 != 0);
      return local_20c;
    }
    uVar6 = *puVar9;
    if (uVar6 == 0) {
      bVar1 = false;
      local_204 = 0;
    }
    else {
      uVar4 = uVar6 + 2;
      iVar3 = 0;
      if (local_214 != 0) {
        iVar3 = uVar4 - uVar8;
      }
      if (iVar3 < 0 == (local_214 != 0 && SBORROW4(uVar4,uVar8))) {
        bVar1 = false;
        local_204 = 0;
      }
      else {
        bVar1 = true;
        local_204 = uVar8 - uVar4;
        uVar8 = uVar4;
      }
    }
    if (*(int *)(param_1 + 0x19d4) == 0) {
      if (-1 < local_3c + -1) {
        piVar13 = local_c0 + local_3c;
        iVar3 = local_38 * (local_3c * (uVar6 + *piVar11) + local_3c + -1) + *piVar10;
        do {
          piVar13 = piVar13 + -1;
          *piVar13 = iVar3;
          iVar3 = iVar3 - iVar7;
        } while (local_c0 != piVar13);
      }
    }
    else if (0 < local_3c) {
      iVar7 = local_3c * 4;
      piVar13 = (int *)(param_1 + 0x1940);
      piVar5 = &iStack_c4;
      iVar3 = local_38 * (uVar6 + *piVar11);
      do {
        piVar13 = piVar13 + 1;
        piVar5 = piVar5 + 1;
        *piVar5 = *piVar13 + iVar3;
      } while ((int *)(param_1 + iVar7 + 0x1940) != piVar13);
    }
    FUN_00017ab0(local_c0,__dest_00,uVar8);
    iVar7 = local_168;
    uVar6 = *puVar9 + uVar8;
    *puVar9 = uVar6;
    if (local_160 == 0) {
      if (-1 < local_16c + -1) {
        piVar13 = __dest_00 + local_16c;
        iVar3 = local_168 * (local_16c * uVar8 + local_16c + -1);
        do {
          piVar13 = piVar13 + -1;
          *piVar13 = local_1f4[1] + iVar3;
          iVar3 = iVar3 - iVar7;
        } while (__dest_00 != piVar13);
      }
    }
    else if (0 < local_16c) {
      piVar13 = local_1f4;
      piVar5 = piVar13 + local_16c;
      iVar7 = local_168 * uVar8;
      do {
        piVar13 = piVar13 + 1;
        *piVar13 = *piVar13 + iVar7;
      } while (piVar5 != piVar13);
    }
    if (uVar6 != uVar8) {
      bVar1 = true;
    }
    *(undefined4 *)(param_1 + 0x1b14) = 0;
    if (!bVar1) goto LAB_00018280;
    local_210 = local_210 + uVar8;
    if (uVar6 == 0) goto LAB_00017f48;
LAB_00018116:
    iVar7 = local_38;
    if (*(int *)(param_1 + 0x19d4) == 0) {
      if (-1 < local_3c + -1) {
        piVar13 = local_c0 + local_3c;
        iVar3 = local_38 * (local_3c * *piVar11 + local_3c + -1) + *piVar10;
        do {
          piVar13 = piVar13 + -1;
          *piVar13 = iVar3;
          iVar3 = iVar3 - iVar7;
        } while (piVar13 != local_c0);
      }
    }
    else if (0 < local_3c) {
      iVar7 = local_3c * 4;
      piVar5 = (int *)(param_1 + 0x1940);
      piVar13 = &iStack_c4;
      iVar3 = local_38 * *piVar11;
      do {
        piVar5 = piVar5 + 1;
        piVar13 = piVar13 + 1;
        *piVar13 = *piVar5 + iVar3;
      } while (piVar5 != (int *)(param_1 + iVar7 + 0x1940));
    }
    piVar13 = local_1f4;
    iVar3 = (**(code **)(*(int *)(param_1 + 0x1b44) + 8))
                      (*puVar2,__dest,local_214,local_c0,uVar6,piVar13);
    iVar7 = local_168;
    local_214 = local_214 - iVar3;
    local_20c = local_20c + iVar3;
    if (local_c8 == 0) {
      if (-1 < local_d4 + -1) {
        piVar5 = __dest + local_d4;
        iVar3 = local_d0 * (local_d4 * iVar3 + local_d4 + -1);
        do {
          piVar5 = piVar5 + -1;
          *piVar5 = aiStack_15c[1] + iVar3;
          iVar3 = iVar3 - local_d0;
        } while (piVar5 != __dest);
      }
    }
    else if (0 < local_d4) {
      piVar5 = aiStack_15c;
      piVar12 = piVar5 + local_d4;
      iVar3 = local_d0 * iVar3;
      do {
        piVar5 = piVar5 + 1;
        *piVar5 = *piVar5 + iVar3;
      } while (piVar5 != piVar12);
    }
    uVar4 = *puVar9;
    uVar6 = uVar4 - local_1f4[0];
    *puVar9 = uVar6;
    *piVar11 = *piVar11 + local_1f4[0];
    if (local_204 == 0) goto LAB_00018280;
    uVar8 = local_204;
    if (local_210 < (int)uVar6) {
LAB_00018002:
      uVar4 = uVar8;
      if ((int)uVar8 < 1) {
        uVar4 = *(uint *)(param_1 + 0x1b18);
      }
      if ((uVar4 == 0) || (uVar6 != 0)) goto LAB_00018016;
      goto LAB_00017f64;
    }
    iVar3 = local_1f4[0] - uVar4;
    if (local_160 == 0) {
      if (-1 < local_16c + -1) {
        piVar13 = __dest_00 + local_16c;
        iVar3 = local_168 * (local_16c * iVar3 + local_16c + -1);
        do {
          piVar13 = piVar13 + -1;
          *piVar13 = local_1f4[1] + iVar3;
          iVar3 = iVar3 - iVar7;
        } while (__dest_00 != piVar13);
      }
    }
    else if (0 < local_16c) {
      piVar5 = piVar13 + local_16c;
      do {
        piVar13 = piVar13 + 1;
        *piVar13 = *piVar13 + local_168 * iVar3;
      } while (piVar5 != piVar13);
    }
    local_204 = local_204 + uVar6;
    *puVar9 = 0;
    local_210 = 0;
    *piVar11 = 0;
  } while( true );
}
