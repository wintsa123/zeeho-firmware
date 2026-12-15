// 功能：功能未能确认；可见对 usleep、putp 的调用。
// rea decompile_all
// name: FUN_0040b924
// address: 0x40b924
// body: available
// range: 0x40b924-0x40c5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0040b924(void)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  undefined8 uVar8;
  char *pcVar9;
  long lVar10;
  bool bVar11;
  uint uVar12;
  uint *puVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 in_stack_fffffffffffff4f8;
  undefined4 uVar23;
  char acStack_a50 [8];
  undefined1 local_a48;
  char acStack_a46 [8];
  undefined1 local_a3e;
  char acStack_a3c [8];
  undefined1 local_a34;
  char acStack_a32 [8];
  undefined1 local_a2a;
  char acStack_a28 [8];
  undefined1 local_a20;
  char acStack_a1e [8];
  undefined1 local_a16;
  char acStack_a14 [8];
  undefined1 local_a0c;
  char acStack_a0a [8];
  undefined1 local_a02;
  char acStack_a00 [128];
  char acStack_980 [128];
  char acStack_900 [256];
  char acStack_800 [2048];
  
  lVar10 = DAT_00424320;
  if (DAT_004243e0 != 0) {
    FUN_0040880c();
  }
  if (DAT_00423f2c == -1) {
    FUN_00408a40();
    FUN_00406c7c();
    usleep(150000);
    puVar7 = &DAT_00425ba0;
  }
  else {
    puVar7 = &DAT_00425c20;
    if (DAT_004257c4 != 0) {
      puVar7 = &DAT_0040f8f4;
    }
  }
  putp(puVar7);
  FUN_00404f60(0);
  FUN_00406c7c();
  lVar15 = DAT_004243c0;
  lVar3 = DAT_00424320;
  DAT_00424328 = 0;
  DAT_00423f2c = 0;
  DAT_0042621c = 0;
  if (((*(uint *)(DAT_00424320 + 0xcc) >> 0xe & 1) != 0) && (2 < DAT_00425780)) {
    if (DAT_00423398 == 0) {
      uVar8 = sprint_uptime(0);
      pcVar9 = "%s -%s\n";
    }
    else {
      pcVar9 = "%s -%s\n";
      if ((*(uint *)(DAT_00424320 + 0xcc) & 0x10) != 0) {
        pcVar9 = "%s~6 -%s\n";
      }
      uVar8 = sprint_uptime(0);
      lVar15 = lVar3 + 0x328;
    }
    uVar8 = FUN_004044ac(pcVar9,lVar15,uVar8);
    FUN_00408ed0(0,uVar8);
    DAT_0042621c = DAT_0042621c + 1;
  }
  uVar23 = (undefined4)((ulong)in_stack_fffffffffffff4f8 >> 0x20);
  iVar4 = DAT_0042621c;
  if (((*(uint *)(lVar3 + 0xcc) >> 0xd & 1) != 0) && (DAT_0042621c + 2 < DAT_00425780 + -1)) {
    if (DAT_004259c8 == 0) {
      uVar8 = DAT_0044ba68;
    }
    else {
      uVar8 = DAT_0044ba70;
    }
    uVar8 = FUN_004044ac(DAT_0044b7a8,uVar8,DAT_0042432c,DAT_00425918,DAT_00425914,DAT_00425910,
                         DAT_0042590c);
    FUN_00408ed0(0,uVar8);
    DAT_0042621c = DAT_0042621c + 1;
    FUN_00408a40();
    uVar23 = (undefined4)((ulong)in_stack_fffffffffffff4f8 >> 0x20);
    if ((DAT_004243dc == 0) || ((*(uint *)(lVar3 + 0xcc) >> 0x16 & 1) == 0)) {
      if ((*(uint *)(lVar3 + 0xcc) >> 0xf & 1) == 0) {
        lVar15 = 0;
        do {
          uVar23 = (undefined4)((ulong)in_stack_fffffffffffff4f8 >> 0x20);
          iVar4 = DAT_0042621c;
          if (DAT_004243c8 <= (int)lVar15) break;
          snprintf(acStack_900,0x100,DAT_0044ba48,
                   (ulong)*(uint *)(DAT_00426008 + lVar15 * 0xa0 + 0x98));
          FUN_00409178(DAT_00426008 + lVar15 * 0xa0,acStack_900);
          uVar23 = (undefined4)((ulong)in_stack_fffffffffffff4f8 >> 0x20);
          iVar4 = DAT_0042621c + 1;
          if ((*(uint *)(lVar3 + 0xcc) & 0xffffff) == 0) break;
          iVar5 = DAT_0042621c + 2;
          lVar15 = lVar15 + 1;
          DAT_0042621c = iVar4;
        } while (iVar5 < DAT_00425780 + -1);
      }
      else {
        FUN_00409178(DAT_00426008 + (long)DAT_004243c8 * 0xa0,DAT_0044ba38);
        iVar4 = DAT_0042621c + 1;
      }
    }
    else if (DAT_00423f30 < 0) {
      FUN_00409178(DAT_00426008 + smp_num_cpus * 0xa0,DAT_0044ba38);
      uVar14 = 0;
      DAT_0042621c = DAT_0042621c + 1;
      while( true ) {
        uVar23 = (undefined4)((ulong)in_stack_fffffffffffff4f8 >> 0x20);
        iVar4 = DAT_0042621c;
        if (((DAT_004243dc <= (int)uVar14) ||
            (lVar15 = DAT_00426008 + (uVar14 + smp_num_cpus) * 0xa0 + 0xa0,
            (*(uint *)(lVar3 + 0xcc) & 0xffffff) == 0)) || (DAT_00425780 + -1 <= DAT_0042621c + 1))
        break;
        if (*(int *)(lVar15 + 0x98) != 0) {
          snprintf(acStack_900,0x100,DAT_0044b988,uVar14 & 0xffffffff);
          FUN_00409178(lVar15,acStack_900);
          DAT_0042621c = DAT_0042621c + 1;
        }
        uVar14 = uVar14 + 1;
      }
    }
    else {
      snprintf(acStack_900,0x100,DAT_0044b988);
      FUN_00409178(DAT_00426008 + (smp_num_cpus + DAT_00423f30) * 0xa0 + 0xa0,acStack_900);
      DAT_0042621c = DAT_0042621c + 1;
      lVar15 = 0;
      while( true ) {
        uVar23 = (undefined4)((ulong)in_stack_fffffffffffff4f8 >> 0x20);
        iVar4 = DAT_0042621c;
        if (DAT_004243c8 <= (int)lVar15) break;
        lVar1 = DAT_00426008 + lVar15 * 0xa0;
        if (*(int *)(lVar1 + 0x9c) == DAT_00423f30) {
          if (((*(uint *)(lVar3 + 0xcc) & 0xffffff) == 0) || (DAT_00425780 + -1 <= DAT_0042621c + 1)
             ) break;
          snprintf(acStack_900,0x100,DAT_0044ba48,(ulong)*(uint *)(lVar1 + 0x98));
          FUN_00409178(DAT_00426008 + lVar15 * 0xa0,acStack_900);
          DAT_0042621c = DAT_0042621c + 1;
        }
        lVar15 = lVar15 + 1;
      }
    }
  }
  DAT_0042621c = iVar4;
  if (((*(uint *)(lVar3 + 0xcc) >> 0xc & 1) != 0) && (DAT_0042621c + 2 < DAT_00425780 + -1)) {
    if (DAT_00423f48 == 0) {
      DAT_00423f48 = DAT_0044b7d8;
      DAT_00423f60 = DAT_0044b7e0;
      DAT_00423f78 = DAT_0044b7d0;
      DAT_00423f90 = DAT_0044b7f0;
      DAT_00423fa8 = DAT_0044b7e8;
      DAT_00423fc0 = DAT_0044b7c8;
    }
    if (*(int *)(lVar3 + 0xd8) == 0) {
      uVar14 = kb_main_buffers + kb_main_cached;
      iVar4 = snprintf(acStack_a50,10,*(char **)((long)DAT_004235dc * 0x18 + 0x423f40),
                       (double)((float)kb_main_total /
                               *(float *)((long)DAT_004235dc * 0x18 + 0x423f38)));
      if (9 < iVar4) {
        local_a48 = 0x2b;
      }
      iVar4 = snprintf(acStack_a46,10,*(char **)((long)DAT_004235dc * 0x18 + 0x423f40),
                       (double)((float)kb_main_free /
                               *(float *)((long)DAT_004235dc * 0x18 + 0x423f38)));
      if (9 < iVar4) {
        local_a3e = 0x2b;
      }
      iVar4 = snprintf(acStack_a3c,10,*(char **)((long)DAT_004235dc * 0x18 + 0x423f40),
                       (double)((float)kb_main_used /
                               *(float *)((long)DAT_004235dc * 0x18 + 0x423f38)));
      if (9 < iVar4) {
        local_a34 = 0x2b;
      }
      iVar4 = snprintf(acStack_a32,10,*(char **)((long)DAT_004235dc * 0x18 + 0x423f40),
                       (double)((float)uVar14 / *(float *)((long)DAT_004235dc * 0x18 + 0x423f38)));
      if (9 < iVar4) {
        local_a2a = 0x2b;
      }
      iVar4 = snprintf(acStack_a28,10,*(char **)((long)DAT_004235dc * 0x18 + 0x423f40),
                       (double)((float)kb_swap_total /
                               *(float *)((long)DAT_004235dc * 0x18 + 0x423f38)));
      if (9 < iVar4) {
        local_a20 = 0x2b;
      }
      iVar4 = snprintf(acStack_a1e,10,*(char **)((long)DAT_004235dc * 0x18 + 0x423f40),
                       (double)((float)kb_swap_free /
                               *(float *)((long)DAT_004235dc * 0x18 + 0x423f38)));
      if (9 < iVar4) {
        local_a16 = 0x2b;
      }
      iVar4 = snprintf(acStack_a14,10,*(char **)((long)DAT_004235dc * 0x18 + 0x423f40),
                       (double)((float)kb_swap_used /
                               *(float *)((long)DAT_004235dc * 0x18 + 0x423f38)));
      if (9 < iVar4) {
        local_a0c = 0x2b;
      }
      iVar4 = snprintf(acStack_a0a,10,*(char **)((long)DAT_004235dc * 0x18 + 0x423f40),
                       (double)((float)kb_main_available /
                               *(float *)((long)DAT_004235dc * 0x18 + 0x423f38)));
      if (9 < iVar4) {
        local_a02 = 0x2b;
      }
      uVar8 = FUN_004044ac(DAT_0044b780,(&DAT_00423f48)[(long)DAT_004235dc * 3],DAT_0044ba28,
                           acStack_a50,acStack_a46,acStack_a3c,acStack_a32,
                           (&DAT_00423f48)[(long)DAT_004235dc * 3],DAT_0044ba30,acStack_a28,
                           acStack_a1e,acStack_a14,acStack_a0a,DAT_0044ba28);
    }
    else {
      dVar19 = 100.0 / (double)kb_main_total;
      fVar22 = (float)((double)kb_main_used * dVar19);
      fVar20 = (float)((double)((kb_main_total - kb_main_available) - kb_main_used) * dVar19);
      if (100.0 < fVar22 + fVar20) {
        fVar20 = 0.0;
      }
      else if (fVar20 < 0.0) {
        fVar20 = 0.0;
      }
      if (kb_swap_total == 0) {
        fVar21 = 0.0;
      }
      else {
        fVar21 = (float)((double)kb_swap_used * (100.0 / (double)kb_swap_total));
      }
      uVar2 = *(int *)(lVar3 + 0xd8) - 1;
      uVar12 = (uint)(fVar22 * DAT_004258fc + 0.5);
      uVar16 = (uint)(DAT_004258fc * fVar20 + 0.5);
      if (DAT_004258f8 < (int)(uVar12 + uVar16)) {
        uVar16 = DAT_004258f8 - uVar12;
      }
      uVar14 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5;
      uVar8 = *(undefined8 *)((long)&PTR_s__________________________________0040f4d8 + uVar14);
      snprintf(acStack_a00,0x80,*(char **)((long)&PTR_s_____s_7_0040f4c0 + uVar14),(ulong)uVar12,
               uVar8);
      snprintf(acStack_980,0x80,*(char **)((long)&PTR_s_____s_8_0040f4c8 + uVar14),(ulong)uVar16,
               uVar8);
      snprintf(acStack_800,0x100,"%s%s",acStack_a00,acStack_980);
      snprintf(acStack_980,0x80,*(char **)((long)&PTR_s_____s_8_0040f4d0 + uVar14),
               (ulong)(uint)(int)(fVar21 * DAT_004258fc + 0.5),uVar8);
      iVar4 = snprintf(acStack_a50,10,*(char **)((long)DAT_004235dc * 0x18 + 0x423f40),
                       (double)((float)kb_main_total /
                               *(float *)((long)DAT_004235dc * 0x18 + 0x423f38)));
      if (9 < iVar4) {
        local_a48 = 0x2b;
      }
      iVar4 = snprintf(acStack_a46,10,*(char **)((long)DAT_004235dc * 0x18 + 0x423f40),
                       (double)((float)kb_swap_total /
                               *(float *)((long)DAT_004235dc * 0x18 + 0x423f38)));
      if (9 < iVar4) {
        local_a3e = 0x2b;
      }
      uVar8 = FUN_004044ac((double)(fVar22 + fVar20),(double)fVar21,
                           "%s %s:~3%#5.1f~2/%-9.9s~3[~1%-*s]~1\n%s %s:~3%#5.1f~2/%-9.9s~3[~1%-*s]~1\n"
                           ,(&DAT_00423f48)[(long)DAT_004235dc * 3],DAT_0044ba28,acStack_a50,
                           DAT_004258f8 + 4,acStack_800,(&DAT_00423f48)[(long)DAT_004235dc * 3],
                           DAT_0044ba30,acStack_a46,CONCAT44(uVar23,DAT_004258f8 + 2),acStack_980);
    }
    FUN_00408ed0(0,uVar8);
    DAT_0042621c = DAT_0042621c + 2;
  }
  DAT_00426850 = (DAT_00425780 - DAT_0042621c) + -1;
  uVar2 = *(uint *)(lVar10 + 0xcc);
  *(uint *)(lVar10 + 0xcc) = uVar2 & 0xfffeffff;
  if (((DAT_00423398 == 0) || ((uVar2 >> 4 & 1) != 0)) && ((uVar2 >> 0x13 & 1) != 0)) {
    snprintf(acStack_800,0x800,&DAT_00425f78,(ulong)DAT_0042432c);
    pcVar9 = acStack_800;
  }
  else {
    pcVar9 = &DAT_0042558e;
  }
  putp(pcVar9);
  if (DAT_00423398 == 0) {
    iVar4 = *(int *)(lVar10 + 0xd0);
    if (*(int *)(lVar10 + 0xd0) == 0) {
      iVar4 = DAT_00426850;
    }
    *(int *)(lVar10 + 0x158) = iVar4;
    iVar5 = FUN_0040b5dc(lVar10);
  }
  else {
    puVar17 = &DAT_0044a14c;
    iVar5 = 0;
    iVar4 = 0;
    do {
      if ((*puVar17 >> 4 & 1) != 0) {
        iVar18 = 0;
        puVar13 = puVar17;
        iVar6 = iVar4;
        do {
          uVar2 = *puVar13;
          iVar6 = iVar6 + 1;
          puVar13 = puVar13 + 0x16e;
          iVar18 = iVar18 + (uVar2 >> 4 & 1);
        } while (iVar6 != 4);
        uVar2 = puVar17[1];
        if (iVar18 == 0) {
          iVar18 = 1;
        }
        if (uVar2 == 0) {
          uVar2 = 0;
          if (iVar18 != 0) {
            uVar2 = ((DAT_00426850 - iVar5) - iVar18) / iVar18;
          }
        }
        puVar17[0x23] = uVar2;
        iVar6 = FUN_0040b5dc(puVar17 + -0x33);
        iVar5 = iVar5 + iVar6;
      }
      if (DAT_00426850 <= iVar5) break;
      iVar4 = iVar4 + 1;
      puVar17 = puVar17 + 0x16e;
    } while (iVar4 != 4);
  }
  if (iVar5 < DAT_00426850) {
    putp(&DAT_00425bc0);
    memset((void *)((long)DAT_004258f0 + (long)(DAT_00423f2c << 0xb)),0,
           DAT_004258e0 - (long)(DAT_00423f2c << 0xb));
  }
  fflush(stdout);
  if (DAT_0042573c == 0) {
    memset(DAT_004258f0,0,DAT_004258e0);
  }
  if ((DAT_004235d8 < 0) && (DAT_00425264 != 0)) {
    DAT_00425264 = 0;
    lVar10 = 0;
    bVar11 = false;
    iVar4 = 0;
    do {
      if ((&DAT_00425268)[lVar10] != 0) {
        (&DAT_00425268)[lVar10] = 0;
        (&DAT_004237e8)[lVar10 * 8] = (&DAT_004237e8)[lVar10 * 8] + 1;
        bVar11 = true;
        iVar4 = 1;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0x3a);
    if (bVar11) {
      DAT_00425264 = iVar4;
    }
    if (DAT_00425264 != 0) {
      FUN_004081f4();
    }
  }
  return;
}

