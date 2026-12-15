// 功能：功能未能确认；可见对 curl_mfprintf、fflush 的调用。
// rea decompile_all
// name: FUN_0010c528
// address: 0x10c528
// body: available
// range: 0x10c528-0x10ca1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0010c528(long *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [10];
  undefined1 auStack_36 [10];
  undefined1 auStack_2c [10];
  undefined1 auStack_22 [10];
  undefined1 auStack_18 [10];
  undefined1 auStack_e [14];
  
  lVar14 = *param_1;
  lVar16 = *(long *)(lVar14 + 0xf70);
  iVar2 = *(int *)(lVar14 + 0x10d8);
  lVar15 = *(long *)(lVar14 + 0xf78);
  auVar19 = FUN_0010af94();
  lVar5 = auVar19._0_8_;
  lVar4 = FUN_0010b03c(lVar5,auVar19._8_8_,*(undefined8 *)(lVar14 + 0xfd8),
                       *(undefined8 *)(lVar14 + 0xfe0));
  *(long *)(lVar14 + 0xf90) = lVar4;
  lVar6 = lVar4 / 1000000;
  lVar4 = lVar4 / 1000;
  if (lVar16 < 0x20c49ba5e353f7) {
    lVar16 = lVar16 * 1000;
    lVar13 = lVar4;
    if (lVar4 < 1) {
      lVar13 = 1;
    }
  }
  else {
    lVar13 = lVar6;
    if (lVar6 < 1) {
      lVar13 = 1;
    }
  }
  lVar17 = 0;
  if (lVar13 != 0) {
    lVar17 = lVar16 / lVar13;
  }
  *(long *)(lVar14 + 0xf98) = lVar17;
  if (lVar15 < 0x20c49ba5e353f7) {
    if (lVar4 < 1) {
      lVar4 = 1;
    }
    lVar16 = 0;
    if (lVar4 != 0) {
      lVar16 = (lVar15 * 1000) / lVar4;
    }
    *(long *)(lVar14 + 4000) = lVar16;
  }
  else {
    lVar4 = lVar6;
    if (lVar6 < 1) {
      lVar4 = 1;
    }
    lVar16 = 0;
    if (lVar4 != 0) {
      lVar16 = lVar15 / lVar4;
    }
    *(long *)(lVar14 + 4000) = lVar16;
  }
  if (*(long *)(lVar14 + 0xf58) == lVar5) {
    bVar1 = false;
  }
  else {
    *(long *)(lVar14 + 0xf58) = lVar5;
    lVar15 = (long)(iVar2 % 6);
    lVar4 = lVar14 + lVar15 * 8;
    *(long *)(lVar4 + 0x1048) = *(long *)(lVar14 + 0xf70) + *(long *)(lVar14 + 0xf78);
    iVar2 = *(int *)(lVar14 + 0x10d8);
    *(undefined1 (*) [16])(lVar14 + (lVar15 + 0x107) * 0x10 + 8) = auVar19;
    iVar2 = iVar2 + 1;
    *(int *)(lVar14 + 0x10d8) = iVar2;
    if (iVar2 == 1) {
      lVar4 = *(long *)(lVar14 + 4000) + *(long *)(lVar14 + 0xf98);
    }
    else {
      if (iVar2 < 6) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 % 6;
      }
      lVar15 = lVar14 + ((long)iVar2 + 0x107) * 0x10;
      lVar5 = FUN_0010afdc(lVar5,auVar19._8_8_,*(undefined8 *)(lVar15 + 8),
                           *(undefined8 *)(lVar15 + 0x10));
      if (lVar5 == 0) {
        lVar5 = 1;
      }
      lVar15 = *(long *)(lVar4 + 0x1048) - *(long *)(lVar14 + (long)iVar2 * 8 + 0x1048);
      if (lVar15 < 0x418938) {
        lVar4 = 0;
        if (lVar5 != 0) {
          lVar4 = (lVar15 * 1000) / lVar5;
        }
      }
      else {
        lVar4 = (long)((double)lVar15 / ((double)lVar5 / 1000.0));
      }
    }
    bVar1 = true;
    *(long *)(lVar14 + 0xf80) = lVar4;
  }
  uVar3 = *(uint *)(lVar14 + 0xf8c);
  if ((uVar3 >> 4 & 1) != 0) {
    return 0;
  }
  if (*(long *)(lVar14 + 0x728) != 0) {
    FUN_00128824(lVar14,1);
    uVar3 = (**(code **)(lVar14 + 0x728))
                      (*(undefined8 *)(lVar14 + 0x790),*(undefined8 *)(lVar14 + 0xf60),
                       *(undefined8 *)(lVar14 + 0xf70),*(undefined8 *)(lVar14 + 0xf68),
                       *(undefined8 *)(lVar14 + 0xf78));
LAB_0010c6ec:
    FUN_00128824(lVar14,0);
    if (uVar3 != 0) {
      FUN_00113d60(lVar14,"Callback aborted");
    }
    return uVar3;
  }
  if (*(long *)(lVar14 + 0x720) != 0) {
    FUN_00128824(lVar14,1);
    uVar3 = (**(code **)(lVar14 + 0x720))
                      ((double)*(long *)(lVar14 + 0xf60),(double)*(long *)(lVar14 + 0xf70),
                       (double)*(long *)(lVar14 + 0xf68),(double)*(long *)(lVar14 + 0xf78),
                       *(undefined8 *)(lVar14 + 0x790));
    goto LAB_0010c6ec;
  }
  if (!bVar1) {
    return uVar3 & 0x10;
  }
  if ((uVar3 >> 7 & 1) == 0) {
    if (*(long *)(lVar14 + 0x14e8) != 0) {
      curl_mfprintf(*(undefined8 *)(lVar14 + 0x668),"** Resuming transfer from byte position %ld\n")
      ;
    }
    curl_mfprintf(*(undefined8 *)(lVar14 + 0x668),
                  "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n                                 Dload  Upload   Total   Spent    Left  Speed\n"
                 );
    *(uint *)(lVar14 + 0xf8c) = *(uint *)(lVar14 + 0xf8c) | 0x80;
  }
  if (((*(uint *)(lVar14 + 0xf8c) >> 5 & 1) == 0) || (lVar4 = *(long *)(lVar14 + 4000), lVar4 < 1))
  {
    lVar5 = 0;
LAB_0010c9b8:
    lVar4 = 0;
  }
  else {
    lVar15 = *(long *)(lVar14 + 0xf68);
    lVar5 = 0;
    if (lVar4 != 0) {
      lVar5 = lVar15 / lVar4;
    }
    if (lVar15 < 0x2711) {
      if (lVar15 < 1) goto LAB_0010c9b8;
      lVar16 = *(long *)(lVar14 + 0xf78) * 100;
    }
    else {
      lVar16 = *(long *)(lVar14 + 0xf78);
      lVar15 = lVar15 / 100;
    }
    lVar4 = 0;
    if (lVar15 != 0) {
      lVar4 = lVar16 / lVar15;
    }
  }
  if (((*(uint *)(lVar14 + 0xf8c) >> 6 & 1) == 0) ||
     (lVar15 = *(long *)(lVar14 + 0xf98), lVar15 < 1)) {
    lVar16 = 0;
LAB_0010c9dc:
    lVar15 = 0;
  }
  else {
    lVar13 = *(long *)(lVar14 + 0xf60);
    lVar16 = 0;
    if (lVar15 != 0) {
      lVar16 = lVar13 / lVar15;
    }
    if (lVar13 < 0x2711) {
      if (lVar13 < 1) goto LAB_0010c9dc;
      lVar17 = *(long *)(lVar14 + 0xf70) * 100;
    }
    else {
      lVar13 = lVar13 / 100;
      lVar17 = *(long *)(lVar14 + 0xf70);
    }
    lVar15 = 0;
    if (lVar13 != 0) {
      lVar15 = lVar17 / lVar13;
    }
  }
  if (lVar5 < lVar16) {
    lVar5 = lVar16;
  }
  lVar16 = lVar5 - lVar6;
  if (lVar5 < 1) {
    lVar16 = 0;
  }
  FUN_0010c070(auStack_70,lVar16);
  FUN_0010c070(auStack_60,lVar5);
  FUN_0010c070(auStack_50,lVar6);
  if ((*(uint *)(lVar14 + 0xf8c) >> 5 & 1) == 0) {
    lVar6 = *(long *)(lVar14 + 0xf78);
  }
  else {
    lVar6 = *(long *)(lVar14 + 0xf68);
  }
  if ((*(uint *)(lVar14 + 0xf8c) >> 6 & 1) == 0) {
    lVar5 = *(long *)(lVar14 + 0xf70);
  }
  else {
    lVar5 = *(long *)(lVar14 + 0xf60);
  }
  lVar6 = lVar6 + lVar5;
  lVar5 = *(long *)(lVar14 + 0xf70) + *(long *)(lVar14 + 0xf78);
  if (lVar6 < 0x2711) {
    if (lVar6 < 1) {
      lVar16 = 0;
    }
    else {
      lVar16 = 0;
      if (lVar6 != 0) {
        lVar16 = (lVar5 * 100) / lVar6;
      }
    }
  }
  else {
    lVar16 = 0;
    if (lVar6 / 100 != 0) {
      lVar16 = lVar5 / (lVar6 / 100);
    }
  }
  uVar18 = *(undefined8 *)(lVar14 + 0x668);
  uVar7 = FUN_0010c100(lVar6,auStack_2c);
  uVar8 = FUN_0010c100(*(undefined8 *)(lVar14 + 0xf70),auStack_40);
  uVar9 = FUN_0010c100(*(undefined8 *)(lVar14 + 0xf78),auStack_36);
  uVar10 = FUN_0010c100(*(undefined8 *)(lVar14 + 0xf98),auStack_22);
  uVar11 = FUN_0010c100(*(undefined8 *)(lVar14 + 4000),auStack_18);
  uVar12 = FUN_0010c100(*(undefined8 *)(lVar14 + 0xf80),auStack_e);
  curl_mfprintf(uVar18,"\r%3ld %s  %3ld %s  %3ld %s  %s  %s %s %s %s %s",lVar16,uVar7,lVar15,uVar8,
                lVar4,uVar9,uVar10,uVar11,auStack_60,auStack_50,auStack_70,uVar12);
  fflush(*(FILE **)(lVar14 + 0x668));
  return uVar3 & 0x10;
}

