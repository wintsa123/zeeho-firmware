// 功能：功能未能确认；检查条件 param_4 == 1。
// rea decompile_all
// name: FUN_00487e50
// address: 0x487e50
// body: available
// range: 0x487e50-0x4880db inclusive
// range: 0x4880e0-0x488173 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x48806c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00487e50(long param_1,int param_2,uint param_3,int param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong local_80;
  long lStack_78;
  
  lVar4 = tpidr_el0;
  iVar6 = FUN_00401240();
  uVar2 = *(undefined4 *)((undefined *)0x80 + lVar4);
  if (param_2 + 5 < iVar6) {
    pcVar1 = (char *)(param_1 + ((iVar6 + -6) - param_2));
    iVar6 = FUN_00401540(pcVar1,"XXXXXX",6);
    if (iVar6 == 0) {
      FUN_0043c428(&local_80,0);
      iVar6 = 0x3a2f8;
      iVar7 = FUN_00445f90();
      DAT_00528e88 = ((long)iVar7 ^ local_80 ^ lStack_78 << 0x10) + DAT_00528e88;
      do {
        uVar5 = DAT_00528e88;
        uVar9 = DAT_00528e88 >> 3;
        uVar11 = (DAT_00528e88 >> 1) / 0x1f;
        uVar12 = DAT_00528e88 / 0xf04;
        uVar10 = DAT_00528e88 / 0x3a2f8;
        lVar8 = DAT_00528e88 + uVar11 * -0x3e;
        pcVar1[1] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
                    [uVar11 + ((DAT_00528e88 >> 1) / 0x782) * -0x3e];
        *pcVar1 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[lVar8];
        pcVar1[2] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
                    [uVar12 + uVar10 * -0x3e];
        pcVar1[3] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
                    [uVar9 / 0x745f + (uVar9 / 0x1c2f02) * -0x3e];
        cVar3 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
                [uVar5 / 0x369b13e0 + (uVar5 / 0xd398ed040) * -0x3e];
        pcVar1[4] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
                    [uVar5 / 0xe17810 + (uVar5 / 0x369b13e0) * -0x3e];
        pcVar1[5] = cVar3;
        if (param_4 == 1) {
          iVar7 = FUN_0048d0a8(param_1,0x1c0);
LAB_0048807c:
          if (-1 < iVar7) {
            *(undefined4 *)((undefined *)0x80 + lVar4) = uVar2;
            return iVar7;
          }
          if (*(int *)((undefined *)0x80 + lVar4) != 0x11) {
            return -1;
          }
        }
        else {
          if (param_4 != 2) {
            if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("! \"invalid KIND in __gen_tempname\"","../sysdeps/posix/tempname.c",
                           0x121,"__gen_tempname");
            }
            iVar7 = FUN_0045e928(param_1,param_3 & 0xffffff3c | 0xc2,0x180);
            goto LAB_0048807c;
          }
          iVar7 = FUN_0045e860(0,param_1,&local_80);
          if (iVar7 < 0) {
            if (*(int *)((undefined *)0x80 + lVar4) == 2) {
              *(undefined4 *)((undefined *)0x80 + lVar4) = uVar2;
              return 0;
            }
            return -1;
          }
        }
        iVar6 = iVar6 + -1;
        DAT_00528e88 = DAT_00528e88 + 0x1e61;
        if (iVar6 == 0) {
          *(undefined4 *)((undefined *)0x80 + lVar4) = 0x11;
          return -1;
        }
      } while( true );
    }
  }
  *(undefined4 *)((undefined *)0x80 + lVar4) = 0x16;
  return -1;
}

