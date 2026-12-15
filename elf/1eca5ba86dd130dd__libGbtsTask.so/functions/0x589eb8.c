// 功能：功能未能确认；可见分配内存的操作。
// rea decompile_all
// name: FUN_00589eb8
// address: 0x589eb8
// body: available
// range: 0x589eb8-0x589ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00589eb8(undefined8 *param_1,byte *param_2,byte *param_3)

{
  short sVar1;
  short *psVar2;
  undefined8 *puVar3;
  byte bVar4;
  ulong uVar5;
  uint uVar6;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  
  psVar7 = (short *)*param_1;
  if (psVar7 == (short *)0x0) {
    puVar3 = (undefined8 *)CsrPmemAlloc(0x1f);
    puVar3[2] = 0;
    bVar4 = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    *(undefined4 *)(puVar3 + 3) = 0;
    *(undefined2 *)((long)puVar3 + 0x1c) = 0;
    *(undefined1 *)((long)puVar3 + 0x1e) = 0;
    *param_1 = puVar3;
    *param_2 = 0;
    psVar7 = (short *)*param_1;
    uVar9 = (int)(*param_3 - 1) / 2;
    if (uVar9 == 0) goto LAB_00589f84;
    uVar8 = 1;
    uVar5 = 0;
  }
  else {
    bVar4 = *param_2 >> 1;
    uVar5 = (ulong)bVar4;
    uVar9 = (int)(*param_3 - 1) / 2;
    if ((uVar9 == 0) || (uVar8 = bVar4 + 1, 0xf < uVar8)) {
      bVar4 = bVar4 << 1;
      goto LAB_00589f84;
    }
  }
  uVar6 = 0;
  do {
    param_3 = param_3 + 2;
    if (1 < (ushort)(*(short *)param_3 + 0xe800U)) {
      sVar1 = *(short *)param_3;
      if ((int)uVar5 == 0) {
LAB_00589f5c:
        psVar7[uVar5] = sVar1;
        uVar5 = (ulong)uVar8;
      }
      else if (*psVar7 != sVar1) {
        psVar2 = psVar7;
        do {
          if (psVar2 == psVar7 + ((int)uVar5 - 1)) goto LAB_00589f5c;
          psVar2 = psVar2 + 1;
        } while (*psVar2 != sVar1);
      }
    }
    uVar6 = uVar6 + 1;
  } while ((uVar6 < uVar9) && (uVar8 = (uint)uVar5 + 1, uVar8 < 0x10));
  bVar4 = (byte)(((uint)uVar5 & 0x7f) << 1);
LAB_00589f84:
  *param_2 = bVar4;
  return;
}

