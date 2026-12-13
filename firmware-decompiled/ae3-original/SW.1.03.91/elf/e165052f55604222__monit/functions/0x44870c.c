// 功能：功能未能确认；可见对 Exception_throw、strchr 的调用。
// rea decompile_all
// name: OutputStream_vprint
// address: 0x44870c
// body: available
// range: 0x44870c-0x448b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 OutputStream_vprint(long param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  ushort **ppuVar5;
  int *piVar6;
  byte *pbVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *local_120;
  long local_118;
  undefined8 local_110;
  undefined8 local_108;
  char acStack_100 [256];
  
  if (param_1 == 0) {
    Exception_throw(&AssertException,"OutputStream_vprint","src/io/OutputStream.c",0x1a0,"S");
  }
  if (param_2 == (byte *)0x0) {
    Exception_throw(&AssertException,"OutputStream_vprint","src/io/OutputStream.c",0x1a1,
                    &DAT_0048f9fa);
  }
  local_120 = (int *)*param_3;
  local_118 = param_3[1];
  local_110 = param_3[2];
  local_108 = param_3[3];
  *(undefined4 *)(param_1 + 0x24) = 0;
  do {
    while( true ) {
      if (*param_2 == 0) {
        if (*(char *)(param_1 + 0x20) == '\0') {
          uVar3 = *(undefined4 *)(param_1 + 0x24);
        }
        else {
          uVar3 = 0xffffffff;
        }
        return uVar3;
      }
      pbVar7 = param_2;
      if (*param_2 == 0x25) break;
LAB_00448808:
      param_2 = pbVar7 + 1;
      FUN_00447ab0(param_1,*pbVar7);
    }
    pbVar7 = param_2 + 1;
    bVar1 = param_2[1];
    if (bVar1 == 0x25) goto LAB_00448808;
    memset(acStack_100,0,0x100);
    while ((bVar1 != 0 && (pcVar4 = strchr("-+ 0",(uint)bVar1), pcVar4 != (char *)0x0))) {
      if (acStack_100[bVar1] == -1) {
        Exception_throw(&AssertException,"OutputStream_vprint","src/io/OutputStream.c",0x1ac,
                        "flags[c] < 255");
      }
      acStack_100[bVar1] = acStack_100[bVar1] + '\x01';
      pbVar7 = pbVar7 + 1;
      bVar1 = *pbVar7;
    }
    bVar1 = *pbVar7;
    if (bVar1 == 0x2a) {
      iVar10 = (int)local_108;
      if ((int)local_108 < 0) {
        iVar9 = (int)local_108 + 8;
        local_108 = CONCAT44(local_108._4_4_,iVar9);
        if (0 < iVar9) goto LAB_00448900;
        piVar6 = (int *)(local_118 + iVar10);
      }
      else {
LAB_00448900:
        piVar6 = local_120;
        local_120 = (int *)((long)local_120 + 0xbU & 0xfffffffffffffff8);
      }
      iVar10 = *piVar6;
      if (iVar10 == -0x80000000) {
        Exception_throw(&AssertException,"OutputStream_vprint","src/io/OutputStream.c",0x1b3,
                        "n != INT_MIN");
      }
      pbVar7 = pbVar7 + 1;
    }
    else {
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[bVar1] >> 0xb & 1) == 0) {
        iVar10 = -0x80000000;
      }
      else {
        iVar10 = 0;
        while (((*ppuVar5)[*pbVar7] >> 0xb & 1) != 0) {
          iVar9 = *pbVar7 - 0x30;
          if ((int)((0x7fffffffU - iVar9) / 10) < iVar10) {
            Exception_throw(&AssertException,"OutputStream_vprint","src/io/OutputStream.c",0x1b8,
                            "n <= (INT_MAX - d)/10");
          }
          pbVar7 = pbVar7 + 1;
          iVar10 = iVar9 + iVar10 * 10;
        }
      }
    }
    if (*pbVar7 == 0x2e) {
      bVar1 = pbVar7[1];
      if (bVar1 == 0x2a) {
        iVar9 = (int)local_108;
        if ((int)local_108 < 0) {
          iVar2 = (int)local_108 + 8;
          local_108 = CONCAT44(local_108._4_4_,iVar2);
          if (0 < iVar2) goto LAB_004489e0;
          piVar6 = (int *)(local_118 + iVar9);
        }
        else {
LAB_004489e0:
          piVar6 = local_120;
          local_120 = (int *)((long)local_120 + 0xbU & 0xfffffffffffffff8);
        }
        iVar9 = *piVar6;
        if (iVar9 == -0x80000000) {
          Exception_throw(&AssertException,"OutputStream_vprint","src/io/OutputStream.c",0x1c1,
                          "n != INT_MIN");
        }
        pbVar7 = pbVar7 + 2;
      }
      else {
        ppuVar5 = __ctype_b_loc();
        pbVar7 = pbVar7 + 1;
        if (((*ppuVar5)[bVar1] >> 0xb & 1) == 0) goto LAB_004488a8;
        iVar9 = 0;
        while (((*ppuVar5)[*pbVar7] >> 0xb & 1) != 0) {
          iVar2 = *pbVar7 - 0x30;
          if ((int)((0x7fffffffU - iVar2) / 10) < iVar9) {
            Exception_throw(&AssertException,"OutputStream_vprint","src/io/OutputStream.c",0x1c6,
                            "n <= (INT_MAX - d)/10");
          }
          pbVar7 = pbVar7 + 1;
          iVar9 = iVar2 + iVar9 * 10;
        }
      }
    }
    else {
LAB_004488a8:
      iVar9 = -0x80000000;
    }
    uVar11 = (uint)*pbVar7;
    if (*pbVar7 == 0x6c) {
      bVar1 = pbVar7[1];
      param_2 = pbVar7 + 2;
      uVar11 = 0x6c;
      if (bVar1 != 100 && bVar1 != 0x69) {
        uVar11 = (uint)bVar1;
      }
    }
    else {
      param_2 = pbVar7 + 1;
    }
    pcVar8 = *(code **)(&DAT_004a0560 + (long)(int)uVar11 * 8);
    if (pcVar8 == (code *)0x0) {
      Exception_throw(&AssertException,"OutputStream_vprint","src/io/OutputStream.c",0x1d1,"cvt[c]")
      ;
    }
    (*pcVar8)(param_1,uVar11,&local_120,acStack_100,iVar10,iVar9);
  } while( true );
}

