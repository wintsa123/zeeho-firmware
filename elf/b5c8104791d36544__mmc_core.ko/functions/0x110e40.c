// 功能：功能未能确认；可见对 _mcount、mmc_io_rw_extended 的调用。
// rea decompile_all
// name: FUN_00110e40
// address: 0x110e40
// body: available
// range: 0x110e40-0x110f53 inclusive
// range: 0x110f58-0x110ffb inclusive
// range: 0x111000-0x111027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00110e40(long *param_1,undefined4 param_2,int param_3,int param_4,long param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  uint uVar7;
  
  _mcount();
  if ((param_1 == (long *)0x0) || (7 < *(uint *)(param_1 + 0x58))) {
    return 0xffffffea;
  }
  plVar5 = (long *)*param_1;
  if ((*(byte *)(plVar5 + 0x8c) & 1) == 0) goto joined_r0x00110ea4;
  uVar4 = *(uint *)(plVar5 + 0x59);
  uVar3 = *(uint *)(*plVar5 + 0x330);
  if ((uVar4 >> 1 & 1) == 0) {
    uVar7 = *(uint *)((long)param_1 + 0x2cc);
    if (uVar3 < *(uint *)((long)param_1 + 0x2cc)) {
      uVar7 = uVar3;
    }
    if ((uVar4 >> 8 & 1) == 0) goto LAB_00111010;
LAB_00110f78:
    if (0x1ff < uVar7) {
      uVar7 = 0x1ff;
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x5a);
    if (uVar3 < *(uint *)(param_1 + 0x5a)) {
      uVar7 = uVar3;
    }
    if ((uVar4 >> 8 & 1) != 0) goto LAB_00110f78;
LAB_00111010:
    if (0x200 < uVar7) {
      uVar7 = 0x200;
    }
  }
  if (uVar7 < param_6) {
    uVar4 = *(uint *)(*plVar5 + 0x334);
    if (0x1ff < uVar4) {
      uVar4 = 0x1ff;
    }
    while( true ) {
      uVar3 = *(uint *)(param_1 + 0x5a);
      if (param_6 < uVar3) break;
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = param_6 / uVar3;
      }
      uVar1 = uVar4;
      if (uVar7 < uVar4) {
        uVar1 = uVar7;
      }
      uVar7 = uVar1 * uVar3;
      uVar6 = mmc_io_rw_extended(*param_1,param_2,(int)param_1[0x58],param_3,param_4,param_5,uVar1,
                                 uVar3);
      param_6 = param_6 - uVar7;
      param_5 = param_5 + (ulong)uVar7;
      iVar2 = param_3 + uVar7;
      if (param_4 == 0) {
        iVar2 = param_3;
      }
      param_3 = iVar2;
      if ((int)uVar6 != 0) {
        return uVar6;
      }
    }
  }
joined_r0x00110ea4:
  do {
    if (param_6 == 0) {
      return 0;
    }
    plVar5 = (long *)*param_1;
    uVar4 = *(uint *)(plVar5 + 0x59);
    uVar3 = *(uint *)(*plVar5 + 0x330);
    if ((uVar4 >> 1 & 1) == 0) {
      uVar7 = *(uint *)((long)param_1 + 0x2cc);
      if (uVar3 < *(uint *)((long)param_1 + 0x2cc)) {
        uVar7 = uVar3;
      }
      if ((uVar4 >> 8 & 1) == 0) goto LAB_00110f48;
LAB_00110ecc:
      if (0x1ff < uVar7) {
        uVar7 = 0x1ff;
      }
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x5a);
      if (uVar3 < *(uint *)(param_1 + 0x5a)) {
        uVar7 = uVar3;
      }
      if ((uVar4 >> 8 & 1) != 0) goto LAB_00110ecc;
LAB_00110f48:
      if (0x200 < uVar7) {
        uVar7 = 0x200;
      }
    }
    if (param_6 < uVar7) {
      uVar7 = param_6;
    }
    uVar6 = mmc_io_rw_extended(plVar5,param_2,(int)param_1[0x58],param_3,param_4,param_5,0,uVar7);
    iVar2 = param_3 + uVar7;
    if (param_4 == 0) {
      iVar2 = param_3;
    }
    param_6 = param_6 - uVar7;
    param_5 = param_5 + (ulong)uVar7;
    param_3 = iVar2;
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  } while( true );
}

