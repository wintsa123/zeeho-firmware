// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: FUN_0010eff0
// address: 0x10eff0
// body: available
// range: 0x10eff0-0x10f14b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0010eff0(long param_1,uint param_2,uint *param_3,undefined8 param_4)

{
  byte *pbVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  
  if (param_2 == 0) {
    if (param_3 != (uint *)0x0) {
      *param_3 = 0;
    }
    pvVar8 = (void *)0x0;
  }
  else {
    uVar9 = 1;
    for (lVar6 = 0; (uint)lVar6 < param_2; lVar6 = lVar6 + 1) {
      if (*(ushort *)(&DAT_00110346 + (ulong)*(byte *)(param_1 + lVar6) * 2) < 0x80) {
        iVar7 = 1;
      }
      else {
        iVar7 = (0x7ff < *(ushort *)(&DAT_00110346 + (ulong)*(byte *)(param_1 + lVar6) * 2)) + 2;
      }
      uVar9 = uVar9 + iVar7;
    }
    pvVar8 = malloc((ulong)uVar9);
    if (pvVar8 == (void *)0x0) {
      zip_error_set(param_4,0xe,0);
    }
    else {
      lVar6 = 0;
      uVar5 = 0;
      do {
        uVar2 = *(ushort *)(&DAT_00110346 + (ulong)*(byte *)(param_1 + lVar6) * 2);
        pbVar1 = (byte *)((long)pvVar8 + uVar5);
        if (uVar2 < 0x80) {
          *(byte *)((long)pvVar8 + uVar5) = (byte)uVar2;
          iVar7 = 1;
        }
        else {
          bVar4 = (byte)(uVar2 >> 6);
          bVar3 = (byte)uVar2 & 0x3f | 0x80;
          if (uVar2 < 0x800) {
            *pbVar1 = bVar4 | 0xc0;
            pbVar1[1] = bVar3;
            iVar7 = 2;
          }
          else {
            *pbVar1 = (byte)(uVar2 >> 0xc) | 0xe0;
            pbVar1[1] = bVar4 & 0x3f | 0x80;
            pbVar1[2] = bVar3;
            iVar7 = 3;
          }
        }
        lVar6 = lVar6 + 1;
        uVar5 = (ulong)(uint)((int)uVar5 + iVar7);
      } while ((uint)lVar6 < param_2);
      *(undefined1 *)((long)pvVar8 + (ulong)(uVar9 - 1)) = 0;
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar9 - 1;
      }
    }
  }
  return pvVar8;
}

