// 功能：功能未能确认；函数体调用了 FUN_0012c804、FUN_0012cbf4。
// rea decompile_all
// name: FUN_00150e98
// address: 0x150e98
// body: available
// range: 0x150e98-0x15109b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150e98(long param_1,char param_2,uint param_3,short *param_4,ushort *param_5)

{
  ulong uVar1;
  ushort uVar2;
  short sVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int local_c;
  uint local_8;
  int local_4;
  
  puVar7 = *(undefined8 **)(param_1 + 0x388);
  lVar10 = *(long *)(param_1 + 0x4a0);
  lVar9 = *(long *)(param_1 + 0x550);
  if (param_2 == '\0') {
    lVar4 = param_1 + 400;
  }
  else {
    lVar4 = param_1 + 0x1f8;
    lVar9 = *(long *)(param_1 + 0x558);
    lVar10 = *(long *)(param_1 + 0x4a8);
  }
  uVar2 = *(ushort *)(lVar4 + 0x26);
  if (uVar2 != 0) {
    uVar1 = lVar9 + lVar10;
    uVar8 = (uint)uVar2;
    uVar6 = *(undefined8 *)(param_1 + 0xc0);
    if (uVar2 < param_3 || uVar8 == param_3) {
      lVar9 = lVar9 + (int)((uVar8 - 1) * 4);
      if (lVar9 + 4U <= uVar1) {
        local_c = FUN_0012c804(uVar6,lVar9);
        if (local_c == 0) {
          uVar2 = FUN_0012cbf4(uVar6,&local_c);
          *param_5 = uVar2;
          if (local_c == 0) {
            if (uVar1 < (ulong)(((param_3 + 2) - uVar8) * 2) + lVar9 + 2) {
              *param_4 = 0;
            }
            else {
              local_c = FUN_0012c804(uVar6);
              if (local_c == 0) {
                sVar3 = FUN_0012cbf4(uVar6,&local_c);
                *param_4 = sVar3;
              }
            }
            goto LAB_00150f60;
          }
        }
      }
    }
    else if ((ulong)(param_3 << 2) + lVar9 + 4 <= uVar1) {
      local_c = FUN_0012c804(uVar6);
      if (local_c == 0) {
        uVar2 = FUN_0012cbf4(uVar6,&local_c);
        *param_5 = uVar2;
        if (local_c == 0) {
          sVar3 = FUN_0012cbf4(uVar6,&local_c);
          *param_4 = sVar3;
          if (local_c == 0) goto LAB_00150f60;
        }
      }
    }
  }
  *param_4 = 0;
  *param_5 = 0;
LAB_00150f60:
  if (puVar7 != (undefined8 *)0x0) {
    local_8 = (uint)*param_5;
    local_4 = (int)*param_4;
    if (param_2 == '\0') {
      if ((code *)*puVar7 != (code *)0x0) {
        (*(code *)*puVar7)(param_1,param_3,&local_8);
      }
      pcVar5 = (code *)puVar7[1];
    }
    else {
      if ((code *)puVar7[3] != (code *)0x0) {
        (*(code *)puVar7[3])(param_1,param_3,&local_8);
      }
      pcVar5 = (code *)puVar7[4];
    }
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(param_1,param_3,&local_4);
    }
    *param_5 = (ushort)local_8;
    *param_4 = (short)local_4;
  }
  return;
}

