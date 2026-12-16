// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、mbrtowc、towlower、wcrtomb、memset，操作全局量 LAB_41def80a、LAB_41def85c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41def7ac
// 地址：0x41def7ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41def7ac(undefined4 *param_1,int *param_2,int *param_3,void *param_4)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  wchar_t wVar4;
  undefined4 *puVar5;
  uint extraout_r1;
  int *piVar6;
  char cVar7;
  int iVar8;
  undefined1 extraout_r3;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  void *pvVar16;
  int iVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  size_t sVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  wchar_t local_13c;
  mbstate_t local_138;
  mbstate_t local_130 [32];

  piVar22 = (int *)*param_1;
  if (piVar22[0x17] == 1) {
    uVar14 = (param_1[3] & 0x7fffff) >> 0x16;
  }
  else {
    uVar14 = 0;
  }
  iVar2 = *param_2;
  if (0 < iVar2) {
    iVar21 = 0;
    piVar15 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      while( true ) {
        iVar10 = *piVar22;
        iVar8 = *(int *)(*param_3 + iVar21 * 4);
        puVar5 = (undefined4 *)(iVar10 + iVar8 * 8);
        bVar1 = *(byte *)(puVar5 + 1);
        if (bVar1 != 1) break;
        uVar11 = (uint)*(byte *)(iVar10 + iVar8 * 8);
        *(undefined1 *)((int)param_4 + uVar11) = 1;
        if (uVar14 != 0) {
          *(undefined1 *)((int)param_4 + *(int *)(piVar15[3] + uVar11 * 4)) = 1;
        }
        if (((int)(param_1[3] << 9) < 0) && (1 < piVar22[0x17])) {
          iVar2 = *piVar22;
          uVar11 = iVar8 + 1;
          local_130[0].__count._0_1_ = *(undefined1 *)(iVar2 + iVar8 * 8);
          sVar20 = 1;
          if (uVar11 < (uint)piVar22[2]) {
            puVar19 = (undefined1 *)((int)&local_130[0].__count + 1);
            while (puVar18 = puVar19, (*(uint *)(iVar2 + uVar11 * 8 + 4) & 0x2000ff) == 0x200001) {
              iVar8 = uVar11 * 8;
              uVar11 = uVar11 + 1;
              puVar18 = puVar19 + 1;
              *puVar19 = *(undefined1 *)(iVar2 + iVar8);
              if ((uint)piVar22[2] <= uVar11) break;
              iVar2 = *piVar22;
              puVar19 = puVar18;
            }
            sVar20 = (int)puVar18 - (int)local_130;
          }
          local_138.__count = 0;
          local_138.__value.__wch = 0;
          sVar3 = mbrtowc(&local_13c,(char *)local_130,sVar20,&local_138);
          if (sVar3 == sVar20) {
            wVar4 = towlower(local_13c);
            sVar20 = wcrtomb((char *)local_130,wVar4,&local_138);
            if (sVar20 != 0xffffffff) {
              *(undefined1 *)((int)param_4 + (uint)(byte)local_130[0].__count) = 1;
              iVar2 = *param_2;
              goto LAB_41def80a;
            }
          }
        }
LAB_41def85c:
        iVar21 = iVar21 + 1;
        iVar2 = *param_2;
        if (iVar2 <= iVar21) {
          return;
        }
      }
      if (bVar1 == 3) {
        iVar23 = 0;
        iVar17 = 0;
        iVar2 = 0;
        pvVar16 = param_4;
        while( true ) {
          uVar13 = 0;
          uVar11 = *(uint *)(*(int *)(iVar10 + iVar8 * 8) + iVar17);
          do {
            if (((int)((uVar11 >> (uVar13 & 0xff)) << 0x1f) < 0) &&
               (*(undefined1 *)((int)pvVar16 + uVar13) = 1, uVar14 != 0)) {
              *(undefined1 *)((int)param_4 + *(int *)(piVar15[3] + uVar13 * 4 + iVar23)) = 1;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 != 0x20);
          iVar2 = iVar2 + 0x20;
          iVar17 = iVar17 + 4;
          pvVar16 = (void *)((int)pvVar16 + 0x20);
          iVar23 = iVar23 + 0x80;
          if (iVar2 == 0x100) break;
          iVar10 = *piVar22;
        }
        goto LAB_41def85c;
      }
      if (bVar1 == 6) {
        piVar12 = (int *)*puVar5;
        if ((*(int *)(*(int *)(*piVar15 + 0xc) + 0x24) != 0) &&
           ((piVar12[8] != 0 || (piVar12[10] != 0)))) {
          iVar2 = 0;
          piVar6 = (int *)(*(int *)(*(int *)(*piVar15 + 0xc) + 0x2c) + -4);
          do {
            piVar6 = piVar6 + 1;
            if ((*piVar6 < 0) && (*(undefined1 *)((int)param_4 + iVar2) = 1, uVar14 != 0)) {
              *(undefined1 *)((int)param_4 + *(int *)(piVar15[3] + iVar2 * 4)) = 1;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 0x100);
        }
        if ((piVar22[0x17] < 2) ||
           ((((piVar12[0xb] == 0 && (-1 < (int)((uint)*(byte *)(piVar12 + 6) << 0x1f))) &&
             (piVar12[10] == 0)) && (piVar12[9] == 0)))) {
          if (0 < piVar12[7]) {
            iVar2 = 0;
            do {
              local_138.__count = 0;
              local_138.__value.__wch = 0;
              iVar10 = iVar2 * 4;
              iVar8 = iVar2 * 4;
              iVar2 = iVar2 + 1;
              sVar20 = wcrtomb((char *)local_130,*(wchar_t *)(*piVar12 + iVar8),&local_138);
              if (sVar20 != 0xffffffff) {
                *(undefined1 *)((int)param_4 + (uint)(byte)local_130[0].__count) = 1;
                if (uVar14 != 0) {
                  *(undefined1 *)
                   ((int)param_4 + *(int *)(piVar15[3] + (uint)(byte)local_130[0].__count * 4)) = 1;
                }
              }
              if (((int)(param_1[3] << 9) < 0) && (1 < piVar22[0x17])) {
                wVar4 = towlower(*(wint_t *)(*piVar12 + iVar10));
                sVar20 = wcrtomb((char *)local_130,wVar4,&local_138);
                uVar9 = extraout_r3;
                uVar11 = extraout_r1;
                if (sVar20 != 0xffffffff) {
                  uVar11 = (uint)(byte)local_130[0].__count;
                  uVar9 = 1;
                }
                if (sVar20 != 0xffffffff) {
                  *(undefined1 *)((int)param_4 + uVar11) = uVar9;
                }
              }
            } while (iVar2 < piVar12[7]);
          }
        }
        else {
          local_138 = (mbstate_t)((ulonglong)local_138 & 0xffffffffffffff00);
          do {
            local_130[0].__count = 0;
            local_130[0].__value.__wch = 0;
            sVar20 = mbrtowc((wchar_t *)0x0,(char *)&local_138,1,local_130);
            if (sVar20 == 0xfffffffe) {
              *(undefined1 *)((int)param_4 + (uint)(byte)local_138.__count) = 1;
            }
            cVar7 = (byte)local_138.__count + 1;
            local_138.__count._0_1_ = cVar7;
          } while (cVar7 != '\0');
        }
        goto LAB_41def85c;
      }
      if ((bVar1 & 0xfd) == 5) {
        memset(param_4,1,0x100);
        if (bVar1 != 2) {
          return;
        }
LAB_41defadc:
        *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 1;
        return;
      }
      if (bVar1 == 2) {
        memset(param_4,1,0x100);
        goto LAB_41defadc;
      }
LAB_41def80a:
      iVar21 = iVar21 + 1;
    } while (iVar21 < iVar2);
  }
  return;
}
