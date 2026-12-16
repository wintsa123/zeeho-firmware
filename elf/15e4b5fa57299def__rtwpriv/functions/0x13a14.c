// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_0000a172、FUN_0000a2b6、FUN_0001ea98、FUN_00017a88，使用字符串 "epoch"，并访问全局量 DAT_0003ef08，根据条件分支处理。
// 名称：FUN_00013a14
// 地址：0x13a14
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d6c4) */
/* WARNING: Removing unreachable block (ram,0x0001d6d8) */
/* WARNING: Removing unreachable block (ram,0x0001d6e0) */
/* WARNING: Removing unreachable block (ram,0x0001d6e8) */
/* WARNING: Removing unreachable block (ram,0x0001d728) */
/* WARNING: Removing unreachable block (ram,0x0001d73a) */
/* WARNING: Removing unreachable block (ram,0x0001d740) */
/* WARNING: Removing unreachable block (ram,0x0001d734) */
/* WARNING: Removing unreachable block (ram,0x0001d72e) */
/* WARNING: Recovered jumptable eliminated as dead code */

void FUN_00013a14(void)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  code *pcVar4;
  undefined4 in_r3;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  code **ppcVar10;
  code *pcVar11;
  undefined4 unaff_r8;
  code **unaff_r9;
  code *unaff_r10;
  code *pcVar12;
  code *pcVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined4 local_c8 [4];
  code *local_b8;
  undefined **local_b4;
  uint *local_b0;
  undefined4 *local_ac;
  int local_a8;
  uint *local_a4;
  undefined4 local_a0;
  int local_9c;
  uint *local_98;
  uint *local_94;
  undefined1 local_89;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  code *local_74;
  uint local_70 [4];
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  code *local_40;
  code *local_3c;
  uint local_38 [2];
  code *local_30;
  int iStack_2c;
  undefined4 uStack_20;

  uStack_20 = in_r3;
  FUN_0000a172(&DAT_0003ef08);
  iVar3 = DAT_0003ef34;
  FUN_0000a2b6(&DAT_0003ef08);
  for (iVar9 = 0; iVar9 != iVar3; iVar9 = iVar9 + 1) {
    iVar8 = *(int *)(DAT_0003ef04 + iVar9 * 4);
    if (iVar8 != 0) {
      FUN_0000a172(iVar8 + 8);
      piVar7 = *(int **)(iVar8 + 0x78);
      while (piVar7 != (int *)0x0) {
        FUN_0001ea98(piVar7,iVar8);
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)*(int *)(iVar8 + 0x78)) {
          piVar7 = (int *)0x0;
        }
      }
      FUN_0000a2b6(iVar8 + 8);
    }
  }
  pcVar14 = (code *)local_c8;
  pcVar11 = (code *)local_c8;
  local_b4 = &PTR_00039ff4;
  local_38[0] = 1;
  local_38[1] = 0;
  ppcVar10 = (code **)0x0;
  local_88 = 8;
  local_c8[0] = 8;
  iVar3 = FUN_00017a88("epoch",local_38,&local_88,local_38);
  if (iVar3 == 0) {
    local_a0 = 1;
    local_9c = 1;
    local_a8 = 1;
    unaff_r8 = 1;
    unaff_r9 = &local_30;
    FUN_0001fedc(0,0,&DAT_00033dbc);
    local_ac = &local_84;
    local_70[0] = 4;
    pcVar13 = FUN_00033dde + 1;
    local_70[1] = 4;
    local_70[2] = 4;
    local_30 = (code *)0x4;
    pcVar12 = (code *)0x1;
    local_74 = (code *)0x1;
    local_c8[0] = 0;
    ppcVar10 = (code **)FUN_00017a88(0x33ddf,local_ac,unaff_r9);
    unaff_r10 = pcVar12;
    pcVar11 = (code *)local_c8;
    if (ppcVar10 == (code **)0x0) goto LAB_0001d7ae;
    goto LAB_0001d7a4;
  }
  if (iVar3 == 0xb) {
    FUN_0001f598("<jemalloc>: Memory allocation failure in mallctl(\"epoch\", ...)\n");
    return;
  }
  FUN_0001f598("<jemalloc>: Failure in mallctl(\"epoch\", ...)\n");
  do {
    FUN_0000d860();
    pcVar14 = pcVar11;
LAB_0001d7ae:
    FUN_0001fedc(0,0,0x33de7,local_84);
    pcVar13 = (code *)0x33df4;
    pcVar12 = (code *)&local_89;
    local_30 = unaff_r10;
    *(code ***)pcVar14 = ppcVar10;
    iVar3 = FUN_00017a88(0x33df4,pcVar12,unaff_r9,ppcVar10);
    pcVar11 = pcVar14;
    if (iVar3 == 0) {
      if (local_89 == (code)0x0) {
        pcVar5 = "disabled";
      }
      else {
        pcVar5 = "enabled";
      }
      ppcVar10 = &local_74;
      FUN_0001fedc(0,0,0x33e01,pcVar5);
      FUN_0001fedc(0,0,0x33e10);
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33e2b,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x33e35,pcVar5);
      }
      local_a4 = local_70;
      local_94 = &local_78;
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33e46,&local_78,local_70);
      if (iVar3 == 0) {
        FUN_0001fedc(0,0,0x33e53,local_78);
      }
      local_b0 = local_70 + 2;
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33e68,&local_84,local_70 + 2);
      if (iVar3 == 0) {
        FUN_0001fedc(0,0,0x33e70,local_84);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33e81,&local_78,local_70);
      if (iVar3 == 0) {
        FUN_0001fedc(0,0,0x33e8d,local_78);
      }
      puVar2 = local_70 + 1;
      local_98 = &local_7c;
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33ea1,&local_7c,puVar2);
      if (iVar3 == 0) {
        FUN_0001fedc(0,0,0x33eb3,local_7c);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33ecd,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x33edd,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33ef4,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x33efd,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33f0d,&local_78,local_70);
      if (iVar3 == 0) {
        FUN_0001fedc(0,0,0x33f1c,local_78);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33f33,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x33f3f,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33f52,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x33f5b,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33f6b,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x33f76,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33f88,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x33f95,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33fa9,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x33fb5,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33fc8,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x33fd3,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x33fe5,&local_7c,puVar2);
      if (iVar3 == 0) {
        FUN_0001fedc(0,0,0x33ff7,local_7c);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x34011,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x3401a,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x3402a,&local_84,local_70 + 2);
      if (iVar3 == 0) {
        FUN_0001fedc(0,0,0x3403a,local_84);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x34053,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x34063,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x3407a,&local_7c,puVar2);
      if (iVar3 == 0) {
        FUN_0001fedc(0,0,0x3408d,local_7c);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x340a8,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x340b7,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x340cd,&local_7c,puVar2);
      if (iVar3 == 0) {
        FUN_0001fedc(0,0,0x340e2,local_7c);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x340ff,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x3410e,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x34124,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x34133,pcVar5);
      }
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x34149,pcVar12,ppcVar10);
      if (iVar3 == 0) {
        if (local_89 == (code)0x0) {
          pcVar5 = "false";
        }
        else {
          pcVar5 = "true";
        }
        FUN_0001fedc(0,0,0x34157,pcVar5);
      }
      unaff_r10 = (code *)0x4;
      FUN_0001fedc(0,0,0x3416c,*(undefined4 *)local_b4[-0x1e]);
      local_70[3] = 4;
      *(undefined4 *)pcVar14 = 0;
      iVar3 = FUN_00017a88(0x34176,&local_80,local_70 + 3);
      if (iVar3 == 0) {
        FUN_0001fedc(0,0,0x34185,local_80);
        FUN_0001fedc(0,0,0x34191,4);
        local_30 = (code *)0x4;
        *(undefined4 *)pcVar14 = 0;
        local_b8 = (code *)0x341a4;
        iVar3 = FUN_00017a88(0x341a4,&local_78,unaff_r9,0);
        if (iVar3 == 0) {
          FUN_0001fedc(0,0,0x341b3,local_78);
          local_30 = (code *)0x4;
          *(undefined4 *)pcVar14 = 0;
          local_b8 = (code *)0x334ff;
          iVar3 = FUN_00017a88("arenas.page",&local_78,unaff_r9,0);
          if (iVar3 == 0) {
            FUN_0001fedc(0,0,0x341c6,local_78);
            local_30 = (code *)0x4;
            *(undefined4 *)pcVar14 = 0;
            pcVar13 = (code *)0x33ea1;
            iVar3 = FUN_00017a88(0x33ea1,&local_7c,unaff_r9,0);
            if (iVar3 == 0) {
              if ((int)local_7c < 0) {
                FUN_0001fedc(0,0,0x34203);
              }
              else {
                FUN_0001fedc(0,0,0x341d6,1 << (local_7c & 0xff));
              }
              *(undefined4 *)pcVar14 = 0;
              iVar3 = FUN_00017a88(0x3422f,&local_78,local_70);
              if (iVar3 == 0) {
                FUN_0001fedc(0,0,0x34241,local_78);
              }
              *(undefined4 *)pcVar14 = 0;
              iVar3 = FUN_00017a88(0x34011,&local_89,ppcVar10);
              ppcVar10 = &local_30;
              if ((iVar3 == 0) && (local_89 != (code)0x0)) {
                pcVar12 = (code *)0x4;
                local_30 = (code *)0x4;
                pcVar13 = (code *)0x3407a;
                *(undefined4 *)pcVar14 = 0;
                pcVar4 = (code *)FUN_00017a88(0x3407a,&local_78,ppcVar10,0);
                uVar6 = local_78;
                if (pcVar4 != (code *)0x0) goto LAB_0001d7a4;
                local_b8 = pcVar4;
                uVar15 = FUN_0002fb3c(1,0,local_78);
                *(uint *)(pcVar14 + 8) = uVar6;
                *(undefined8 *)pcVar14 = uVar15;
                FUN_0001fedc(0,0,0x34268);
                local_30 = (code *)0x4;
                *(code **)pcVar14 = local_b8;
                iVar3 = FUN_00017a88(0x340cd,&local_7c,ppcVar10);
                uVar6 = local_7c;
                pcVar13 = (code *)0x340cd;
                if (iVar3 != 0) goto LAB_0001e06a;
                if ((int)local_7c < 0) {
                  FUN_0001fedc(0,0,0x342c4);
                }
                else {
                  uVar15 = FUN_0002fb3c(1,0,local_7c);
                  *(uint *)(pcVar14 + 8) = uVar6;
                  *(undefined8 *)pcVar14 = uVar15;
                  FUN_0001fedc(0,0,0x34297);
                }
              }
              local_30 = (code *)0x4;
              pcVar13 = (code *)0x33e46;
              *(undefined4 *)pcVar14 = 0;
              iVar3 = FUN_00017a88(0x33e46,&local_78,ppcVar10);
              uVar6 = local_78;
              if (iVar3 == 0) {
                *(uint *)pcVar14 = local_78;
                FUN_0001fedc(0,0,0x342e8,1 << (uVar6 & 0xff));
                ppcVar10 = (code **)0x4;
                pcVar13 = (code *)0x34301;
                local_30 = (code *)0x4;
                *(undefined4 *)pcVar14 = 0;
                iVar3 = FUN_00017a88(0x34301,&local_60,unaff_r9);
                if (iVar3 == 0) {
                  local_30 = (code *)0x4;
                  pcVar13 = (code *)0x3430f;
                  *(undefined4 *)pcVar14 = 0;
                  iVar3 = FUN_00017a88(0x3430f,&local_5c,unaff_r9,0);
                  if (iVar3 == 0) {
                    local_30 = (code *)0x4;
                    *(undefined4 *)pcVar14 = 0;
                    iVar3 = FUN_00017a88(0x3431f,&local_58,unaff_r9,0);
                    pcVar13 = (code *)0x3431f;
                    if (iVar3 == 0) {
                      local_30 = (code *)0x4;
                      *(undefined4 *)pcVar14 = 0;
                      iVar3 = FUN_00017a88(0x3432c,&local_54,unaff_r9,0);
                      if (iVar3 != 0) {
                        pcVar13 = (code *)0x3432c;
                        unaff_r10 = (code *)0x3431f;
                        goto LAB_0001d7a6;
                      }
                      *(undefined4 *)pcVar14 = local_58;
                      *(uint *)(pcVar14 + 4) = local_54;
                      FUN_0001fedc(0,0,0x34339,local_5c);
                      DataMemoryBarrier(0x1f);
                      do {
                        ExclusiveAccess(local_60);
                        bVar1 = (bool)hasExclusiveAccess(local_60);
                      } while (!bVar1);
                      *local_60 = *local_60;
                      DataMemoryBarrier(0x1f);
                      FUN_0001fedc(0,0,0x34363);
                      ppcVar10 = &local_3c;
                      local_3c = (code *)0x8;
                      *(undefined4 *)pcVar14 = 0;
                      iVar3 = FUN_00017a88(0x34380,unaff_r9,ppcVar10);
                      pcVar13 = (code *)0x34380;
                      if (iVar3 == 0) {
                        unaff_r9 = (code **)0x4;
                        local_3c = (code *)0x4;
                        *(undefined4 *)pcVar14 = 0;
                        iVar3 = FUN_00017a88(0x34393,&local_4c,ppcVar10,0);
                        pcVar13 = (code *)0x34393;
                        if (iVar3 == 0) {
                          local_3c = (code *)0x4;
                          unaff_r10 = (code *)0x343a5;
                          *(undefined4 *)pcVar14 = 0;
                          pcVar12 = (code *)FUN_00017a88(0x343a5,&local_50,ppcVar10,0);
                          pcVar13 = unaff_r10;
                          if (pcVar12 == (code *)0x0) {
                            local_b8 = pcVar12;
                            FUN_0001fedc(0,0,0x343ba);
                            iVar3 = iStack_2c;
                            *(code **)pcVar14 = local_30;
                            *(int *)(pcVar14 + 4) = iVar3;
                            *(uint *)(pcVar14 + 8) = local_4c;
                            *(uint *)(pcVar14 + 0xc) = local_50;
                            FUN_0001fedc(0,0,0x343e5);
                            if (local_a8 == 0) {
LAB_0001e132:
                              if (local_9c == 0) goto LAB_0001e1b4;
                              local_3c = (code *)0x4;
                              *(undefined4 *)pcVar14 = 0;
                              iVar3 = FUN_00017a88(0x34176,&local_40,ppcVar10);
                              if (iVar3 != 0) goto LAB_0001dcf0;
                              local_3c = local_40;
                              iVar3 = -((uint)(local_40 + 7) & 0xfffffff8);
                              unaff_r9 = (code **)(pcVar14 + iVar3 + 0x10);
                              *(undefined4 *)(pcVar14 + iVar3) = 0;
                              iVar9 = FUN_00017a88(0x343fb,unaff_r9,ppcVar10);
                              if (iVar9 == 0) {
                                for (pcVar11 = (code *)0x0; pcVar11 < local_40;
                                    pcVar11 = pcVar11 + 1) {
                                  if (*(code *)((int)unaff_r9 + (int)pcVar11) != (code)0x0) {
                                    FUN_0001fedc(0,0,0x34425,pcVar11);
                                    *(undefined4 *)(pcVar14 + iVar3) = unaff_r8;
                                    FUN_0001c504(0,0,pcVar11,local_a0);
                                  }
                                }
LAB_0001e1b4:
                                FUN_0001fedc(0,0,0x34433);
                                return;
                              }
                            }
                            else {
                              local_44 = 4;
                              *(code **)pcVar14 = local_b8;
                              iVar3 = FUN_00017a88(0x34176,&local_48,&local_44);
                              if (iVar3 != 0) goto LAB_0001dcf0;
                              local_44 = local_48;
                              iVar3 = -(local_48 + 7U & 0xfffffff8);
                              unaff_r9 = (code **)(pcVar14 + iVar3 + 0x10);
                              *(undefined4 *)(pcVar14 + iVar3) = 0;
                              iVar9 = FUN_00017a88(0x343fb,unaff_r9,&local_44);
                              if (iVar9 == 0) {
                                uVar6 = 0;
                                for (iVar9 = 0; iVar9 != local_48; iVar9 = iVar9 + 1) {
                                  if (*(code *)((int)unaff_r9 + iVar9) != (code)0x0) {
                                    uVar6 = uVar6 + 1;
                                  }
                                }
                                if ((1 < uVar6) || (unaff_r10 = pcVar14, local_9c == 0)) {
                                  FUN_0001fedc(0,0,0x3440e);
                                  *(undefined4 *)(pcVar14 + iVar3) = unaff_r8;
                                  FUN_0001c504(0,0,local_48,local_a0);
                                  unaff_r10 = pcVar14;
                                }
                                goto LAB_0001e132;
                              }
                            }
                            pcVar11 = pcVar14 + iVar3;
                            pcVar13 = (code *)0x343fb;
                            unaff_r10 = pcVar14;
                            goto LAB_0001d7a6;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0001e06a:
            unaff_r10 = pcVar13;
            goto LAB_0001d7a6;
          }
        }
        pcVar13 = local_b8;
      }
      else {
LAB_0001dcf0:
        pcVar13 = (code *)0x34176;
      }
    }
    else {
LAB_0001d7a4:
      unaff_r10 = pcVar12;
    }
LAB_0001d7a6:
    FUN_0001fef6("<jemalloc>: Failure in xmallctl(\"%s\", ...)\n",pcVar13);
  } while( true );
}
