// 功能：内部函数：中止执行流程或报告断言失败；调用 SBORROW4、FUN_41dd9ac8、FUN_41dd9adc、FUN_41dd83b0、FUN_41dd9d2c，使用字符串 "num_types == 2"，并访问全局量 DAT_41e630ec，根据条件分支处理。
// 名称：FUN_41dda9f4
// 地址：0x41dda9f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dda9f4(uint param_1,uint param_2,int param_3,uint *param_4,int *param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  size_t sVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  char *pcVar14;
  undefined4 *puVar15;
  bool bVar16;
  uint local_2c;

  uVar2 = DAT_41e630ec;
  puVar6 = DAT_41e622b4;
  if (param_3 == 0) {
    iVar7 = DAT_41e630f4 << 4;
    iVar9 = DAT_41e630f4;
    iVar8 = DAT_41e630f8;
  }
  else {
    uVar5 = 0;
    tzname._0_4_ = 0;
    tzname._4_4_ = 0;
    if ((DAT_41e630ec == 0) ||
       (uVar11 = DAT_41e622b4[1],
       (int)((param_2 - uVar11) - (uint)(param_1 < *DAT_41e622b4)) < 0 !=
       (SBORROW4(param_2,uVar11) != SBORROW4(param_2 - uVar11,(uint)(param_1 < *DAT_41e622b4))))) {
      if (DAT_41e630f0 == 0) {
        uVar2 = 0;
        iVar9 = DAT_41e630fc;
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        iVar8 = DAT_41e630fc;
        do {
          uVar2 = uVar5 * 8;
          iVar7 = iVar8 + uVar2;
          iVar9 = iVar7;
          if (*(char *)(iVar7 + 4) == '\0') goto LAB_41ddacdc;
          iVar9 = iVar8;
          if (tzname._4_4_ == 0) {
            tzname._4_4_ = FUN_41dd9ac8(DAT_41e63104 + *(byte *)(iVar7 + 5));
            iVar9 = DAT_41e630fc;
          }
          uVar5 = uVar5 + 1;
          iVar8 = iVar9;
        } while (uVar5 < DAT_41e630f0);
        if (DAT_41e630f0 == uVar5) {
          uVar2 = 0;
          uVar5 = uVar2;
        }
        else {
          uVar2 = uVar5 * 8;
          iVar9 = iVar9 + uVar2;
        }
      }
LAB_41ddacdc:
      tzname._0_4_ = FUN_41dd9ac8(DAT_41e63104 + *(byte *)(iVar9 + 5));
      iVar9 = DAT_41e630fc;
      if ((tzname._4_4_ == 0) && (uVar5 < DAT_41e630f0)) {
        iVar8 = DAT_41e630fc + uVar5 * 8;
        do {
          if (*(char *)(iVar8 + 4) != '\0') {
            tzname._4_4_ = FUN_41dd9ac8(DAT_41e63104 + *(byte *)(iVar8 + 5));
            iVar9 = DAT_41e630fc;
            break;
          }
          uVar5 = uVar5 + 1;
          iVar8 = iVar8 + 8;
        } while (DAT_41e630f0 != uVar5);
      }
    }
    else {
      uVar11 = DAT_41e622b4[DAT_41e630ec * 2 + -2];
      uVar12 = DAT_41e622b4[DAT_41e630ec * 2 + -1];
      if ((int)((param_2 - uVar12) - (uint)(param_1 < uVar11)) < 0 ==
          (SBORROW4(param_2,uVar12) != SBORROW4(param_2 - uVar12,(uint)(param_1 < uVar11)))) {
        if (DAT_41e63108 == 0) {
          uVar11 = DAT_41e630ec;
        }
        else {
          FUN_41dd9adc();
          iVar9 = FUN_41dd83b0(param_1,param_2,0,param_6);
          if (iVar9 != 0) {
            FUN_41dd9d2c(param_1,param_2,param_6,1);
            iVar7 = DAT_41e630f4 * 0x10;
            iVar9 = DAT_41e630f4;
            iVar8 = DAT_41e630f8;
            if (DAT_41e63104 == (char *)(DAT_41e630f8 + iVar7)) {
              if (DAT_41e630f0 != 2) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("num_types == 2","tzfile.c",0x285,"__tzfile_compute");
              }
              tzname._0_4_ = FUN_41dd9ac8();
              pcVar14 = DAT_41e63104;
              sVar4 = strlen(DAT_41e63104);
              tzname._4_4_ = FUN_41dd9ac8(pcVar14 + sVar4 + 1);
              iVar7 = DAT_41e630f4 << 4;
              iVar9 = DAT_41e630f4;
              iVar8 = DAT_41e630f8;
            }
            goto LAB_41ddaa14;
          }
          uVar11 = DAT_41e630ec;
        }
LAB_41ddaac8:
        local_2c = uVar11 - 1;
      }
      else {
        uVar11 = FUN_41e2f6a8(uVar11 - param_1,(uVar12 - param_2) - (uint)(uVar11 < param_1),
                              0xf0c2ac,0);
        uVar12 = uVar2 - 1;
        if (uVar2 <= uVar11) {
LAB_41ddaaa4:
          do {
            while( true ) {
              uVar11 = uVar12;
              if (uVar12 <= uVar5 + 1) goto LAB_41ddaac8;
              uVar11 = uVar5 + uVar12 >> 1;
              uVar2 = (puVar6 + uVar11 * 2)[1];
              bVar16 = param_1 < puVar6[uVar11 * 2];
              if ((int)((param_2 - uVar2) - (uint)bVar16) < 0 ==
                  (SBORROW4(param_2,uVar2) != SBORROW4(param_2 - uVar2,(uint)bVar16))) break;
              uVar12 = uVar11;
            }
            uVar5 = uVar11;
          } while( true );
        }
        iVar9 = uVar2 - uVar11;
        uVar11 = iVar9 - 1;
        uVar10 = (puVar6 + uVar11 * 2)[1];
        bVar16 = param_1 < puVar6[uVar11 * 2];
        if ((int)((param_2 - uVar10) - (uint)bVar16) < 0 ==
            (SBORROW4(param_2,uVar10) != SBORROW4(param_2 - uVar10,(uint)bVar16))) {
          uVar5 = iVar9 + 9;
          if ((uVar5 < uVar2) &&
             (uVar2 = (puVar6 + uVar5 * 2)[1], bVar16 = param_1 < puVar6[uVar5 * 2],
             (int)((param_2 - uVar2) - (uint)bVar16) < 0 ==
             (SBORROW4(param_2,uVar2) != SBORROW4(param_2 - uVar2,(uint)bVar16))))
          goto LAB_41ddaaa4;
          puVar6 = puVar6 + iVar9 * 2;
          do {
            local_2c = uVar11;
            uVar2 = *puVar6;
            uVar5 = puVar6[1];
            uVar11 = local_2c + 1;
            puVar6 = puVar6 + 2;
          } while ((int)((param_2 - uVar5) - (uint)(param_1 < uVar2)) < 0 ==
                   (SBORROW4(param_2,uVar5) != SBORROW4(param_2 - uVar5,(uint)(param_1 < uVar2))));
        }
        else {
          if ((9 < uVar11) &&
             (uVar2 = puVar6[iVar9 * 2 + -0x15],
             (int)((param_2 - uVar2) - (uint)(param_1 < puVar6[iVar9 * 2 + -0x16])) < 0 !=
             (SBORROW4(param_2,uVar2) !=
             SBORROW4(param_2 - uVar2,(uint)(param_1 < puVar6[iVar9 * 2 + -0x16]))))) {
            uVar12 = iVar9 - 0xb;
            goto LAB_41ddaaa4;
          }
          puVar6 = puVar6 + (iVar9 + 0x1ffffffe) * 2;
          uVar2 = puVar6[1];
          if ((int)((param_2 - uVar2) - (uint)(param_1 < *puVar6)) < 0 ==
              (SBORROW4(param_2,uVar2) != SBORROW4(param_2 - uVar2,(uint)(param_1 < *puVar6)))) {
            local_2c = iVar9 - 2;
          }
          else {
            do {
              local_2c = uVar11;
              uVar2 = puVar6[-1];
              uVar11 = local_2c - 1;
              bVar16 = param_1 < puVar6[-2];
              puVar6 = puVar6 + -2;
            } while ((int)((param_2 - uVar2) - (uint)bVar16) < 0 !=
                     (SBORROW4(param_2,uVar2) != SBORROW4(param_2 - uVar2,(uint)bVar16)));
            local_2c = local_2c - 2;
          }
        }
      }
      iVar9 = DAT_41e630fc + (uint)*(byte *)(DAT_41e63100 + local_2c) * 8;
      bVar1 = *(byte *)(iVar9 + 4);
      uVar3 = FUN_41dd9ac8(DAT_41e63104 + *(byte *)(iVar9 + 5));
      iVar8 = DAT_41e63100;
      iVar9 = DAT_41e630fc;
      uVar2 = DAT_41e630ec;
      *(undefined4 *)((int)&tzname + (uint)bVar1 * 4) = uVar3;
      if (uVar11 < uVar2) {
        do {
          iVar7 = iVar9 + (uint)*(byte *)(iVar8 + uVar11) * 8;
          uVar2 = (uint)*(byte *)(iVar7 + 4);
          if (*(int *)((int)&tzname + uVar2 * 4) == 0) {
            uVar3 = FUN_41dd9ac8(DAT_41e63104 + *(byte *)(iVar7 + 5));
            iVar8 = DAT_41e63100;
            iVar9 = DAT_41e630fc;
            *(undefined4 *)((int)&tzname + uVar2 * 4) = uVar3;
            if (*(int *)((int)&tzname + (1 - uVar2) * 4) != 0) break;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < DAT_41e630ec);
      }
      if ((int)tzname == 0) {
        tzname._0_4_ = tzname._4_4_;
      }
      uVar2 = (uint)*(byte *)(iVar8 + local_2c) << 3;
    }
    puVar15 = (undefined4 *)(uVar2 + iVar9);
    timezone = -DAT_41e63110;
    daylight = (uint)(DAT_41e6310c != DAT_41e63110);
    if ((int)tzname == 0) {
      if (DAT_41e630f0 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("num_types == 1","tzfile.c",0x2e5,"__tzfile_compute");
      }
      tzname._0_4_ = FUN_41dd9ac8(DAT_41e63104);
    }
    if (tzname._4_4_ == 0) {
      tzname._4_4_ = (int)tzname;
    }
    pcVar14 = *(char **)((int)&tzname + (uint)*(byte *)(puVar15 + 1) * 4);
    *(uint *)(param_6 + 0x20) = (uint)*(byte *)(puVar15 + 1);
    iVar8 = strcmp(DAT_41e63104 + *(byte *)((int)puVar15 + 5),pcVar14);
    iVar9 = DAT_41e630f4;
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("strcmp (&zone_names[info->idx], __tzname[tp->tm_isdst]) == 0","tzfile.c",0x2ec,
                    "__tzfile_compute");
    }
    uVar3 = *puVar15;
    *(char **)(param_6 + 0x28) = pcVar14;
    iVar8 = DAT_41e630f8;
    iVar7 = iVar9 << 4;
    *(undefined4 *)(param_6 + 0x24) = uVar3;
  }
LAB_41ddaa14:
  *param_4 = 0;
  *param_5 = 0;
  puVar6 = (uint *)(iVar8 + iVar7);
  do {
    puVar13 = puVar6;
    iVar7 = iVar9;
    iVar9 = iVar7 + -1;
    if (iVar7 == 0) {
      return;
    }
    uVar2 = puVar13[-4];
    uVar5 = puVar13[-3];
    puVar6 = puVar13 + -4;
  } while ((int)((param_2 - uVar5) - (uint)(param_1 < uVar2)) < 0 !=
           (SBORROW4(param_2,uVar5) != SBORROW4(param_2 - uVar5,(uint)(param_1 < uVar2))));
  *param_4 = puVar13[-2];
  if (uVar5 == param_2 && uVar2 == param_1) {
    if (iVar9 == 0) {
      if ((0 < (int)puVar13[-2]) || (*(int *)(iVar8 + iVar7 * 0x10 + -0x18) < (int)puVar13[-2])) {
        *param_5 = 1;
      }
    }
    else if (*(int *)(iVar8 + iVar7 * 0x10 + -0x18) < (int)puVar13[-2]) {
      iVar8 = iVar8 + iVar9 * 0x10;
      *param_5 = 1;
      while( true ) {
        uVar11 = *(uint *)(iVar8 + -0x10);
        uVar12 = *(uint *)(iVar8 + -0xc);
        if ((uVar12 + (0xfffffffe < uVar11) != uVar5 || uVar11 + 1 != uVar2) ||
           (*(int *)(iVar8 + 8) != *(int *)(iVar8 + -8) + 1)) break;
        iVar9 = iVar9 + -1;
        *param_5 = *param_5 + 1;
        if (iVar9 == 0) {
          return;
        }
        iVar8 = iVar8 + -0x10;
        uVar2 = uVar11;
        uVar5 = uVar12;
      }
    }
  }
  return;
}
