// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152e43c、memcmp、FUN_4152e826、FUN_4152ebf8，操作全局量 LAB_4152ec3e、LAB_4152ed58，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4152ec26
// 地址：0x4152ec26
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4152ec26(int param_1,int *param_2,ushort *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  ushort *__s1;
  int iVar6;
  int iVar7;
  int extraout_r2;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint __n;
  uint uVar12;
  int iVar13;
  ushort *__s2;
  ushort *puVar14;
  ushort *puVar15;
  uint uVar16;
  undefined8 uVar17;
  longlong lVar18;
  int local_60;
  int local_5c;

  puVar14 = *(ushort **)(param_1 + 4);
  iVar13 = *param_2;
  puVar15 = (ushort *)0x0;
  __s1 = puVar14;
LAB_4152ec3e:
  do {
    if (param_3 <= __s1) {
      *param_2 = iVar13;
      return;
    }
    if (0x10000 < iVar13) {
      return;
    }
    uVar9 = (uint)*__s1;
    if (((uVar9 - 0x81 < 3) || ((uVar9 & 0xfffffffd) == 0x85)) &&
       (puVar2 = (ushort *)FUN_4152e43c(__s1), puVar2[-2] == 0x78)) {
      iVar10 = *(int *)(param_1 + 8);
      iVar11 = ((int)puVar2 - (int)puVar14 >> 1) + 0x3fffffff;
      if (*(int *)(iVar10 + iVar11 * 4) == 0) {
        uVar16 = (int)puVar2 - (int)__s1;
        __n = uVar16 & 0xfffffffe;
        local_60 = 1;
        __s2 = puVar2;
        while (((uVar12 = (uint)*__s2, uVar9 == uVar12 &&
                (puVar3 = (ushort *)FUN_4152e43c(__s2), uVar16 == (int)puVar3 - (int)__s2)) &&
               (iVar4 = memcmp(__s1,__s2,__n), iVar4 == 0))) {
          local_60 = local_60 + 1;
          __s2 = puVar3;
        }
        if (local_60 != 2) {
          if (uVar12 - 0x92 < 2) {
            local_5c = 0;
            puVar3 = __s2;
            while ((uVar1 = puVar3[1], uVar1 == 0x83 && (puVar3[3] == uVar9))) {
              uVar17 = FUN_4152e43c(puVar3 + 3);
              puVar5 = (ushort *)uVar17;
              if ((((int)uVar16 >> 1) + 3 != (int)puVar5 - (int)puVar3 >> 1) ||
                 (iVar4 = memcmp(__s1,(void *)((ulonglong)uVar17 >> 0x20),__n), iVar4 != 0)) break;
              local_5c = local_5c + 1;
              if (*puVar5 != uVar12) goto LAB_4152ed58;
              puVar3 = puVar5;
            }
            if ((uVar9 == uVar1) && (local_5c != 0)) {
              uVar17 = FUN_4152e43c(puVar3 + 1);
              iVar4 = (int)uVar17;
              if ((((int)uVar16 >> 1) + 1 == iVar4 - (int)puVar3 >> 1) &&
                 (iVar6 = memcmp(__s1,(void *)((ulonglong)uVar17 >> 0x20),__n), iVar6 == 0)) {
                iVar6 = 0;
                iVar7 = iVar4;
                do {
                  if (*(short *)(iVar4 + iVar6 * 4) != 0x78) {
                    if (local_5c != iVar6) goto LAB_4152ed58;
                    break;
                  }
                  iVar6 = iVar6 + 1;
                  iVar7 = iVar7 + 4;
                } while (local_5c != iVar6);
                iVar4 = ((int)__s2 - (int)puVar14 >> 1) + 0x3fffffff;
                *(int *)(iVar10 + iVar4 * 4) = iVar7 - (int)__s2 >> 1;
                iVar4 = iVar10 + iVar4 * 4;
                if (uVar12 == 0x92) {
                  uVar8 = 0x27;
                }
                else {
                  uVar8 = 0x28;
                }
                *(undefined4 *)(iVar4 + 4) = uVar8;
                *(int *)(iVar4 + 8) = local_5c + 2;
                if (local_60 == 1) goto LAB_4152ed7a;
                local_60 = local_60 + -1;
                __s2 = __s2 + -(__s2[-1] + 2);
              }
            }
          }
LAB_4152ed58:
          if (2 < local_60) {
            *(int *)(iVar10 + iVar11 * 4) = (int)__s2 - (int)puVar2 >> 1;
            iVar10 = iVar11 * 4 + iVar10;
            *(undefined4 *)(iVar10 + 4) = 0x29;
            *(int *)(iVar10 + 8) = local_60;
            goto LAB_4152ed7a;
          }
        }
      }
      else {
LAB_4152ed7a:
        if (puVar15 <= __s1) {
          puVar15 = (ushort *)FUN_4152e43c(__s1);
        }
      }
    }
    switch(uVar9) {
    case 0x21:
    case 0x23:
    case 0x2e:
    case 0x30:
    case 0x3b:
    case 0x3d:
    case 0x48:
    case 0x4a:
      iVar11 = -2;
      goto LAB_4152ee04;
    case 0x22:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x2f:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x3c:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x49:
    case 0x4b:
    case 0x4c:
    case 0x4d:
      uVar8 = 0xfffffffe;
      goto LAB_4152ee86;
    case 0x27:
    case 0x28:
    case 0x34:
    case 0x35:
    case 0x41:
    case 0x42:
    case 0x4e:
    case 0x4f:
      iVar11 = -3;
LAB_4152ee04:
      lVar18 = CONCAT44(iVar11,2);
LAB_4152eeb0:
      iVar11 = (int)((ulonglong)lVar18 >> 0x20);
      if (puVar15 <= __s1) {
        *(int *)(*(int *)(param_1 + 8) + ((int)__s1 - (int)puVar14 >> 1) * 4) = iVar13;
        iVar13 = iVar13 + (int)lVar18 * 4;
      }
      if (iVar11 != 0) {
        if (lVar18 < 0) {
          __s1 = __s1 + -iVar11;
          if ((*(int *)(param_1 + 0x104) != 0) && ((__s1[-1] & 0xfc00) == 0xd800)) {
            __s1 = __s1 + 1;
          }
        }
        else {
LAB_4152ee96:
          __s1 = __s1 + iVar11;
        }
      }
      goto LAB_4152ec3e;
    default:
      __s1 = (ushort *)FUN_4152e826(param_1 + 0x104,__s1);
      goto LAB_4152ec3e;
    case 0x55:
    case 0x57:
      uVar1 = __s1[1];
      iVar11 = 1;
      goto LAB_4152ee8e;
    case 0x56:
    case 0x58:
    case 0x59:
    case 0x5a:
      uVar8 = 1;
LAB_4152ee86:
      lVar18 = CONCAT44(uVar8,1);
      goto LAB_4152eeb0;
    case 0x5b:
    case 0x5c:
      uVar1 = __s1[2];
      iVar11 = 2;
LAB_4152ee8e:
      if ((uVar1 != 0x11) && (uVar1 != 0x16)) goto LAB_4152ee04;
      goto LAB_4152ee96;
    case 0x6e:
    case 0x6f:
      iVar10 = FUN_4152ebf8(__s1 + 0x11);
      iVar11 = 0x11;
      lVar18 = CONCAT44(0x11,iVar10);
      if (iVar10 < 1) goto LAB_4152ee96;
      goto LAB_4152eeb0;
    case 0x70:
      lVar18 = FUN_4152ebf8(__s1 + __s1[1]);
      iVar11 = (int)((ulonglong)lVar18 >> 0x20);
      if (0 < (int)lVar18) goto LAB_4152eeb0;
      if (iVar11 != 0) goto LAB_4152ee96;
      goto LAB_4152ec3e;
    case 0x78:
      iVar11 = *(int *)(param_1 + 8);
      iVar10 = (int)__s1 + (2 - (int)puVar14) >> 1;
      if (*(int *)(iVar11 + iVar10 * 4) != 0) {
        *(int *)(iVar11 + ((int)__s1 - (int)puVar14 >> 1) * 4) = iVar13;
        iVar13 = iVar13 + 4;
        __s1 = __s1 + *(int *)(iVar11 + iVar10 * 4);
      }
      __s1 = __s1 + 2;
      goto LAB_4152ec3e;
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x84:
    case 0x88:
    case 0x89:
    case 0x8c:
switchD_4152ed90_caseD_7d:
      *(int *)(*(int *)(param_1 + 8) + ((int)__s1 - (int)puVar14 >> 1) * 4) = iVar13;
      iVar13 = iVar13 + 4;
      break;
    case 0x83:
      break;
    case 0x85:
    case 0x8a:
      goto switchD_4152ed90_caseD_85;
    case 0x86:
    case 0x8b:
      *(int *)(*(int *)(param_1 + 8) + ((int)__s1 - (int)puVar14 >> 1) * 4) = iVar13;
      iVar13 = iVar13 + 4;
      goto switchD_4152ed90_caseD_85;
    case 0x87:
      if ((ushort)(__s1[__s1[1]] - 0x79) < 2) goto switchD_4152ed90_caseD_7d;
    }
    iVar11 = 2;
LAB_4152ee40:
    if ((puVar15 <= __s1) &&
       (puVar15 = (ushort *)FUN_4152e43c(__s1), iVar11 = extraout_r2, puVar15[-2] == 0x78)) {
      puVar15 = (ushort *)0x0;
    }
    __s1 = __s1 + iVar11;
  } while( true );
switchD_4152ed90_caseD_85:
  iVar11 = 3;
  goto LAB_4152ee40;
}
