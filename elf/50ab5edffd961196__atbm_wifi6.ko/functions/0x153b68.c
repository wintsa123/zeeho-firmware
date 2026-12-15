// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: wsm_set_edca_params
// address: 0x153b68
// body: available
// range: 0x153b68-0x154013 inclusive
// range: 0x154018-0x15434f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wsm_set_edca_params(long param_1,undefined2 *param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  
  lVar1 = param_1 + 0x8b8;
  lVar2 = param_1 + 0x8e0;
  _mcount();
  mutex_lock(lVar1);
  if (lVar2 == 0) {
LAB_00154028:
    mutex_unlock(lVar1);
    return 0xfffffff4;
  }
  puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  if (*(undefined2 **)(param_1 + 0x8f0) < puVar6 + 1) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = param_2[0x18];
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar6 = (undefined2 *)(lVar5 + 2);
  *(undefined2 **)(param_1 + 0x8e8) = puVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 4U) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = param_2[0x10];
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar6 = (undefined2 *)(lVar5 + 2);
  *(undefined2 **)(param_1 + 0x8e8) = puVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 4U) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = param_2[8];
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar6 = (undefined2 *)(lVar5 + 2);
  *(undefined2 **)(param_1 + 0x8e8) = puVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 4U) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = *param_2;
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar6 = (undefined2 *)(lVar5 + 2);
  *(undefined2 **)(param_1 + 0x8e8) = puVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 4U) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = param_2[0x19];
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar6 = (undefined2 *)(lVar5 + 2);
  *(undefined2 **)(param_1 + 0x8e8) = puVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 4U) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = param_2[0x11];
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar6 = (undefined2 *)(lVar5 + 2);
  *(undefined2 **)(param_1 + 0x8e8) = puVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 4U) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = param_2[9];
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar6 = (undefined2 *)(lVar5 + 2);
  *(undefined2 **)(param_1 + 0x8e8) = puVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 4U) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = param_2[1];
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar8 = (undefined1 *)(lVar5 + 2);
  *(undefined1 **)(param_1 + 0x8e8) = puVar8;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 3U) {
    iVar4 = FUN_00150140(lVar2,1);
    if (iVar4 != 0) goto LAB_00154028;
    puVar8 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar8 = *(undefined1 *)(param_2 + 0x1a);
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar8 = (undefined1 *)(lVar5 + 1);
  *(undefined1 **)(param_1 + 0x8e8) = puVar8;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
    iVar4 = FUN_00150140(lVar2,1);
    if (iVar4 != 0) goto LAB_00154028;
    puVar8 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar8 = *(undefined1 *)(param_2 + 0x12);
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar8 = (undefined1 *)(lVar5 + 1);
  *(undefined1 **)(param_1 + 0x8e8) = puVar8;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
    iVar4 = FUN_00150140(lVar2,1);
    if (iVar4 != 0) goto LAB_00154028;
    puVar8 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar8 = *(undefined1 *)(param_2 + 10);
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar8 = (undefined1 *)(lVar5 + 1);
  *(undefined1 **)(param_1 + 0x8e8) = puVar8;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
    iVar4 = FUN_00150140(lVar2,1);
    if (iVar4 != 0) goto LAB_00154028;
    puVar8 = *(undefined1 **)(param_1 + 0x8e8);
  }
  *puVar8 = *(undefined1 *)(param_2 + 2);
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar6 = (undefined2 *)(lVar5 + 1);
  *(undefined2 **)(param_1 + 0x8e8) = puVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 3U) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = param_2[0x1b];
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar6 = (undefined2 *)(lVar5 + 2);
  *(undefined2 **)(param_1 + 0x8e8) = puVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 4U) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = param_2[0x13];
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar6 = (undefined2 *)(lVar5 + 2);
  *(undefined2 **)(param_1 + 0x8e8) = puVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 4U) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = param_2[0xb];
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar6 = (undefined2 *)(lVar5 + 2);
  *(undefined2 **)(param_1 + 0x8e8) = puVar6;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 4U) {
    iVar4 = FUN_00150140(lVar2,2);
    if (iVar4 != 0) goto LAB_00154028;
    puVar6 = *(undefined2 **)(param_1 + 0x8e8);
  }
  *puVar6 = param_2[3];
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar7 = (undefined4 *)(lVar5 + 2);
  *(undefined4 **)(param_1 + 0x8e8) = puVar7;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 6U) {
    iVar4 = FUN_00150140(lVar2,4);
    if (iVar4 != 0) goto LAB_00154028;
    puVar7 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar7 = *(undefined4 *)(param_2 + 0x1c);
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar7 = (undefined4 *)(lVar5 + 4);
  *(undefined4 **)(param_1 + 0x8e8) = puVar7;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 8U) {
    iVar4 = FUN_00150140(lVar2,4);
    if (iVar4 != 0) goto LAB_00154028;
    puVar7 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar7 = *(undefined4 *)(param_2 + 0x14);
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar7 = (undefined4 *)(lVar5 + 4);
  *(undefined4 **)(param_1 + 0x8e8) = puVar7;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 8U) {
    iVar4 = FUN_00150140(lVar2,4);
    if (iVar4 != 0) goto LAB_00154028;
    puVar7 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar7 = *(undefined4 *)(param_2 + 0xc);
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar7 = (undefined4 *)(lVar5 + 4);
  *(undefined4 **)(param_1 + 0x8e8) = puVar7;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 8U) {
    iVar4 = FUN_00150140(lVar2,4);
    if (iVar4 != 0) goto LAB_00154028;
    puVar7 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar7 = *(undefined4 *)(param_2 + 4);
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar7 = (undefined4 *)(lVar5 + 4);
  *(undefined4 **)(param_1 + 0x8e8) = puVar7;
  if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 8U) {
    iVar4 = FUN_00150140(lVar2,4);
    if (iVar4 != 0) goto LAB_00154028;
    puVar7 = *(undefined4 **)(param_1 + 0x8e8);
  }
  *puVar7 = *(undefined4 *)(param_2 + 0x20);
  lVar5 = *(long *)(param_1 + 0x8e8);
  puVar8 = (undefined1 *)(lVar5 + 4);
  *(undefined1 **)(param_1 + 0x8e8) = puVar8;
  if (*(int *)(param_2 + 0x20) != 0) {
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 5U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)(param_2 + 0x27);
    lVar5 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar5 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)((long)param_2 + 0x4b);
    lVar5 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar5 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)(param_2 + 0x24);
    lVar5 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar5 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)((long)param_2 + 0x45);
    lVar5 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar5 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)((long)param_2 + 0x4d);
    lVar5 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar5 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)(param_2 + 0x25);
    lVar5 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar5 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)((long)param_2 + 0x47);
    lVar5 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar5 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)(param_2 + 0x22);
    lVar5 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar5 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)((long)param_2 + 0x4f);
    lVar5 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar5 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)(param_2 + 0x26);
    lVar5 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar5 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)((long)param_2 + 0x49);
    lVar5 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar5 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar5 + 2U) {
      iVar4 = FUN_00150140(lVar2,1);
      if (iVar4 != 0) goto LAB_00154028;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *(undefined1 *)(param_2 + 0x23);
    *(long *)(param_1 + 0x8e8) = *(long *)(param_1 + 0x8e8) + 1;
  }
  uVar3 = FUN_00150a50(param_1,lVar2,0,0x13,15000,param_3);
  mutex_unlock(lVar1);
  return uVar3;
}

