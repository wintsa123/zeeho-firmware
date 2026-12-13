// 功能：功能未能确认；检查 uVar4 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001d0ba8
// address: 0x1d0ba8
// body: available
// range: 0x1d0ba8-0x1d0cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001d0ba8(long *param_1,code *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  
  lVar6 = *param_1;
  pbVar8 = (byte *)param_1[2];
  iVar5 = (int)param_1[1];
  if (iVar5 == 0) {
    return 0;
  }
  lVar2 = tpidr_el0;
  puVar3 = PTR_00246dc8;
  lVar7 = lVar6;
  do {
    while( true ) {
      while( true ) {
        uVar4 = *(uint *)(lVar6 + 0x18);
        if ((uVar4 >> 3 & 1) == 0) break;
        iVar5 = iVar5 + -1;
        lVar6 = lVar6 + 0x30;
        if (iVar5 == 0) {
          return 0;
        }
      }
      uVar1 = *(uint *)(lVar6 + 8);
      if (((uVar1 - 1 < 0xff) &&
          ((*(ushort *)(*(long *)(puVar3 + lVar2) + (long)(int)uVar1 * 2) >> 0xe & 1) != 0)) &&
         (*pbVar8 == uVar1)) break;
LAB_001d0c30:
      iVar5 = iVar5 + -1;
      lVar6 = lVar6 + 0x30;
      if (iVar5 == 0) {
        return uVar4 & 8;
      }
    }
    if ((uVar4 & 4) == 0) {
      lVar7 = lVar6;
    }
    pbVar8 = pbVar8 + 1;
    if ((uVar4 >> 1 & 1) != 0) goto LAB_001d0c30;
    uVar4 = (*param_2)(lVar6,lVar7,param_3,param_4);
    iVar5 = iVar5 + -1;
    lVar6 = lVar6 + 0x30;
    if (iVar5 == 0 || uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}

