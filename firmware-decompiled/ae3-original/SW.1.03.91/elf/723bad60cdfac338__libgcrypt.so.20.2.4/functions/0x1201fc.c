// 功能：功能未能确认；可见对 gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_001201fc
// address: 0x1201fc
// body: available
// range: 0x1201fc-0x120313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001201fc(undefined8 *param_1,undefined4 param_2,uint param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  
  if ((param_3 & 0xfffffffe) == 0) {
    lVar3 = FUN_001200f8(param_2);
    if ((((((lVar3 == 0) || ((*(byte *)(lVar3 + 4) & 1) != 0)) ||
          (plVar4 = *(long **)(lVar3 + 0x10), plVar4 == (long *)0x0)) ||
         ((*plVar4 == 0 || (plVar4[5] == 0)))) ||
        ((plVar4[2] == 0 || ((plVar4[6] == 0 || (plVar4[7] == 0)))))) || (plVar4[4] == 0)) {
      iVar1 = 0xc5;
    }
    else {
      if (param_3 == 0) {
        puVar5 = (undefined4 *)FUN_0010f844(1,0x28);
        if (puVar5 != (undefined4 *)0x0) {
          uVar2 = 0x59d9b8af;
          goto LAB_001202cc;
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_0010f8a0();
        if (puVar5 != (undefined4 *)0x0) {
          uVar2 = 0x12c27cd0;
LAB_001202cc:
          *puVar5 = uVar2;
          puVar5[1] = param_2;
          puVar6 = *(undefined8 **)(lVar3 + 0x10);
          *(long *)(puVar5 + 2) = lVar3;
          *(undefined8 *)(puVar5 + 4) = param_4;
          iVar1 = (*(code *)*puVar6)(puVar5);
          if (iVar1 == 0) goto LAB_0012029c;
          FUN_0010f0e4(puVar5);
          goto LAB_00120298;
        }
      }
      iVar1 = gpg_err_code_from_syserror();
    }
  }
  else {
    iVar1 = 0x2d;
  }
LAB_00120298:
  puVar5 = (undefined4 *)0x0;
LAB_0012029c:
  *param_1 = puVar5;
  return iVar1;
}

