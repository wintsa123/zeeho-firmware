// 功能：功能未能确认；可见返回表达式 dVar7 < dVar5。
// rea decompile_all
// name: FUN_00348280
// address: 0x348280
// body: available
// range: 0x348280-0x34851f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00348280(undefined8 param_1,double *param_2,double *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double extraout_d16;
  double local_80;
  double local_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20 [2];
  undefined8 local_10;
  double dStack_8;
  
  local_80 = *param_2;
  local_78 = param_2[1];
  local_70 = param_2[2];
  dStack_68 = param_2[3];
  local_60 = *param_3;
  dStack_58 = param_3[1];
  dVar7 = param_3[2];
  dStack_48 = param_3[3];
  local_50 = dVar7;
  cVar1 = FUN_00347d4c(&local_80,&local_70);
  if (cVar1 == '\0') {
    cVar1 = FUN_00347d4c(&local_60,&local_50);
    if (cVar1 == '\0') {
      uVar2 = FUN_00347d4c(&local_80,&local_60);
      uVar2 = uVar2 & 0xff;
      cVar1 = FUN_00347d4c(&local_70,&local_50);
      if (uVar2 == 0 || cVar1 == '\0') {
        uVar2 = FUN_00347d4c(&local_80);
        uVar2 = uVar2 & 0xff;
        uVar3 = FUN_00347d4c(&local_70,&local_60);
        if ((uVar3 & uVar2) == 0) {
          local_40 = (double)FUN_0020da94(&local_70,&local_80);
          dStack_38 = dVar7;
          dVar4 = (double)FUN_0020da94(&local_50,&local_60);
          dVar8 = local_40 * dVar7 - dVar4 * dStack_38;
          dVar5 = dVar7;
          dVar6 = dStack_38;
          local_30 = dVar4;
          dStack_28 = dVar7;
          cVar1 = FUN_00347740(dVar8);
          if (cVar1 == '\0') {
            dVar7 = ((local_60 - local_80) * dVar5 - (dStack_58 - local_78) * dVar4) * (1.0 / dVar8)
            ;
            if (dVar7 < 0.0) {
              return false;
            }
            if (1.0 < dVar7) {
              return false;
            }
            dVar7 = ((local_60 - local_80) * dVar6 - (dStack_58 - local_78) * extraout_d16) *
                    (1.0 / dVar8);
            if (dVar7 < 0.0) {
              return false;
            }
            if (1.0 < dVar7) {
              return false;
            }
            return true;
          }
          local_20[0] = -dVar6;
          local_10 = FUN_0020da94(&local_60,&local_80);
          dStack_8 = dVar7;
          FUN_00347760(local_20,&local_10);
          cVar1 = FUN_00347740();
          if (cVar1 == '\0') {
            return false;
          }
          dVar5 = (double)FUN_00347760(&local_40,&local_40);
          local_10 = FUN_0020da94(&local_60,&local_80);
          dStack_8 = dVar7;
          dVar6 = (double)FUN_00347760(&local_40,&local_10);
          local_10 = FUN_0020da94(&local_50,&local_80);
          dStack_8 = dVar7;
          dVar4 = (double)FUN_00347760(&local_40,&local_10);
          if ((0.0 < dVar6) && (dVar6 < dVar5)) {
            return (bool)cVar1;
          }
          if ((0.0 < dVar4) && (dVar4 < dVar5)) {
            return (bool)cVar1;
          }
          dVar5 = (double)FUN_00347760(&local_30,&local_30);
          local_10 = FUN_0020da94(&local_80,&local_60);
          dStack_8 = dVar7;
          dVar6 = (double)FUN_00347760(&local_30,&local_10);
          local_10 = FUN_0020da94(&local_70,&local_60);
          dStack_8 = dVar7;
          dVar7 = (double)FUN_00347760(&local_30,&local_10);
          if ((0.0 < dVar6) && (dVar6 < dVar5)) {
            return (bool)cVar1;
          }
          if (dVar7 <= 0.0) {
            return false;
          }
          return dVar7 < dVar5;
        }
      }
      return true;
    }
  }
  return false;
}

