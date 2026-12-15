// 功能：功能未能确认；可见对 AACFindSyncWord_before_LATM、AACFindSyncWord_before 的调用。
// rea decompile_all
// name: GetBeforeFrame
// address: 0x103698
// body: available
// range: 0x103698-0x1038bb inclusive
// range: 0x1038c0-0x1039af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 GetBeforeFrame(long *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = *(long *)param_1[2];
  lVar1 = lVar9 + 0x58;
  lVar7 = *(long *)(lVar9 + 0x28);
  lVar4 = *(long *)(lVar9 + 0x14068) - lVar1;
  if (lVar4 < 9) {
    lVar5 = *param_1;
    iVar6 = *(int *)(lVar9 + 0x3c) + (int)lVar4;
    uVar8 = iVar6 + 0x800;
    if (*(uint *)(lVar5 + 4) < uVar8) {
      iVar6 = *(uint *)(lVar5 + 4) - iVar6;
      if (iVar6 < 1) {
        return 0xfffffffe;
      }
      (**(code **)(lVar5 + 0x70))(0,lVar5,0);
      (**(code **)(*param_1 + 0x60))(lVar1,iVar6,*param_1);
      *(undefined4 *)(lVar9 + 0x3c) = 0;
      lVar4 = lVar1 + iVar6;
      *(long *)(lVar9 + 0x14068) = lVar4;
    }
    else {
      (**(code **)(lVar5 + 0x70))(-uVar8,lVar5,1);
      (**(code **)(*param_1 + 0x60))(lVar1,0x800,*param_1);
      *(undefined4 *)(lVar9 + 0x3c) = 0;
      lVar4 = lVar9 + 0x858;
      *(long *)(lVar9 + 0x14068) = lVar4;
    }
  }
  else {
    lVar4 = *(long *)(lVar9 + 0x14068) + -7;
    *(long *)(lVar9 + 0x14068) = lVar4;
    *(int *)(lVar9 + 0x3c) = *(int *)(lVar9 + 0x3c) + 7;
  }
  lVar5 = lVar9 + 0x858;
LAB_001036f8:
  do {
    while( true ) {
      iVar6 = (int)lVar1;
      if (*(int *)(lVar7 + 0x90) == 1) break;
      iVar2 = AACFindSyncWord_before_LATM();
      if (iVar2 != -1) {
        iVar3 = (*(int *)(lVar9 + 0x3c) + ((int)*(undefined8 *)(lVar9 + 0x14068) - iVar6)) - iVar2;
        *(int *)(lVar9 + 0x3c) = iVar3;
        *(long *)(lVar9 + 0x14068) = lVar1 + iVar2;
        goto LAB_00103738;
      }
      lVar4 = *param_1;
      iVar6 = *(int *)(lVar9 + 0x3c) + ((int)*(undefined8 *)(lVar9 + 0x14068) - iVar6);
      uVar8 = *(uint *)(lVar4 + 4);
      if (uVar8 < iVar6 + 0x800U) {
LAB_001037fc:
        iVar6 = uVar8 - iVar6;
        if (iVar6 < 1) {
          return 0xfffffffe;
        }
        (**(code **)(lVar4 + 0x70))(0,lVar4,0);
        (**(code **)(*param_1 + 0x60))(lVar1,iVar6,*param_1);
        *(undefined4 *)(lVar9 + 0x3c) = 0;
        *(long *)(lVar9 + 0x14068) = lVar1 + iVar6;
        lVar4 = lVar1 + iVar6;
      }
      else {
        (**(code **)(lVar4 + 0x70))(-(iVar6 + 0x800U),lVar4,1);
        (**(code **)(*param_1 + 0x60))(lVar1,0x800,*param_1);
        *(undefined4 *)(lVar9 + 0x3c) = 0;
        *(long *)(lVar9 + 0x14068) = lVar5;
        lVar4 = lVar5;
      }
    }
    iVar3 = AACFindSyncWord_before(lVar1,(int)lVar4 - iVar6);
    if (iVar3 == -1) {
      lVar4 = *param_1;
      iVar6 = *(int *)(lVar9 + 0x3c) + ((int)*(undefined8 *)(lVar9 + 0x14068) - iVar6);
      uVar8 = *(uint *)(lVar4 + 4);
      if (uVar8 < iVar6 + 0x800U) goto LAB_001037fc;
      (**(code **)(lVar4 + 0x70))(-(iVar6 + 0x800U),lVar4,1);
      (**(code **)(*param_1 + 0x60))(lVar1,0x800,*param_1);
      *(undefined4 *)(lVar9 + 0x3c) = 0;
      *(long *)(lVar9 + 0x14068) = lVar5;
      lVar4 = lVar5;
      goto LAB_001036f8;
    }
    lVar4 = lVar1 + iVar3;
    iVar2 = *(int *)(lVar7 + 0xc0);
    iVar3 = (*(int *)(lVar9 + 0x3c) + ((int)*(undefined8 *)(lVar9 + 0x14068) - iVar6)) - iVar3;
    *(int *)(lVar9 + 0x3c) = iVar3;
    *(long *)(lVar9 + 0x14068) = lVar4;
    if (iVar2 < 4) {
      if ((*(byte *)(lVar4 + 2) >> 2 & 0xf) < 0xc && (*(byte *)(lVar4 + 1) >> 1 & 3) == 0) {
LAB_00103738:
        *(int *)(lVar9 + 0x50) = *(int *)(*param_1 + 4) - iVar3;
        return 0;
      }
    }
    else if (((*(char *)(lVar7 + 0x10e5) == *(char *)(lVar4 + 1)) &&
             (*(char *)(lVar7 + 0x10e6) == *(char *)(lVar4 + 2))) &&
            (((*(byte *)(lVar7 + 0x10e7) ^ *(byte *)(lVar4 + 3)) & 0xf0) == 0)) goto LAB_00103738;
  } while( true );
}

