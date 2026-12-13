// 功能：功能未能确认；可见对 umask 的调用。
// rea decompile_all
// name: FUN_004359c8
// address: 0x4359c8
// body: available
// range: 0x4359c8-0x435b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004359c8(void)

{
  char cVar1;
  undefined1 *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  __mode_t _Var6;
  long lVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined1 local_18;
  char local_17 [23];
  
  bVar3 = false;
  while (iVar4 = FUN_00434160(&DAT_004a0761), iVar4 != 0) {
    bVar3 = true;
  }
  *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
  uVar5 = umask(0);
  _Var6 = umask(uVar5);
  FUN_00432ef4(_Var6);
  pcVar9 = (char *)*DAT_004bddd0;
  if (pcVar9 == (char *)0x0) {
    if (bVar3) {
      puVar8 = &local_18;
      lVar7 = 2;
      do {
        cVar1 = "oguTMOUT"[lVar7];
        *puVar8 = 0x2c;
        puVar8[1] = cVar1;
        puVar8[2] = 0x3d;
        puVar2 = puVar8 + 3;
        if ((uVar5 >> 8 & 1) == 0) {
          puVar8[3] = 0x72;
          puVar2 = puVar8 + 4;
        }
        puVar8 = puVar2;
        if ((uVar5 >> 7 & 1) == 0) {
          *puVar8 = 0x77;
          puVar8 = puVar8 + 1;
        }
        if ((uVar5 >> 6 & 1) == 0) {
          *puVar8 = 0x78;
          puVar8 = puVar8 + 1;
        }
        uVar5 = uVar5 << 3;
        bVar3 = lVar7 != 0;
        lVar7 = lVar7 + -1;
      } while (bVar3);
      *puVar8 = 0;
      puts(local_17);
    }
    else {
      FUN_00434ba0("%04o\n",uVar5);
    }
  }
  else {
    if (9 < (byte)(*pcVar9 - 0x30U)) {
      uVar5 = uVar5 ^ 0x1ff;
    }
    uVar5 = FUN_00481960(pcVar9,uVar5);
    if (0x1ff < uVar5) {
      uVar5 = FUN_00433874("illegal mode: %s",pcVar9);
    }
    if (9 < (byte)(*pcVar9 - 0x30U)) {
      uVar5 = uVar5 ^ 0x1ff;
    }
    umask(uVar5);
  }
  return 0;
}

