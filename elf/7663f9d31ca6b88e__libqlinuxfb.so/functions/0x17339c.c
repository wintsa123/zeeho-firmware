// 功能：功能未能确认；可见对 FT_Select_Charmap、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_0017339c
// address: 0x17339c
// body: available
// range: 0x17339c-0x1734e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0017339c(long param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  ulong *puVar3;
  char *pcVar4;
  undefined1 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint local_24;
  long local_20;
  char local_18 [24];
  
  uVar7 = *(undefined8 *)(param_2 + 0xa8);
  *(uint *)(param_1 + 0x48) = (uint)*(ushort *)(param_2 + 0x88);
  iVar2 = FT_Select_Charmap(param_2,0x756e6963);
  if (iVar2 == 0) {
    FUN_001727f8(param_1,param_2);
    pcVar4 = local_18;
    FUN_00172ad4(param_1,param_2);
    local_20 = 0;
    bVar1 = false;
    builtin_strncpy(local_18,"0 1 2 3 4 5 6 7 8 9",0x14);
    puVar3 = (ulong *)FUN_00171e54(param_2);
    lVar6 = 0;
    while (*pcVar4 != '\0') {
      pcVar4 = (char *)FUN_00171e7c(pcVar4,param_1,puVar3,&local_24);
      if ((local_24 < 2) &&
         (uVar8 = *puVar3,
         FT_Get_Advance(**(undefined8 **)(param_1 + 0x40),uVar8 & 0xffffffff,0x803,&local_20),
         uVar8 != 0)) {
        if ((bVar1) && (lVar6 != local_20)) {
          uVar5 = 0;
          goto LAB_0017349c;
        }
        bVar1 = true;
        lVar6 = local_20;
      }
    }
    uVar5 = 1;
LAB_0017349c:
    FUN_00171e74(param_2,puVar3);
    *(undefined1 *)(param_1 + 0x38) = uVar5;
  }
  FT_Set_Charmap(param_2,uVar7);
  return 0;
}

