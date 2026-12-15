// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0045a3c4
// address: 0x45a3c4
// body: available
// range: 0x45a3c4-0x45a55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045a3c4(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  undefined8 uVar4;
  undefined *puVar5;
  ulong uVar6;
  code *pcVar7;
  byte *pbVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  
  if (((param_3 < 2) || (*(ulong *)(param_1 + 0x80) < 2)) ||
     ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2)) goto LAB_0045a544;
  sVar3 = CONCAT11(*param_2,param_2[1]);
  if (sVar3 == 0x103) {
    if (*(int *)(param_1 + 4) != 0) {
      puVar5 = &DAT_0049c13c;
      pcVar7 = *(code **)(param_1 + 0x98);
LAB_0045a444:
      (*pcVar7)(param_1,puVar5);
    }
LAB_0045a448:
    param_2 = param_2 + 2;
    iVar9 = 2;
    uVar2 = param_3 - 2;
  }
  else {
    if (sVar3 == -0xfd) goto LAB_0045a448;
    if (sVar3 == 3) {
      if (*(int *)(param_1 + 4) != 0) {
        pcVar7 = *(code **)(param_1 + 0x98);
        puVar5 = &DAT_0049c137;
        goto LAB_0045a444;
      }
      goto LAB_0045a448;
    }
    iVar9 = 0;
    uVar2 = param_3;
  }
  if (((uVar2 < 2) || (uVar6 = *(ulong *)(param_1 + 0x80), uVar6 == 0)) ||
     ((byte *)(uVar6 - 1) < param_2)) {
LAB_0045a544:
    (**(code **)(param_1 + 0x98))(param_1,"[|ppp]");
    return 0;
  }
  bVar1 = *param_2;
  uVar10 = (ushort)bVar1;
  if ((bVar1 & 1) == 0) {
    if ((uVar6 < 2) || ((byte *)(uVar6 - 2) < param_2)) goto LAB_0045a544;
    iVar11 = uVar2 - 2;
    pbVar8 = param_2 + 2;
    iVar9 = iVar9 + 2;
    uVar10 = CONCAT11(bVar1,param_2[1]);
  }
  else {
    pbVar8 = param_2 + 1;
    iVar11 = uVar2 - 1;
    iVar9 = iVar9 + 1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    pcVar7 = *(code **)(param_1 + 0x98);
    uVar4 = FUN_0046c6ac(&USHORT_0049b308,"unknown",uVar10);
    (*pcVar7)(param_1,"%s (0x%04x), length %u: ",uVar4,uVar10,param_3);
  }
  FUN_004584bc(param_1,uVar10,pbVar8,iVar11);
  return iVar9;
}

