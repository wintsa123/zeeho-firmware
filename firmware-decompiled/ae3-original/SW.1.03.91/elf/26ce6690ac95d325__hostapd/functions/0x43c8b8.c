// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043c8b8
// address: 0x43c8b8
// body: available
// range: 0x43c8b8-0x43d4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043c8b8(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4,long *param_5)

{
  long *__dest;
  long *__s2;
  long *plVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  size_t sVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  long lVar17;
  char *pcVar18;
  undefined8 uVar19;
  void *__s1;
  code *pcVar20;
  long lVar21;
  undefined8 *puVar22;
  long lVar23;
  undefined8 *puVar24;
  long lVar25;
  undefined8 in_stack_fffffffffffffd10;
  undefined8 in_stack_fffffffffffffd18;
  void **ppvVar26;
  undefined4 uVar27;
  ulong in_stack_fffffffffffffd20;
  undefined4 uVar28;
  undefined8 local_220;
  undefined8 local_218;
  long local_208;
  long local_200;
  long local_1f8;
  long lStack_1f0;
  void *local_1e8 [2];
  long local_1d8 [2];
  undefined1 auStack_1c8 [32];
  undefined1 local_1a8 [8];
  undefined8 uStack_1a0;
  long local_198;
  undefined2 local_168;
  undefined6 uStack_166;
  undefined8 local_160;
  long local_158;
  undefined2 local_150;
  undefined8 local_148;
  long *local_140;
  undefined2 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined2 local_120 [4];
  undefined8 local_118;
  long *plStack_110;
  undefined2 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  undefined2 local_f0;
  long local_e8;
  long *local_e0;
  undefined2 local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined2 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  void *local_98;
  ulong local_90;
  long local_88;
  ulong local_80;
  void *local_60;
  size_t local_58;
  long local_40;
  uint local_8;
  uint local_4;
  
  lVar23 = *param_1;
  *param_4 = 0;
  *param_5 = 0;
  *(byte *)((long)param_1 + 0x2c1) = *(byte *)((long)param_1 + 0x2c1) & 0xfd;
  FUN_00428090(2,"FT: Received authentication frame IEs",param_2,param_3);
  iVar12 = FUN_0042dbf4(param_2,param_3,&local_98,0xffffffff);
  if (iVar12 != 0) {
    pcVar18 = "FT: Failed to parse FT IEs";
    goto LAB_0043c93c;
  }
  uVar3 = local_8 & 0x12a0000;
  local_218 = 0x20;
  if (uVar3 != 0) {
    local_218 = 0x30;
  }
  if (((local_98 == (void *)0x0) || (local_90 < 3)) ||
     (iVar12 = memcmp(local_98,(void *)(*param_1 + 0xc0),2), iVar12 != 0)) {
    FUN_00427ff0(2,"FT: Invalid MDIE");
    return 0x36;
  }
  if (uVar3 == 0) {
    if ((local_88 != 0) && (0x51 < local_80)) {
      puVar22 = (undefined8 *)(local_88 + 0x32);
      goto LAB_0043c9fc;
    }
  }
  else if ((local_88 != 0) && (0x59 < local_80)) {
    puVar22 = (undefined8 *)(local_88 + 0x3a);
LAB_0043c9fc:
    uVar16 = puVar22[1];
    *(undefined8 *)((long)param_1 + 0x7c) = *puVar22;
    *(undefined8 *)((long)param_1 + 0x84) = uVar16;
    uVar16 = puVar22[3];
    *(undefined8 *)((long)param_1 + 0x8c) = puVar22[2];
    *(undefined8 *)((long)param_1 + 0x94) = uVar16;
    if (local_60 == (void *)0x0) {
      pcVar18 = "FT: Invalid FTIE - no R0KH-ID";
      goto LAB_0043c9e4;
    }
    __dest = param_1 + 0x6b;
    FUN_00428090(2,"FT: STA R0KH-ID",local_60,local_58);
    sVar11 = local_58;
    memcpy(__dest,local_60,local_58);
    param_1[0x71] = sVar11;
    if (local_40 == 0) {
      pcVar18 = "FT: No PMKID in RSNIE";
      goto LAB_0043ca7c;
    }
    if ((int)param_1[0x5d] == 0) {
      uVar14 = local_8 & *(uint *)(*param_1 + 0x44);
      if (uVar14 == 0) {
        uVar5 = *(undefined1 *)((long)param_1 + 0x15);
        pcVar18 = "FT: Invalid key mgmt (0x%x) from %02x:%02x:%02x:%02x:%02x:%02x";
        uVar6 = *(undefined1 *)((long)param_1 + 0x14);
        uVar7 = *(undefined1 *)((long)param_1 + 0x13);
        uVar8 = *(undefined1 *)((long)param_1 + 0x12);
        uVar9 = *(undefined1 *)((long)param_1 + 0x11);
        uVar10 = (undefined1)param_1[2];
        goto LAB_0043cac8;
      }
      if ((uVar14 >> 5 & 1) == 0) {
        if ((uVar14 >> 6 & 1) != 0) {
          uVar13 = 0x40;
          goto LAB_0043cae0;
        }
      }
      else {
        uVar13 = 0x20;
LAB_0043cae0:
        *(undefined4 *)(param_1 + 0x5d) = uVar13;
      }
      uVar14 = local_4 & *(uint *)(*param_1 + 0x6c);
      if (uVar14 == 0) {
        uVar5 = *(undefined1 *)((long)param_1 + 0x15);
        pcVar18 = "FT: Invalid pairwise cipher (0x%x) from %02x:%02x:%02x:%02x:%02x:%02x";
        uVar6 = *(undefined1 *)((long)param_1 + 0x14);
        uVar7 = *(undefined1 *)((long)param_1 + 0x13);
        uVar8 = *(undefined1 *)((long)param_1 + 0x12);
        uVar9 = *(undefined1 *)((long)param_1 + 0x11);
        uVar10 = (undefined1)param_1[2];
        local_8 = local_4;
LAB_0043cac8:
        FUN_00427ff0(2,pcVar18,local_8,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5);
        return 1;
      }
      uVar13 = FUN_0042e1dc(uVar14,0);
      *(undefined4 *)((long)param_1 + 0x2e4) = uVar13;
    }
    FUN_00428090(2,"FT: Requested PMKR0Name",local_40,0x10);
    __s2 = param_1 + 2;
    iVar12 = FUN_0042c428(local_40,*param_1 + 0x100,__s2,&local_1f8,uVar3 != 0);
    if (iVar12 < 0) {
      return 1;
    }
    lVar17 = lVar23 + 0x40;
    FUN_00428090(2,"FT: Derived requested PMKR1Name",&local_1f8,0x10);
    lVar25 = *param_1;
    if ((*(int *)(lVar23 + 0x140) != 0) && ((*(uint *)(param_1 + 0x5d) >> 6 & 1) != 0)) {
      lVar23 = param_1[0x71];
      uVar13 = *(undefined4 *)((long)param_1 + 0x2e4);
      lVar21 = 0;
      uVar16 = *(undefined8 *)(lVar25 + 0xb8);
      do {
        do {
          pcVar20 = *(code **)(*(long *)(lVar25 + 0x150) + 0x30);
          if ((pcVar20 == (code *)0x0) ||
             (lVar21 = (*pcVar20)(*(undefined8 *)(lVar25 + 0x158),__s2,(long)param_1 + 0x16,lVar21,0
                                 ), lVar21 == 0)) {
            pcVar18 = "FT: Did not find PSK to generate PMK-R1 locally";
            goto LAB_0043ca7c;
          }
          in_stack_fffffffffffffd20 = in_stack_fffffffffffffd20 & 0xffffffff00000000;
          ppvVar26 = local_1e8;
          iVar12 = FUN_0042c1b0(lVar21,0x20,lVar25 + 0x98,uVar16,lVar25 + 0xc0,__dest,lVar23,__s2,
                                auStack_1c8,local_1e8,in_stack_fffffffffffffd20);
          uVar27 = (undefined4)((ulong)ppvVar26 >> 0x20);
        } while ((iVar12 < 0) ||
                (iVar12 = FUN_0042c49c(auStack_1c8,0x20,local_1e8,lVar25 + 0x100,__s2,&local_168,
                                       local_1d8), iVar12 < 0));
        iVar12 = FUN_004297d0(local_1d8,&local_1f8,0x10);
        uVar28 = (undefined4)(in_stack_fffffffffffffd20 >> 0x20);
      } while (iVar12 != 0);
      FUN_00427ff0(2,"FT: Found PSK to generate PMK-R1 locally");
      uStack_1a0 = local_160;
      local_198 = local_158;
      iVar12 = FUN_00438548(*param_1,__s2,local_120);
      if (iVar12 < 0) {
        FUN_00427ff0(2,"FT: vlan not available for STA %02x:%02x:%02x:%02x:%02x:%02x",
                     (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                     *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                     *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
        return 0x35;
      }
      local_220 = FUN_00438564(*param_1,__s2,&local_208);
      uVar16 = FUN_00438584(*param_1,__s2,&local_200);
      uVar14 = FUN_004385a4(*param_1,__s2);
      pcVar18 = "FT: Generated PMK-R1 for FT-PSK locally";
LAB_0043cd28:
      FUN_00427ff0(2,pcVar18);
      lVar23 = (long)param_1 + 0x5c;
      FUN_004280bc(2,"FT: Selected PMK-R1",local_1a8,local_218);
      *(byte *)((long)param_1 + 0x2c1) = *(byte *)((long)param_1 + 0x2c1) | 2;
      param_1[0x69] = local_1f8;
      param_1[0x6a] = lStack_1f0;
      iVar12 = FUN_0045c8ac(lVar23,0x20);
      if (iVar12 == 0) {
        lVar25 = (long)param_1 + 0x7c;
        FUN_00428090(2,"FT: Received SNonce",lVar25,0x20);
        FUN_00428090(2,"FT: Generated ANonce",lVar23,0x20);
        iVar12 = FUN_0042d11c(local_1a8,local_218,lVar25,lVar23,__s2,*param_1 + 0x170,&local_1f8,
                              param_1 + 0x23,&local_168,CONCAT44(uVar27,(int)param_1[0x5d]),
                              CONCAT44(uVar28,uVar13));
        if (iVar12 < 0) {
          return 1;
        }
        *(undefined4 *)(param_1 + 0x45) = 1;
        *(undefined4 *)(param_1 + 0x46) = 0;
        *(undefined4 *)((long)param_1 + 0x2e4) = uVar13;
        FUN_0043c7ec(param_1);
        pcVar20 = *(code **)(*(long *)(*param_1 + 0x150) + 0x80);
        if ((pcVar20 == (code *)0x0) ||
           (iVar12 = (*pcVar20)(*(undefined8 *)(*param_1 + 0x158),__s2,local_120), iVar12 < 0)) {
          pcVar18 = "FT: Failed to configure VLAN";
        }
        else {
          pcVar20 = *(code **)(*(long *)(*param_1 + 0x150) + 0x90);
          if ((pcVar20 != (code *)0x0) &&
             (iVar12 = (*pcVar20)(*(undefined8 *)(*param_1 + 0x158),__s2,local_208,local_220),
             -1 < iVar12)) {
            pcVar20 = *(code **)(*(long *)(*param_1 + 0x150) + 0xa0);
            if ((pcVar20 != (code *)0x0) &&
               (iVar12 = (*pcVar20)(*(undefined8 *)(*param_1 + 0x158),__s2,local_200,uVar16),
               -1 < iVar12)) {
              pcVar20 = *(code **)(*(long *)(*param_1 + 0x150) + 0xb0);
              if (pcVar20 != (code *)0x0) {
                (*pcVar20)(*(undefined8 *)(*param_1 + 0x158),__s2,uVar14);
              }
              lVar21 = FUN_00429770(0x129);
              *param_4 = lVar21;
              if ((lVar21 != 0) &&
                 (iVar12 = FUN_0041fd50(lVar17,lVar21,0x129,local_40), -1 < iVar12)) {
                lVar2 = lVar21 + iVar12;
                iVar12 = FUN_0043b874(lVar17,lVar2,0x129 - (long)iVar12);
                if (-1 < iVar12) {
                  lVar2 = lVar2 + iVar12;
                  iVar12 = FUN_0043b8ac(lVar17,uVar3 != 0,local_60,local_58,lVar23,lVar25,lVar2,
                                        (lVar21 + 0x129) - lVar2,0,0);
                  if (-1 < iVar12) {
                    *param_5 = (lVar2 + iVar12) - *param_4;
                    return 0;
                  }
                }
              }
              free((void *)*param_4);
              *param_4 = 0;
              return 1;
            }
          }
          pcVar18 = "FT: Failed to configure identity/CUI";
        }
      }
      else {
        pcVar18 = "FT: Failed to get random data for ANonce";
      }
LAB_0043c93c:
      FUN_00427ff0(2,pcVar18);
      return 1;
    }
    lVar23 = *(long *)(lVar25 + 0x180);
    FUN_00429244(&local_168);
    puVar24 = (undefined8 *)(lVar23 + 0x10);
    for (puVar22 = (undefined8 *)*puVar24;
        uVar13 = (undefined4)((ulong)in_stack_fffffffffffffd10 >> 0x20), puVar22 != puVar24;
        puVar22 = (undefined8 *)*puVar22) {
      iVar12 = memcmp(puVar22 + 0xd,__s2,6);
      if (iVar12 == 0) {
        iVar12 = FUN_004297d0(puVar22 + 0xb,&local_1f8,0x10);
        uVar27 = (undefined4)((ulong)in_stack_fffffffffffffd18 >> 0x20);
        uVar28 = (undefined4)(in_stack_fffffffffffffd20 >> 0x20);
        if (iVar12 == 0) {
          memcpy(local_1a8,puVar22 + 2,puVar22[10]);
          uVar13 = *(undefined4 *)(puVar22 + 0xe);
          local_218 = puVar22[10];
          if ((void *)puVar22[0xf] == (void *)0x0) {
            memset(local_120,0,0x88);
          }
          else {
            memcpy(local_120,(void *)puVar22[0xf],0x88);
          }
          local_208 = puVar22[0x10];
          uVar16 = puVar22[0x13];
          local_220 = puVar22[0x11];
          local_200 = puVar22[0x12];
          lVar23 = puVar22[0x14];
          if (CONCAT62(uStack_166,local_168) < lVar23) {
            uVar14 = (int)lVar23 - (int)CONCAT62(uStack_166,local_168);
          }
          else {
            uVar14 = (uint)(lVar23 != 0);
          }
          pcVar18 = "FT: Found PMKR1Name from local cache";
          goto LAB_0043cd28;
        }
      }
    }
    FUN_00427ff0(2,"FT: No PMK-R1 available in local cache for the requested PMKR1Name");
    lVar23 = *param_1;
    if ((local_58 == *(size_t *)(lVar23 + 0xf8)) &&
       (iVar12 = memcmp((void *)(lVar23 + 0xc2),local_60,local_58), lVar25 = local_40, iVar12 == 0))
    {
      FUN_00427ff0(2,"FT: STA R0KH-ID matching local configuration");
      iVar12 = FUN_0043986c(*(undefined8 *)(*param_1 + 0x180),__s2,lVar25,local_1d8);
      if (-1 < iVar12) {
        FUN_00427ff0(2,"FT: Requested PMKR0Name found in local cache");
        iVar12 = FUN_0042c49c(local_1d8[0] + 0x10,*(undefined8 *)(local_1d8[0] + 0x50),
                              local_1d8[0] + 0x58,lVar23 + 0x100,__s2,local_1a8,auStack_1c8);
        if (-1 < iVar12) {
          FUN_004280bc(2,"FT: PMK-R1",local_1a8,*(undefined8 *)(local_1d8[0] + 0x50));
          FUN_00428090(2,"FT: PMKR1Name",auStack_1c8,0x10);
          FUN_00429244(&local_168);
          if (*(long *)(local_1d8[0] + 0x80) == 0) {
            iVar12 = 0;
          }
          else {
            iVar12 = (int)*(long *)(local_1d8[0] + 0x80) - (int)CONCAT62(uStack_166,local_168);
          }
          uVar14 = 0;
          if (*(long *)(local_1d8[0] + 0xa8) != 0) {
            uVar14 = (int)*(long *)(local_1d8[0] + 0xa8) - (int)CONCAT62(uStack_166,local_168);
          }
          uVar16 = *(undefined8 *)(local_1d8[0] + 0x90);
          uVar19 = *(undefined8 *)(local_1d8[0] + 0x88);
          FUN_0043a050(lVar23,__s2,local_1a8,*(undefined8 *)(local_1d8[0] + 0x50),auStack_1c8,
                       *(undefined4 *)((long)param_1 + 0x2e4),*(undefined8 *)(local_1d8[0] + 0x78),
                       iVar12,CONCAT44(uVar13,uVar14),uVar19,uVar16,
                       *(undefined8 *)(local_1d8[0] + 0x98),*(undefined8 *)(local_1d8[0] + 0xa0));
          uVar27 = (undefined4)((ulong)uVar19 >> 0x20);
          uVar28 = (undefined4)((ulong)uVar16 >> 0x20);
          uVar13 = *(undefined4 *)((long)param_1 + 0x2e4);
          if (*(void **)(local_1d8[0] + 0x78) == (void *)0x0) {
            memset(local_120,0,0x88);
          }
          else {
            memcpy(local_120,*(void **)(local_1d8[0] + 0x78),0x88);
          }
          local_208 = *(long *)(local_1d8[0] + 0x88);
          pcVar18 = "FT: Generated PMK-R1 based on local PMK-R0";
          uVar16 = *(undefined8 *)(local_1d8[0] + 0xa0);
          local_220 = *(undefined8 *)(local_1d8[0] + 0x90);
          local_200 = *(long *)(local_1d8[0] + 0x98);
          goto LAB_0043cd28;
        }
      }
    }
    local_168 = 7;
    plVar1 = param_1 + 0x78;
    local_160 = 0x10;
    local_158 = local_40;
    local_118 = 0x10;
    local_108 = 1;
    lVar17 = *param_1;
    local_100 = 0xc;
    local_f0 = 4;
    lVar23 = lVar17 + 0x100;
    local_e8 = param_1[0x71];
    iVar12 = (int)param_1[0x7b];
    local_1e8[0] = (void *)0x0;
    local_150 = 6;
    local_148 = 6;
    local_138 = 0;
    local_130 = 0;
    uStack_128 = 0;
    local_120[0] = 2;
    local_d8 = 5;
    local_d0 = 6;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_140 = __s2;
    plStack_110 = plVar1;
    local_f8 = auStack_1c8;
    local_e0 = __dest;
    local_c8 = lVar23;
    if (0 < iVar12) {
      iVar4 = *(int *)(lVar17 + 0x118);
      uVar16 = *(undefined8 *)(lVar17 + 0x128);
      *(int *)(param_1 + 0x7b) = iVar12 + -1;
      FUN_004396e8(uVar16,__dest,local_e8,&local_208,&local_200);
      iVar15 = *(int *)(*param_1 + 0x114) / 1000 + 0xb;
      if (local_208 == 0) {
        if (local_200 != 0) {
          FUN_00427ff0(2,"FT: Using wildcard R0KH-ID");
          local_208 = FUN_00439138(*param_1,local_200,local_200 + 8,__dest,param_1[0x71],iVar15);
        }
      }
      else {
        FUN_0043a448(*param_1,local_208,iVar15);
      }
      lVar17 = local_208;
      if (local_208 == 0) {
        lVar23 = param_1[0x71];
        pcVar18 = "FT: Did not find R0KH-ID";
      }
      else {
        __s1 = (void *)(local_208 + 8);
        iVar15 = FUN_004384fc(__s1);
        if (iVar15 == 0) {
          iVar15 = memcmp(__s1,(void *)(*param_1 + 0x170),6);
          if (iVar15 == 0) {
            pcVar18 = "FT: R0KH-ID points to self - no matching key available";
          }
          else {
            FUN_00427ff0(2,
                         "FT: Send PMK-R1 pull request to remote R0KH address %02x:%02x:%02x:%02x:%02x:%02x"
                         ,*(undefined1 *)(lVar17 + 8),*(undefined1 *)(lVar17 + 9),
                         *(undefined1 *)(lVar17 + 10),*(undefined1 *)(lVar17 + 0xb),
                         *(undefined1 *)(lVar17 + 0xc),*(undefined1 *)(lVar17 + 0xd));
            if (*(int *)(*(long *)(local_208 + 0x68) + 0x58) == 0) {
              FUN_0043a20c(*param_1,*(long *)(local_208 + 0x68),local_208 + 8,local_208 + 0xe,
                           *(undefined8 *)(local_208 + 0x40),lVar23,lVar17 + 0x48,0,0,0,0,0);
            }
            if ((iVar12 == iVar4) && (iVar12 = FUN_0045c8ac(plVar1,0x10), iVar12 < 0)) {
              pcVar18 = "FT: Failed to get random data for nonce";
            }
            else {
              iVar12 = FUN_004387e0(*(undefined8 *)(local_208 + 0x68),auStack_1c8);
              if (-1 < iVar12) {
                iVar12 = FUN_00438e90(lVar17 + 0x48,0x20,&local_168,0,local_120,0,*param_1 + 0x170,1
                                      ,local_1e8,local_1d8);
                if (-1 < iVar12) {
                  lVar23 = FUN_00428f48(param_2,param_3);
                  FUN_00428e10(param_1[0x77]);
                  param_1[0x77] = lVar23;
                  if (lVar23 != 0) {
                    FUN_00425ee4(*(int *)(*param_1 + 0x114) / 1000,
                                 (*(int *)(*param_1 + 0x114) % 1000) * 1000,FUN_0043d5bc,param_1,0);
                    FUN_004385c0(*param_1,local_208 + 8,1,local_1e8[0],local_1d8[0]);
                    free(local_1e8[0]);
                    return 0xffffffff;
                  }
                  free(local_1e8[0]);
                }
                goto LAB_0043ce80;
              }
              pcVar18 = "FT: Failed to get seq num";
            }
          }
          FUN_00427ff0(2,pcVar18);
          goto LAB_0043ce80;
        }
        pcVar18 = "FT: R0KH-ID is blacklisted";
        lVar23 = param_1[0x71];
      }
      FUN_00428090(2,pcVar18,__dest,lVar23);
    }
LAB_0043ce80:
    pcVar18 = 
    "FT: Did not have matching PMK-R1 and either unknown or blocked R0KH-ID or NAK from R0KH";
LAB_0043ca7c:
    FUN_00427ff0(2,pcVar18);
    return 0x35;
  }
  pcVar18 = "FT: Invalid FTIE";
LAB_0043c9e4:
  FUN_00427ff0(2,pcVar18);
  return 0x37;
}

