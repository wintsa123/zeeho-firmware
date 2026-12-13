// 功能：功能未能确认；可见对 _mcount、kbase_job_check_enter_disjoint 的调用。
// rea decompile_all
// name: kbase_backend_soft_hard_stop_slot
// address: 0x1347d0
// body: available
// range: 0x1347d0-0x1349fb inclusive
// range: 0x134a00-0x134b0b inclusive
// range: 0x134b10-0x134b23 inclusive
// range: 0x134b28-0x134b8b inclusive
// range: 0x134b90-0x134cdb inclusive
// range: 0x134ce0-0x134d33 inclusive
// range: 0x134d38-0x134d43 inclusive
// range: 0x134d48-0x134e57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
kbase_backend_soft_hard_stop_slot(long param_1,long param_2,int param_3,long param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  
  lVar9 = (long)param_3;
  _mcount();
  lVar8 = param_1 + lVar9 * 0x20;
  bVar1 = *(byte *)(lVar8 + 0x2d30);
  iVar5 = (int)(char)(*(char *)(lVar8 + 0x2d31) - bVar1);
  if (iVar5 + -1 < 0) {
LAB_001349d4:
    lVar8 = 0;
    iVar5 = 0;
    if (param_4 == 0) {
      return 0;
    }
LAB_001349e0:
    bVar2 = param_4 == lVar8;
    lVar10 = 0;
    iVar4 = 0;
LAB_001349f0:
    bVar3 = false;
joined_r0x00134cd4:
    if (!bVar2) goto LAB_00134894;
LAB_001348d0:
    lVar6 = *(long *)(lVar8 + 0x140);
    if ((lVar6 == 0) || (*(int *)(lVar6 + 0x118) + 1U < 2)) {
      iVar12 = -1;
    }
    else {
      iVar12 = *(int *)(lVar6 + 0x10c);
    }
    if (bVar3) {
      bVar2 = true;
      goto LAB_001348f4;
    }
    if (*(int *)(lVar8 + 0x118) == 7) {
      iVar11 = -1;
      kbase_job_check_enter_disjoint(param_1,param_5,*(undefined4 *)(lVar8 + 0xdc),lVar8);
      uVar7 = 1;
      kbasep_job_slot_soft_or_hard_stop_do_action
                (param_1,param_3,param_5 & 7,*(undefined4 *)(lVar8 + 0xdc),lVar8);
      *(undefined1 *)(*(long *)(lVar8 + 0x38) + lVar9 * 3 + (long)*(int *)(lVar8 + 0xe8) + 0x1fe6c)
           = 1;
      goto LAB_00134aac;
    }
    iVar11 = -1;
    FUN_00132cf0(param_1,param_3,0);
LAB_00134a20:
    uVar7 = 0;
    *(undefined4 *)(lVar8 + 0xd8) = 0xc000;
    kbase_jm_return_atom_to_js(param_1,lVar8);
    *(undefined1 *)(*(long *)(lVar8 + 0x38) + lVar9 * 3 + (long)iVar5 + 0x1fe6c) = 1;
    goto LAB_00134aac;
  }
  lVar8 = *(long *)(param_1 + (lVar9 * 4 + ((ulong)bVar1 & 1)) * 8 + 0x2d18);
  if (iVar5 == 1) {
    lVar10 = 0;
    if (lVar8 == 0) goto LAB_001349d4;
LAB_00134864:
    iVar5 = *(int *)(lVar8 + 0xe8);
  }
  else {
    iVar5 = 0;
    lVar10 = *(long *)(param_1 + (lVar9 * 4 + ((ulong)(bVar1 + 1) & 1)) * 8 + 0x2d18);
    if (lVar8 != 0) goto LAB_00134864;
  }
  if (lVar10 == 0) {
    if (param_4 != 0) goto LAB_001349e0;
    if (lVar8 == 0) {
      return 0;
    }
    iVar4 = 0;
    if (param_2 == 0) {
      bVar3 = false;
      goto LAB_001348d0;
    }
LAB_00134ca0:
    bVar2 = *(long *)(lVar8 + 0x38) == param_2;
    if (lVar10 != 0) {
LAB_00134cb0:
      if (param_2 != *(long *)(lVar10 + 0x38)) goto LAB_00134890;
      goto LAB_00134cc0;
    }
    goto LAB_001349f0;
  }
  iVar4 = *(int *)(lVar10 + 0xe8);
  if (param_4 != 0) {
    bVar2 = param_4 == lVar8;
    if (param_4 == lVar10) {
      bVar3 = true;
    }
    else {
      if (param_4 == lVar8) {
        bVar3 = *(long *)(lVar8 + 0x38) == *(long *)(lVar10 + 0x38);
        goto LAB_001348d0;
      }
LAB_00134890:
      bVar3 = false;
    }
    goto joined_r0x00134cd4;
  }
  if (lVar8 == 0) {
    bVar2 = false;
    if (param_2 != 0) goto LAB_00134cb0;
  }
  else {
    if (param_2 != 0) goto LAB_00134ca0;
    bVar2 = true;
  }
LAB_00134cc0:
  bVar3 = iVar5 == iVar4;
  if (bVar2) goto LAB_001348d0;
LAB_00134894:
  if (!bVar3) {
    return 0;
  }
  bVar2 = false;
  iVar12 = -1;
LAB_001348f4:
  lVar6 = *(long *)(lVar10 + 0x140);
  if ((lVar6 == 0) || (*(int *)(lVar6 + 0x118) + 1U < 2)) {
    iVar11 = -1;
  }
  else {
    iVar11 = *(int *)(lVar6 + 0x10c);
  }
  if (!bVar2) {
    if (*(int *)(lVar10 + 0x118) == 7) {
      iVar5 = param_3 * 0x80;
      iVar4 = kbase_reg_read(param_1,iVar5 + 0x1860);
      if (iVar4 == 0) {
        kbase_job_check_enter_disjoint(param_1,param_5,*(undefined4 *)(lVar10 + 0xdc),lVar10);
        uVar7 = 1;
        kbasep_job_slot_soft_or_hard_stop_do_action
                  (param_1,param_3,param_5 & 7,*(undefined4 *)(lVar10 + 0xdc),lVar10);
        *(undefined1 *)
         (*(long *)(lVar10 + 0x38) + lVar9 * 3 + (long)*(int *)(lVar10 + 0xe8) + 0x1fe6c) = 1;
        goto LAB_00134aac;
      }
      kbase_reg_write(param_1,iVar5 + 0x1860,0);
      iVar4 = kbase_reg_read(param_1,iVar5 + 0x1840);
      if ((iVar4 == 0) && (iVar5 = kbase_reg_read(param_1,iVar5 + 0x1844), iVar5 == 0))
      goto LAB_00134be4;
    }
    *(undefined4 *)(lVar10 + 0xd8) = 0xc000;
    uVar7 = 0;
    FUN_00132a70(param_1,lVar10,0);
    *(undefined4 *)(lVar10 + 0x118) = 0xffffffff;
    *(undefined1 *)
     (*(long *)(lVar10 + 0x38) + (long)*(int *)(lVar10 + 0x10c) * 3 + (long)*(int *)(lVar10 + 0xe8)
     + 0x1fe6c) = 1;
    goto LAB_00134aac;
  }
  if (*(int *)(lVar8 + 0x118) != 7) {
    FUN_00132cf0(param_1,param_3,0);
    FUN_00132cf0(param_1,param_3,0);
    *(undefined4 *)(lVar10 + 0xd8) = 0xc000;
    kbase_jm_return_atom_to_js(param_1,lVar10);
    *(undefined1 *)(*(long *)(lVar10 + 0x38) + lVar9 * 3 + (long)iVar4 + 0x1fe6c) = 1;
    goto LAB_00134a20;
  }
  if (*(int *)(lVar10 + 0x118) != 7) {
    *(undefined4 *)(lVar10 + 0xd8) = 0xc000;
    FUN_00132a70(param_1,lVar10,0);
    *(undefined4 *)(lVar10 + 0x118) = 0xffffffff;
    *(undefined1 *)
     (*(long *)(lVar10 + 0x38) + (long)*(int *)(lVar10 + 0x10c) * 3 + (long)*(int *)(lVar10 + 0xe8)
     + 0x1fe6c) = 1;
    kbase_job_check_enter_disjoint(param_1,param_5,*(undefined4 *)(lVar8 + 0xdc),lVar8);
    uVar7 = 1;
    kbasep_job_slot_soft_or_hard_stop_do_action
              (param_1,param_3,param_5 & 7,*(undefined4 *)(lVar8 + 0xdc),lVar8);
    *(undefined1 *)(*(long *)(lVar8 + 0x38) + lVar9 * 3 + (long)*(int *)(lVar8 + 0xe8) + 0x1fe6c) =
         1;
    goto LAB_00134aac;
  }
  iVar5 = param_3 * 0x80;
  iVar4 = kbase_reg_read(param_1,iVar5 + 0x1860);
  if (iVar4 == 0) {
LAB_00134be4:
    kbase_job_check_enter_disjoint(param_1,param_5,*(undefined4 *)(lVar10 + 0xdc),lVar10);
    kbasep_job_slot_soft_or_hard_stop_do_action
              (param_1,param_3,param_5 & 7,*(undefined4 *)(lVar10 + 0xdc),lVar10);
    iVar5 = *(int *)(lVar10 + 0xe8);
    lVar8 = *(long *)(lVar10 + 0x38);
  }
  else {
    kbase_reg_write(param_1,iVar5 + 0x1860,0);
    iVar4 = kbase_reg_read(param_1,iVar5 + 0x1840);
    if ((iVar4 == 0) && (iVar5 = kbase_reg_read(param_1,iVar5 + 0x1844), iVar5 == 0))
    goto LAB_00134be4;
    iVar11 = -1;
    *(undefined4 *)(lVar10 + 0xd8) = 0xc000;
    FUN_00132a70(param_1,lVar10,0);
    *(undefined4 *)(lVar10 + 0x118) = 0xffffffff;
    *(undefined1 *)
     (*(long *)(lVar10 + 0x38) + (long)*(int *)(lVar10 + 0x10c) * 3 + (long)*(int *)(lVar10 + 0xe8)
     + 0x1fe6c) = 1;
    kbase_job_check_enter_disjoint(param_1,param_5,*(undefined4 *)(lVar10 + 0xdc),lVar10);
    lVar10 = *(long *)(lVar10 + 0x140);
    if ((lVar10 != 0) && (1 < *(int *)(lVar10 + 0x118) + 1U)) {
      iVar11 = *(int *)(lVar10 + 0x10c);
    }
    kbase_job_check_enter_disjoint(param_1,param_5,*(undefined4 *)(lVar8 + 0xdc),lVar8);
    kbasep_job_slot_soft_or_hard_stop_do_action
              (param_1,param_3,param_5 & 7,*(undefined4 *)(lVar8 + 0xdc),lVar8);
    iVar5 = *(int *)(lVar8 + 0xe8);
    lVar8 = *(long *)(lVar8 + 0x38);
  }
  uVar7 = 1;
  *(undefined1 *)(lVar8 + lVar9 * 3 + (long)iVar5 + 0x1fe6c) = 1;
LAB_00134aac:
  if (iVar12 != -1) {
    kbase_backend_soft_hard_stop_slot(param_1,param_2,iVar12,0,param_5);
  }
  if (iVar11 == -1) {
    return uVar7;
  }
  kbase_backend_soft_hard_stop_slot(param_1,param_2,iVar11,0,param_5);
  return uVar7;
}

