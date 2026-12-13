// 功能：功能未能确认；可见对 _Uaarch64_get_accessors 的调用。
// rea decompile_all
// name: _Uaarch64_get_proc_name
// address: 0x103758
// body: available
// range: 0x103758-0x10390f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _Uaarch64_get_proc_name(undefined8 *param_1,undefined1 *param_2,long param_3,long *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong local_48;
  long local_40 [7];
  long local_8;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  lVar6 = param_1[3] - ((ulong)(*(byte *)(param_1 + 0xcc) >> 1) & 1);
  lVar4 = _Uaarch64_get_accessors(uVar2);
  *param_2 = 0;
  iVar3 = FUN_001035dc(uVar2,lVar6,local_40,1,uVar1);
  if (iVar3 == 0) {
    if (param_4 != (long *)0x0) {
      *param_4 = lVar6 - local_40[0];
    }
    iVar3 = *(int *)(local_8 + 0x28);
    if (iVar3 == 0) {
      uVar7 = *(ulong *)(local_8 + 0x38);
      uVar8 = uVar7;
      do {
        if (param_3 + uVar7 == uVar8) {
          iVar3 = -2;
          param_2[param_3 + -1] = 0;
          goto LAB_001037fc;
        }
        iVar3 = (**(code **)(lVar4 + 0x18))(uVar2,uVar8 & 0xfffffffffffffff8,&local_48,0,uVar1);
        uVar5 = local_48 >>
                ((ulong)(uint)(((int)uVar8 - (int)(uVar8 & 0xfffffffffffffff8)) * 8) & 0x3f);
        param_2[uVar8 - uVar7] = (char)uVar5;
        if (iVar3 < 0) goto LAB_001037fc;
        uVar8 = uVar8 + 1;
      } while ((uVar5 & 0xff) != 0);
      iVar3 = 0;
    }
    else if ((iVar3 < 0) || (2 < iVar3)) {
      iVar3 = -8;
    }
    else {
      iVar3 = -10;
    }
LAB_001037fc:
    FUN_00103910(uVar2,local_40,uVar1);
  }
  else if ((iVar3 == -10) && (*(code **)(lVar4 + 0x38) != (code *)0x0)) {
    iVar3 = (**(code **)(lVar4 + 0x38))(uVar2,lVar6,param_2,param_3,param_4,uVar1);
  }
  if (((*(byte *)(param_1 + 0xcc) >> 1 & 1) != 0) && (param_4 != (long *)0x0 && iVar3 == 0)) {
    *param_4 = *param_4 + 1;
  }
  return iVar3;
}

