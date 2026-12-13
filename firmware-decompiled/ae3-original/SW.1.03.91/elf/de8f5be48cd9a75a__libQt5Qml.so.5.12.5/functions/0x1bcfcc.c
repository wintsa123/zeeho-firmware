// 功能：功能未能确认；函数体调用了 FUN_001bdc70、FUN_001bd304。
// rea decompile_all
// name: FUN_001bcfcc
// address: 0x1bcfcc
// body: available
// range: 0x1bcfcc-0x1bd187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bcfcc(undefined8 *param_1,undefined8 param_2,long param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  int local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  int local_74 [11];
  undefined8 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30 [12];
  
  local_34 = *(int *)(param_1 + 0x17);
  local_48 = (undefined8 *)*param_1;
  local_3c = 1;
  local_40 = 0;
  local_38 = 2;
  for (lVar7 = 0; (int)lVar7 < local_34; lVar7 = lVar7 + 1) {
    local_30[lVar7] = 0;
  }
  do {
    if (local_48 == param_1) {
      return;
    }
    if ((local_48[2] == param_3) && (*(uint *)(local_48 + 4) != 1)) {
      if ((*(uint *)(local_48 + 4) & 0xffffffe) != 0) {
        lVar9 = *param_4;
        iVar4 = *(int *)(lVar9 + 4);
        lVar7 = *(long *)(lVar9 + 0x10);
        piVar10 = (int *)(lVar9 + lVar7);
        while( true ) {
          puVar6 = local_48;
          iVar3 = *(int *)((long)local_48 + 0x1c);
          if ((int *)(lVar9 + lVar7 + (long)iVar4 * 0x10) == piVar10) break;
          iVar5 = *piVar10 - *(int *)(local_48 + 3);
          iVar2 = iVar5 + piVar10[1];
          if ((0 < iVar2) && (iVar5 < iVar3)) {
            uStack_7c = *(undefined4 *)(local_48 + 4);
            if (iVar5 < 0) {
              iVar5 = 0;
            }
            if (iVar3 < iVar2) {
              iVar2 = iVar3;
            }
            local_80 = iVar2 - iVar5;
            local_78 = 0xffffffff;
            lVar8 = 0;
            do {
              lVar1 = lVar8 + 4;
              *(undefined4 *)((long)local_74 + lVar8) = *(undefined4 *)((long)local_30 + lVar8);
              lVar8 = lVar1;
            } while (lVar1 != 0x2c);
            iVar3 = *(int *)(param_1 + 0x17);
            for (lVar8 = 0; (int)(uint)lVar8 < iVar3; lVar8 = lVar8 + 1) {
              if ((1 << (ulong)((uint)lVar8 & 0x1f) & *(uint *)(puVar6 + 4)) != 0) {
                local_74[lVar8] = local_74[lVar8] + iVar5;
              }
            }
            FUN_001bdc70(param_2,&local_80);
          }
          piVar10 = piVar10 + 4;
        }
        goto LAB_001bd060;
      }
    }
    else {
      iVar3 = *(int *)((long)local_48 + 0x1c);
LAB_001bd060:
      FUN_001bd304(&local_48,iVar3);
    }
    local_48 = (undefined8 *)*local_48;
  } while( true );
}

