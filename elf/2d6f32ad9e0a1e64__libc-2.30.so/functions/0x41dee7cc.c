// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41debf98、FUN_41dec0d8、FUN_41dee688、memmove、memset，操作全局量 LAB_41dee81e、LAB_41dee822，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dee7cc
// 地址：0x41dee7cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dee7cc(int *param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  wchar_t *pwVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  size_t sVar10;
  wchar_t __wc;
  int iVar11;
  wchar_t *pwVar12;
  int *piVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  wchar_t *pwVar17;
  mbstate_t *__p;
  wchar_t *pwVar18;
  int iVar19;
  undefined4 local_44;
  wchar_t local_40 [2];
  mbstate_t local_38;

  if (param_2 < param_1[6]) {
    if (1 < param_1[0x14]) {
      param_1[4] = 0;
      param_1[5] = 0;
    }
    uVar7 = (uint)*(byte *)((int)param_1 + 0x4b);
    if ((param_3 & 1) == 0) {
      iVar2 = 6;
    }
    else {
      iVar2 = 4;
    }
    param_1[0xc] = param_1[0xb];
    param_1[0xf] = iVar2;
    param_1[0xe] = param_1[0xd];
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    *(undefined1 *)(param_1 + 0x13) = 0;
    iVar2 = param_2;
    if (uVar7 != 0) goto LAB_41dee81e;
    param_1[1] = *param_1;
    if (param_2 != 0) goto LAB_41dee822;
LAB_41dee8a4:
    iVar11 = param_1[0x14];
    iVar19 = param_1[0xc];
    iVar8 = param_1[0xe];
LAB_41dee870:
    param_1[6] = param_2;
    param_1[0xc] = iVar19;
    if (iVar11 < 2) {
      uVar7 = (uint)*(byte *)((int)param_1 + 0x4b);
    }
    param_1[0xe] = iVar8;
    if (1 < iVar11) {
      if ((char)param_1[0x12] == '\0') {
        FUN_41debf98();
      }
      else {
        iVar2 = FUN_41dec0d8(param_1);
        if (iVar2 != 0) {
          return;
        }
      }
      goto LAB_41dee88e;
    }
  }
  else {
    uVar7 = param_3;
    iVar2 = param_2 - param_1[6];
LAB_41dee81e:
    if (iVar2 == 0) goto LAB_41dee8a4;
LAB_41dee822:
    iVar8 = param_1[8];
    if (iVar2 < iVar8) {
      if ((char)param_1[0x13] == '\0') {
        iVar8 = FUN_41dee688(param_1,iVar2 + -1,param_3);
        param_1[0xf] = iVar8;
        if (1 < param_1[0x14]) {
          memmove((void *)param_1[2],(void *)(param_1[2] + iVar2 * 4),(param_1[7] - iVar2) * 4);
        }
        uVar7 = 0;
        if (*(char *)((int)param_1 + 0x4b) != '\0') {
          memmove((void *)param_1[1],(void *)(param_1[1] + iVar2),param_1[7] - iVar2);
          uVar7 = (uint)*(byte *)((int)param_1 + 0x4b);
        }
        iVar19 = param_1[0xc] - iVar2;
        iVar11 = param_1[0x14];
        iVar8 = param_1[0xe] - iVar2;
        param_1[7] = param_1[7] - iVar2;
        param_1[8] = param_1[8] - iVar2;
      }
      else {
        iVar16 = param_1[7];
        iVar11 = 0;
        iVar14 = param_1[3];
        iVar8 = iVar16;
        do {
          iVar5 = (iVar11 + iVar8) / 2;
          iVar19 = *(int *)(iVar14 + iVar5 * 4);
          if (iVar2 < iVar19) {
            iVar8 = iVar5;
          }
          else {
            if (iVar2 <= iVar19) goto LAB_41deeb6c;
            iVar11 = iVar5 + 1;
          }
        } while (iVar11 < iVar8);
        if (iVar19 < iVar2) {
          iVar8 = iVar5;
          iVar5 = iVar5 + 1;
        }
        else {
LAB_41deeb6c:
          iVar8 = iVar5 + -1;
        }
        iVar8 = FUN_41dee688(param_1,iVar8,param_3);
        param_1[0xf] = iVar8;
        if ((iVar2 < iVar16 && iVar2 == iVar5) && (*(int *)(iVar14 + iVar5 * 4) == iVar2)) {
          memmove((void *)param_1[2],(void *)(param_1[2] + iVar2 * 4),(iVar16 - iVar2) * 4);
          memmove((void *)param_1[1],(void *)(param_1[1] + iVar2),param_1[7] - iVar2);
          iVar8 = param_1[7];
          param_1[7] = iVar8 - iVar2;
          param_1[8] = param_1[8] - iVar2;
          if (0 < iVar8 - iVar2) {
            iVar8 = 0;
            piVar13 = (int *)(param_1[3] + -4);
            piVar3 = (int *)(param_1[3] + iVar2 * 4);
            do {
              iVar8 = iVar8 + 1;
              piVar13 = piVar13 + 1;
              *piVar13 = *piVar3 - iVar2;
              piVar3 = piVar3 + 1;
            } while (iVar8 < param_1[7]);
          }
          iVar19 = param_1[0xc] - iVar2;
          uVar7 = (uint)*(byte *)((int)param_1 + 0x4b);
          iVar11 = param_1[0x14];
          iVar8 = param_1[0xe] - iVar2;
        }
        else {
          iVar11 = 0;
          iVar19 = param_1[0xb] - param_2;
          *(undefined1 *)(param_1 + 0x13) = 0;
          iVar8 = param_1[0xd] - param_2;
          param_1[0xc] = iVar19 + iVar2;
          piVar13 = (int *)(iVar8 + iVar2);
          param_1[0xe] = (int)piVar13;
          if (0 < iVar5) {
            piVar13 = (int *)(iVar14 + iVar5 * 4);
            do {
              piVar13 = piVar13 + -1;
              iVar11 = *piVar13;
              if (iVar11 != iVar2) break;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          if (iVar5 < iVar16) {
            iVar11 = iVar5 * 4;
            piVar13 = (int *)(param_1[2] + iVar11);
          }
          if (iVar16 == iVar5 || iVar16 < iVar5) {
            if (iVar16 == iVar5) goto LAB_41deebae;
            iVar11 = iVar5 << 2;
LAB_41deea96:
            sVar10 = *(int *)(iVar14 + iVar11) - iVar2;
            param_1[7] = sVar10;
            iVar11 = 0;
            if (sVar10 != 0) {
              if (0 < (int)sVar10) {
                iVar8 = 0;
                puVar6 = (undefined4 *)(param_1[2] + -4);
                do {
                  puVar6 = puVar6 + 1;
                  *puVar6 = 0xffffffff;
                  iVar8 = iVar8 + 1;
                  sVar10 = param_1[7];
                } while (iVar8 < (int)sVar10);
              }
              memset((void *)param_1[1],0xff,sVar10);
              iVar11 = param_1[7];
              iVar19 = param_1[0xc] - iVar2;
              iVar8 = param_1[0xe] - iVar2;
            }
          }
          else {
            do {
              iVar5 = iVar5 + 1;
              if (*piVar13 != -1) goto LAB_41deea96;
              iVar11 = iVar5 * 4;
              piVar13 = piVar13 + 1;
            } while (iVar16 != iVar5);
LAB_41deebae:
            iVar11 = 0;
            param_1[7] = 0;
          }
          param_1[8] = iVar11;
          iVar11 = param_1[0x14];
          uVar7 = (uint)*(byte *)((int)param_1 + 0x4b);
        }
      }
LAB_41dee868:
      if (uVar7 == 0) {
LAB_41dee86a:
        uVar7 = param_1[1];
        param_1[1] = iVar2 + uVar7;
      }
      goto LAB_41dee870;
    }
    iVar19 = param_1[7];
    if ((char)param_1[0x13] != '\0') {
      *(undefined1 *)(param_1 + 0x13) = 0;
      param_1[0xc] = (param_1[0xb] - param_2) + iVar2;
      param_1[0xe] = (param_1[0xd] - param_2) + iVar2;
    }
    iVar11 = param_1[0x14];
    param_1[7] = 0;
    if (1 < iVar11) {
      if (*(char *)((int)param_1 + 0x49) == '\0') {
        iVar14 = param_1[6];
LAB_41deeada:
        iVar14 = iVar14 + iVar8;
        if (iVar14 < param_2) {
          __p = (mbstate_t *)(param_1 + 4);
          do {
            local_38 = *__p;
            iVar8 = param_1[0xb];
            sVar10 = mbrtowc(local_40,(char *)(*param_1 + iVar14),iVar8 - iVar14,__p);
            if (sVar10 - 1 < 0xfffffffc || sVar10 == 0xfffffffd) {
              __wc = local_40[0];
            }
            else {
              __wc = L'\0';
              if (iVar8 - iVar14 != 0 && sVar10 != 0) {
                __wc = (wchar_t)*(byte *)(*param_1 + iVar14);
              }
              sVar10 = 1;
              __p->__count = local_38.__count;
              param_1[5] = local_38.__value.__wch;
            }
            iVar14 = iVar14 + sVar10;
          } while (iVar14 < param_2);
          sVar10 = iVar14 - param_2;
          param_1[7] = sVar10;
          if (__wc != L'\xffffffff') goto LAB_41deeb2e;
        }
        else {
          sVar10 = iVar14 - param_2;
          param_1[7] = sVar10;
        }
        iVar8 = FUN_41dee688(param_1,iVar19 + -1,param_3);
        param_1[0xf] = iVar8;
      }
      else {
        pwVar17 = (wchar_t *)*param_1;
        iVar16 = iVar2 + -1;
        iVar14 = param_1[6];
        pwVar18 = (wchar_t *)((int)pwVar17 + iVar16 + iVar14);
        bVar1 = *(byte *)((int)pwVar17 + iVar16 + iVar14);
        uVar7 = (uint)bVar1;
        sVar10 = uVar7 & 0xffffff80;
        if (((bVar1 & 0x80) != 0) || (param_1[0x10] != 0)) {
          pwVar12 = (wchar_t *)((int)pwVar17 + (iVar2 - iVar11) + iVar14);
          pwVar4 = pwVar17;
          if (pwVar17 < pwVar12) {
            pwVar4 = pwVar12;
          }
          if (pwVar4 <= pwVar18) {
            while ((uVar7 & 0xc0) == 0x80) {
              if (pwVar4 == pwVar18) goto LAB_41deeada;
              pwVar18 = (wchar_t *)((int)pwVar18 + -1);
              uVar7 = (uint)*(byte *)pwVar18;
            }
            iVar8 = param_1[0x10];
            pbVar9 = (byte *)((int)pwVar17 + ((param_1[0xc] + iVar14) - (int)pwVar18));
            if (iVar8 == 0) {
              pwVar4 = pwVar18;
            }
            else {
              pwVar4 = local_40;
              pbVar15 = pbVar9;
              if (5 < (int)pbVar9) {
                pbVar15 = (byte *)0x6;
              }
              if (0 < (int)pbVar9) {
                pwVar12 = (wchar_t *)((int)pwVar18 + (int)pbVar15);
                pbVar15 = (byte *)((int)pwVar4 + (int)(pbVar15 + -1));
                do {
                  pwVar12 = (wchar_t *)((int)pwVar12 + -1);
                  *pbVar15 = *(byte *)(iVar8 + (uint)*(byte *)pwVar12);
                  pbVar15 = pbVar15 + -1;
                } while (pwVar18 != pwVar12);
              }
            }
            pbVar15 = (byte *)((int)pwVar17 + ((iVar2 + iVar14) - (int)pwVar18));
            local_38.__count = 0;
            local_38.__value.__wch = 0;
            pbVar9 = (byte *)mbrtowc(&local_44,(char *)pwVar4,(size_t)pbVar9,&local_38);
            if ((pbVar15 <= pbVar9) && (pbVar9 < (byte *)0xfffffffe)) {
              sVar10 = (int)pbVar9 - (int)pbVar15;
              param_1[4] = 0;
              param_1[5] = 0;
              param_1[7] = sVar10;
              __wc = local_44;
              if (local_44 != L'\xffffffff') goto LAB_41deeb2e;
            }
            iVar14 = param_1[6];
            iVar8 = param_1[8];
          }
          goto LAB_41deeada;
        }
        param_1[4] = 0;
        param_1[5] = 0;
        __wc = (wchar_t)*(byte *)((int)pwVar17 + iVar16 + iVar14);
LAB_41deeb2e:
        if ((*(char *)((int)param_1 + 0x4e) == '\0') ||
           (iVar8 = iswalnum(__wc), iVar8 == 0 && __wc != L'_')) {
          if (__wc == L'\n') {
            if (*(char *)((int)param_1 + 0x4d) == '\0') {
              iVar8 = 0;
            }
            else {
              iVar8 = 2;
            }
          }
          else {
            iVar8 = 0;
          }
        }
        else {
          iVar8 = 1;
        }
        param_1[0xf] = iVar8;
      }
      iVar8 = 0;
      if (sVar10 == 0) {
LAB_41deeb56:
        uVar7 = (uint)*(byte *)((int)param_1 + 0x4b);
      }
      else {
        if (0 < (int)sVar10) {
          iVar8 = 0;
          puVar6 = (undefined4 *)(param_1[2] + -4);
          do {
            puVar6 = puVar6 + 1;
            *puVar6 = 0xffffffff;
            iVar8 = iVar8 + 1;
            sVar10 = param_1[7];
          } while (iVar8 < (int)sVar10);
        }
        if (*(char *)((int)param_1 + 0x4b) != '\0') {
          memset((void *)param_1[1],0xff,sVar10);
          iVar8 = param_1[7];
          goto LAB_41deeb56;
        }
        iVar8 = param_1[7];
        uVar7 = 0;
      }
      iVar19 = param_1[0xc] - iVar2;
      param_1[8] = iVar8;
      iVar11 = param_1[0x14];
      iVar8 = param_1[0xe] - iVar2;
      goto LAB_41dee868;
    }
    uVar7 = (uint)*(byte *)(*param_1 + iVar2 + param_1[6] + -1);
    param_1[8] = 0;
    if (param_1[0x10] != 0) {
      uVar7 = (uint)*(byte *)(param_1[0x10] + uVar7);
    }
    if ((*(uint *)(param_1[0x11] + ((int)uVar7 >> 5) * 4) >> (uVar7 & 0x1f) & 1) == 0) {
      iVar8 = 0;
      if (uVar7 == 10) {
        if (*(char *)((int)param_1 + 0x4d) == '\0') {
          iVar8 = 0;
        }
        else {
          iVar8 = 2;
        }
      }
    }
    else {
      iVar8 = 1;
    }
    uVar7 = (uint)*(byte *)((int)param_1 + 0x4b);
    iVar19 = param_1[0xc] - iVar2;
    param_1[0xf] = iVar8;
    iVar8 = param_1[0xe] - iVar2;
    if (uVar7 == 0) goto LAB_41dee86a;
    param_1[6] = param_2;
    param_1[0xc] = iVar19;
    param_1[0xe] = iVar8;
  }
  if (uVar7 == 0) {
    param_1[7] = iVar19;
  }
  else if ((char)param_1[0x12] == '\0') {
    iVar2 = param_1[0x10];
    if (iVar2 != 0) {
      iVar11 = param_1[7];
      iVar8 = param_1[9];
      if (iVar19 <= param_1[9]) {
        iVar8 = iVar19;
      }
      if (iVar11 < iVar8) {
        while( true ) {
          *(undefined1 *)(param_1[1] + iVar11) =
               *(undefined1 *)(iVar2 + (uint)*(byte *)(*param_1 + iVar11 + param_2));
          iVar11 = iVar11 + 1;
          if (iVar8 == iVar11) break;
          param_2 = param_1[6];
          iVar2 = param_1[0x10];
        }
      }
      else {
        iVar8 = iVar11;
      }
      param_1[7] = iVar8;
      param_1[8] = iVar8;
    }
  }
  else {
    FUN_41dec4c4(param_1);
  }
LAB_41dee88e:
  param_1[10] = 0;
  return;
}
