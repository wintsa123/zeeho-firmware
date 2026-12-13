// 功能：功能未能确认；可见对 QElapsedTimer::restart 的调用。
// rea decompile_all
// name: FUN_00326bec
// address: 0x326bec
// body: available
// range: 0x326bec-0x326e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00326bec(double param_1,double param_2,undefined8 param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  undefined1 auStack_18 [24];
  
  bVar4 = *(byte *)(param_4 + 0x400);
  lVar1 = param_4 + 0x370;
  if (((bVar4 >> 4 & 1) == 0) && (((bVar4 >> 3 & 1) != 0 || ((bVar4 >> 6 & 1) != 0)))) {
    iVar5 = QElapsedTimer::restart();
    if (0 < iVar5) {
      dVar7 = ((*(double *)(param_5 + 0x58) - *(double *)(param_5 + 0x10)) * 1000.0) / (double)iVar5
      ;
      dVar8 = -dVar7;
      if (0.0 <= dVar7) {
        dVar8 = dVar7;
      }
      if (0.0 < dVar8) {
        lVar2 = param_4 + 0x490;
        lVar3 = param_5 + 0xd8;
        FUN_0023aff8(lVar2,lVar3);
        if ((*(byte *)(param_4 + 0x400) >> 6 & 1) == 0) {
          FUN_0023b928(dVar7,lVar2,lVar3,(int)*(double *)(param_4 + 0x460));
        }
        else {
          FUN_0023b504(lVar2,lVar3);
        }
        FUN_0023b928(0,lVar2,lVar3,(int)*(double *)(param_4 + 0x460));
      }
    }
  }
  else {
    iVar5 = FUN_0023ac08(lVar1);
    if (*(int *)(param_5 + 0xd0) < iVar5) {
      FUN_0023aff8(param_4 + 0x490,param_5 + 0xd8);
      dVar8 = *(double *)(param_5 + 0x10);
      dVar7 = *(double *)(param_5 + 0x58);
      iVar5 = FUN_0023ac08(lVar1);
      FUN_003298c0(((dVar7 - dVar8) * 1000.0) / (double)(iVar5 - *(int *)(param_5 + 0xd0)),
                   param_5 + 0xd8);
    }
  }
  bVar4 = *(byte *)(param_5 + 0x108);
  if (((((bVar4 >> 4 & 1) == 0) && ((bVar4 >> 3 & 1) == 0)) && ((char)bVar4 < '\0')) &&
     ((dVar8 = *(double *)(param_5 + 0x10), param_1 < dVar8 || (dVar8 < param_2)))) {
    dVar7 = *(double *)(param_5 + 0xe8);
    if (dVar7 < 0.0) {
      dVar7 = -dVar7;
    }
    if (10.0 < dVar7) {
      if (dVar8 <= param_1) {
        dVar8 = param_2 - dVar8;
      }
      else {
        dVar8 = dVar8 - param_1;
      }
      *(byte *)(param_5 + 0x108) = *(byte *)(param_5 + 0x108) | 0x10;
      dVar7 = (double)FUN_0032441c(param_3,param_4);
      FUN_00324ad8(param_4,param_5);
      if (0.0 < dVar7 - dVar8) {
        FUN_0023b6c4(-*(double *)(param_5 + 0xe8),*(double *)(param_4 + 0x450) * 8.0,dVar7 - dVar8,
                     lVar1,param_5);
      }
      FUN_0023acb8(auStack_18,param_5,param_6,param_4);
      FUN_0023b458(lVar1,auStack_18);
    }
  }
  *(undefined8 *)(param_5 + 0x58) = *(undefined8 *)(param_5 + 0x10);
  uVar6 = FUN_0023ac08(lVar1);
  *(undefined4 *)(param_5 + 0xd0) = uVar6;
  return;
}

