// 功能：功能未能确认；检查条件 *param_2 < 0x1000001。
// rea decompile_all
// name: FUN_0015adec
// address: 0x15adec
// body: available
// range: 0x15adec-0x15b043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x198978 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015adec(undefined8 param_1,int *param_2,undefined4 *param_3,int param_4)

{
  long lVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  
  cVar4 = FUN_00149efc(param_1);
  if ((((cVar4 == 'G') && (cVar4 = FUN_00149efc(param_1), cVar4 == 'I')) &&
      (cVar4 = FUN_00149efc(param_1), cVar4 == 'F')) &&
     (cVar4 = FUN_00149efc(param_1), cVar4 == '8')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    uVar7 = FUN_00148530("not GIF");
  }
  else {
    cVar4 = FUN_00149efc(param_1);
    if ((cVar4 == '7') || (cVar4 == '9')) {
      cVar4 = FUN_00149efc(param_1);
      if (cVar4 == 'a') {
        pcVar3 = (code *)PTR_00198978;
        lVar8 = (*pcVar3)(&PTR_00198978);
        lVar1 = tpidr_el0;
        *(undefined **)(lVar1 + lVar8) = &DAT_00172e90;
        iVar5 = FUN_0014a2a8(param_1);
        *param_2 = iVar5;
        iVar5 = FUN_0014a2a8(param_1);
        param_2[1] = iVar5;
        uVar6 = FUN_00149efc(param_1);
        param_2[8] = uVar6 & 0xff;
        uVar6 = FUN_00149efc(param_1);
        param_2[9] = uVar6 & 0xff;
        uVar6 = FUN_00149efc(param_1);
        param_2[10] = uVar6 & 0xff;
        param_2[0xb] = -1;
        if (*param_2 < 0x1000001) {
          if (param_2[1] < 0x1000001) {
            if (param_3 != (undefined4 *)0x0) {
              *param_3 = 4;
            }
            if (param_4 == 0) {
              if ((param_2[8] & 0x80U) != 0) {
                FUN_0015ad08(param_1,param_2 + 0xd,2 << (ulong)(param_2[8] & 7),0xffffffff);
              }
              uVar7 = 1;
            }
            else {
              uVar7 = 1;
            }
          }
          else {
            uVar7 = FUN_00148530("too large");
          }
        }
        else {
          uVar7 = FUN_00148530("too large");
        }
      }
      else {
        uVar7 = FUN_00148530("not GIF");
      }
    }
    else {
      uVar7 = FUN_00148530("not GIF");
    }
  }
  return uVar7;
}

