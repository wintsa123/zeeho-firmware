// 功能：功能未能确认；函数体调用了 FUN_003faa18、FUN_00419818。
// rea decompile_all
// name: FUN_00419910
// address: 0x419910
// body: available
// range: 0x419910-0x419a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00419910(long param_1,char param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined4 local_8;
  undefined4 local_4;
  
  lVar6 = *(long *)(param_1 + 8);
  iVar4 = *(int *)(*(long *)(lVar6 + 0xc0) + (ulong)*(uint *)(lVar6 + 0xac) * 0x14);
  if ((param_2 == '\0') ||
     (iVar2 = FUN_003faa18(*(undefined8 *)(param_1 + 0x10),iVar4,&local_8), iVar2 == 0)) {
    iVar2 = FUN_00419818(param_1,param_2,iVar4);
    if (iVar2 != 0) {
      *(int *)(lVar6 + 0xac) = *(int *)(lVar6 + 0xac) + 1;
      return;
    }
    if ((param_2 != '\0') ||
       (iVar2 = FUN_003faa18(*(undefined8 *)(param_1 + 0x10),iVar4,&local_8), iVar2 == 0)) {
      if (((*(ushort *)(*(long *)(lVar6 + 0xc0) + (ulong)*(uint *)(lVar6 + 0xac) * 0x14 + 0x10) &
           0x1f) == 0x1d) &&
         ((iVar2 = FUN_00419fdc(iVar4), iVar2 != 0 &&
          (iVar3 = FUN_003faa18(*(undefined8 *)(param_1 + 0x10),0x20,&local_4), iVar3 != 0)))) {
        lVar5 = *(long *)(lVar6 + 0xc0) + (ulong)*(uint *)(lVar6 + 0xac) * 0x14;
        uVar1 = *(ushort *)(lVar5 + 0x10);
        if ((uVar1 & 0x1f) == 0x1d) {
          *(ushort *)(lVar5 + 0x10) = uVar1 & 0xff | (ushort)(iVar2 << 8);
        }
        FUN_00419800(lVar6,local_4);
        *(uint *)(lVar6 + 0x74) = *(uint *)(lVar6 + 0x74) | 4;
        return;
      }
      if ((iVar4 == 0x2011) &&
         (iVar4 = FUN_003faa18(*(undefined8 *)(param_1 + 0x10),0x2010,&local_4), iVar4 != 0)) {
        local_8 = local_4;
      }
    }
  }
  FUN_00419800(lVar6,local_8);
  return;
}

