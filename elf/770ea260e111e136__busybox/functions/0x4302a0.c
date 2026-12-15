// 功能：功能未能确认；检查 uVar4 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004302a0
// address: 0x4302a0
// body: available
// range: 0x4302a0-0x430407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004302a0(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long *plVar7;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar1 = FUN_0047c67c(param_2,&DAT_004a2b4b);
  uVar4 = uVar1 ^ 3;
  plVar7 = (long *)(param_2 + (long)optind * 8);
  if ((uVar1 >> 4 & 1) == 0) {
    DAT_004be484 = uVar4;
    FUN_00409138("/proc/sys");
    uVar1 = 0;
    if ((uVar4 & 0xc) == 0) {
      for (; *plVar7 != 0; plVar7 = plVar7 + 1) {
        FUN_00430130();
        uVar4 = FUN_004301bc(*plVar7);
        uVar1 = uVar1 | uVar4;
      }
    }
    else {
      uVar1 = FUN_004301bc(&DAT_004a3173);
    }
  }
  else {
    DAT_004be484 = uVar4 | 0x20;
    if (*(long *)(param_2 + (long)optind * 8) == 0) {
      plVar7 = plVar7 + -1;
      *plVar7 = (long)"/etc/sysctl.conf";
    }
    uVar2 = FUN_00408ca4(&DAT_004a3173,0x4000);
    do {
      uVar5 = FUN_00481658(*plVar7);
      FUN_00409138("/proc/sys");
      while( true ) {
        iVar3 = FUN_00481698(uVar5,&local_10,0x1840202,&DAT_004a2b6f);
        if (iVar3 == 0) break;
        FUN_00485060(local_8);
        puVar6 = (undefined1 *)FUN_00485060(local_10);
        FUN_00430130(local_10);
        *puVar6 = 0x3d;
        FUN_00484bcc(puVar6 + 1,local_8);
        FUN_0042ff10(local_10);
      }
      FUN_00409160(uVar2);
      plVar7 = plVar7 + 1;
      uVar1 = 0;
    } while (*plVar7 != 0);
  }
  return uVar1;
}

