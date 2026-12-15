// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSbcEncode 的调用。
// rea decompile_all
// name: FUN_002e5f78
// address: 0x2e5f78
// body: available
// range: 0x2e5f78-0x2e613b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002e5f78(long *param_1,byte param_2,long param_3,char param_4,ulong param_5,ulong param_6)

{
  ulong uVar1;
  long lVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  
  lVar11 = *param_1;
  if (lVar11 == 0) {
    return 0;
  }
  sVar3 = *(short *)(lVar11 + 0x1e);
  sVar4 = *(short *)(lVar11 + 0x1a);
  uVar1 = param_5 + (param_6 & 0xffffffff);
  if (param_5 < uVar1) {
    uVar9 = 1;
    uVar12 = param_5;
    do {
      uVar10 = 0;
      lVar8 = CsrPmemAlloc(sVar4 * sVar3 + 0xd);
      lVar2 = lVar8 + 0xd;
      for (iVar5 = (uint)*(ushort *)(lVar11 + 0x1e) * (uint)*(ushort *)(lVar11 + 0x20);
          (uVar12 < uVar1 && (0 < iVar5)); iVar5 = iVar5 - (uint)*(ushort *)(lVar11 + 0x20)) {
        uVar6 = CsrSbcEncode(*(undefined8 *)(lVar11 + 8),uVar12,lVar2,*(undefined1 *)(lVar11 + 0x14)
                            );
        *(ushort *)(lVar11 + 0x1a) = uVar6;
        lVar2 = lVar2 + (ulong)uVar6;
        uVar10 = uVar10 + 1 & 0xff;
        uVar12 = uVar12 + *(ushort *)(lVar11 + 0x20);
      }
      *(char *)(lVar8 + 0xc) = (char)uVar10;
      uVar7 = (**(code **)(*(long *)(param_3 + ((ulong)param_2 + 1) * 8) + 0x40))
                        (param_1 + 1,param_2 + 1,param_3,1,lVar8,
                         uVar10 * *(ushort *)(lVar11 + 0x1a) + 0xd);
      uVar9 = uVar7 & uVar9;
      *(uint *)(lVar11 + 0x24) =
           *(int *)(lVar11 + 0x24) +
           uVar10 * *(byte *)(lVar11 + 0x12) * (uint)*(byte *)(lVar11 + 0x13);
      setTimestamp();
    } while (uVar12 < uVar1);
  }
  else {
    uVar9 = 1;
  }
  if ((param_5 != 0) && (param_4 != '\0')) {
    CsrPmemFree(param_5);
  }
  return uVar9;
}

