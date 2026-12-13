// 功能：功能未能确认；检查条件 *param_2 < 0x1000001。
// rea decompile_all
// name: FUN_00460c44
// address: 0x460c44
// body: available
// range: 0x460c44-0x460e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00460c44(undefined8 param_1,int *param_2,undefined4 *param_3,int param_4)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  cVar3 = FUN_0044fdbc(param_1);
  if ((((cVar3 == 'G') && (cVar3 = FUN_0044fdbc(param_1), cVar3 == 'I')) &&
      (cVar3 = FUN_0044fdbc(param_1), cVar3 == 'F')) &&
     (cVar3 = FUN_0044fdbc(param_1), cVar3 == '8')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    uVar6 = FUN_0044e47c("not GIF");
  }
  else {
    cVar3 = FUN_0044fdbc(param_1);
    if ((cVar3 == '7') || (cVar3 == '9')) {
      cVar3 = FUN_0044fdbc(param_1);
      if (cVar3 == 'a') {
        lVar1 = tpidr_el0;
        *(undefined **)(lVar1 + 0x10) = &DAT_00488938;
        iVar4 = FUN_00450168(param_1);
        *param_2 = iVar4;
        iVar4 = FUN_00450168(param_1);
        param_2[1] = iVar4;
        uVar5 = FUN_0044fdbc(param_1);
        param_2[8] = uVar5 & 0xff;
        uVar5 = FUN_0044fdbc(param_1);
        param_2[9] = uVar5 & 0xff;
        uVar5 = FUN_0044fdbc(param_1);
        param_2[10] = uVar5 & 0xff;
        param_2[0xb] = -1;
        if (*param_2 < 0x1000001) {
          if (param_2[1] < 0x1000001) {
            if (param_3 != (undefined4 *)0x0) {
              *param_3 = 4;
            }
            if (param_4 == 0) {
              if ((param_2[8] & 0x80U) != 0) {
                FUN_00460b60(param_1,param_2 + 0xd,2 << (ulong)(param_2[8] & 7),0xffffffff);
              }
              uVar6 = 1;
            }
            else {
              uVar6 = 1;
            }
          }
          else {
            uVar6 = FUN_0044e47c("too large");
          }
        }
        else {
          uVar6 = FUN_0044e47c("too large");
        }
      }
      else {
        uVar6 = FUN_0044e47c("not GIF");
      }
    }
    else {
      uVar6 = FUN_0044e47c("not GIF");
    }
  }
  return uVar6;
}

