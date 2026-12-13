// 功能：功能未能确认；检查条件 param_1 < 0x3ec。
// rea decompile_all
// name: FUN_00459a30
// address: 0x459a30
// body: available
// range: 0x459a30-0x459a7b inclusive
// range: 0x459a80-0x459ab3 inclusive
// range: 0x459ab8-0x459b2b inclusive
// range: 0x459b30-0x459bf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00459a30(int param_1,long param_2,ulong param_3)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  ulong uVar4;
  undefined7 local_58;
  undefined1 uStack_51;
  undefined7 uStack_50;
  uint local_49;
  undefined1 local_45;
  
  if (param_1 < 0x3ec) {
    if (param_1 < 1000) {
      if (param_1 == 2) {
        uVar4 = 0xb;
        pcVar2 = "glibc 2.21";
        goto LAB_00459ae8;
      }
      if (param_1 < 3) {
        if (param_1 == 0) {
          uVar4 = 0xe;
          pcVar2 = "/bin:/usr/bin";
          goto LAB_00459ae8;
        }
        if (param_1 != 1) goto LAB_00459b88;
        pcVar3 = "POSIX_V6_LP64_OFF64";
      }
      else {
        if (param_1 == 4) {
          local_49 = local_49 & 0xffffff00;
          uVar4 = 0x10;
          pcVar2 = (char *)&local_58;
          local_58 = 0x504c5f35534258;
          uStack_51 = 0x36;
          uStack_50 = 0x343646464f5f34;
          goto LAB_00459ae8;
        }
        if (param_1 < 4) {
          uVar4 = 10;
          pcVar2 = "NPTL 2.21";
          goto LAB_00459ae8;
        }
        if (param_1 != 5) goto LAB_00459b88;
        pcVar3 = "POSIX_V7_LP64_OFF64";
      }
      local_45 = 0;
      pcVar2 = (char *)&local_58;
      uVar4 = 0x14;
      local_49 = *(uint *)(pcVar3 + 0xf);
      local_58 = (undefined7)*(undefined8 *)pcVar3;
      uStack_51 = (undefined1)((ulong)*(undefined8 *)pcVar3 >> 0x38);
      uStack_50 = (undefined7)*(undefined8 *)(pcVar3 + 8);
      goto LAB_00459ae8;
    }
  }
  else {
    if (param_1 == 0x3ef) {
LAB_00459bb0:
      uVar4 = 0x16;
      pcVar2 = "-D_LARGEFILE64_SOURCE";
      goto LAB_00459ae8;
    }
    if (param_1 < 0x3f0) {
      if (param_1 == 0x3ec) goto LAB_00459bb0;
    }
    else {
      if (param_1 < 0x44c) {
LAB_00459b88:
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x16;
        return 0;
      }
      if (0x47b < param_1) {
        if (param_1 < 0x47e) {
          uVar4 = 0x12;
          pcVar2 = "POSIXLY_CORRECT=1";
          goto LAB_00459ae8;
        }
        goto LAB_00459b88;
      }
    }
  }
  uVar4 = 1;
  pcVar2 = "";
LAB_00459ae8:
  if (param_3 != 0 && param_2 != 0) {
    if (uVar4 <= param_3) {
      FUN_00401d00(param_2,pcVar2,uVar4);
      return uVar4;
    }
    lVar1 = FUN_00401d00(param_2,pcVar2,param_3 - 1);
    *(undefined1 *)(lVar1 + (param_3 - 1)) = 0;
  }
  return uVar4;
}

