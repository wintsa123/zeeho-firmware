// 功能：功能未能确认；可见对 AudioOGGpack_read、alib_calloc 的调用。
// rea decompile_all
// name: _vorbis_unpack_books
// address: 0x107fb8
// body: available
// range: 0x107fb8-0x108063 inclusive
// range: 0x108068-0x108113 inclusive
// range: 0x108118-0x10833f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _vorbis_unpack_books(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  uint *puVar9;
  int *piVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  
  lVar12 = *(long *)(param_1 + 0x20);
  if (lVar12 == 0) {
    uVar5 = 0xffffff7f;
  }
  else {
    iVar2 = 0;
    iVar1 = AudioOGGpack_read(param_2,8);
    *(int *)(lVar12 + 0x1c) = iVar1 + 1;
    puVar8 = (undefined8 *)(lVar12 + 0xc20);
    if (0 < iVar1 + 1) {
      do {
        iVar2 = iVar2 + 1;
        uVar5 = alib_calloc(1,0x30);
        *puVar8 = uVar5;
        iVar1 = AudioOGGaw_v_staticbook_unpack(param_2,uVar5);
        if (iVar1 != 0) goto LAB_00108040;
        puVar8 = puVar8 + 1;
      } while (iVar2 < *(int *)(lVar12 + 0x1c));
    }
    iVar2 = 0;
    iVar1 = AudioOGGpack_read(param_2,6);
    *(int *)(lVar12 + 0x10) = iVar1 + 1;
    piVar10 = (int *)(lVar12 + 0x520);
    if (0 < iVar1 + 1) {
      do {
        iVar2 = iVar2 + 1;
        iVar1 = AudioOGGpack_read(param_2,0x10);
        *piVar10 = iVar1;
        if (iVar1 != 0) goto LAB_00108040;
        piVar10 = piVar10 + 1;
      } while (iVar2 < *(int *)(lVar12 + 0x10));
    }
    iVar2 = AudioOGGpack_read(param_2,6);
    *(int *)(lVar12 + 0x14) = iVar2 + 1;
    if (0 < iVar2 + 1) {
      iVar2 = 0;
      puVar9 = (uint *)(lVar12 + 0x620);
      plVar11 = (long *)(lVar12 + 0x720);
      do {
        iVar2 = iVar2 + 1;
        uVar3 = AudioOGGpack_read(param_2,0x10);
        *puVar9 = uVar3;
        if (1 < uVar3) goto LAB_00108040;
        lVar6 = (**(code **)(&AudioOGG_floor_P)[(int)uVar3])(param_1,param_2);
        *plVar11 = lVar6;
        if (lVar6 == 0) goto LAB_00108040;
        puVar9 = puVar9 + 1;
        plVar11 = plVar11 + 1;
      } while (iVar2 < *(int *)(lVar12 + 0x14));
    }
    iVar2 = AudioOGGpack_read(param_2,6);
    *(int *)(lVar12 + 0x18) = iVar2 + 1;
    if (0 < iVar2 + 1) {
      iVar2 = 0;
      puVar9 = (uint *)(lVar12 + 0x920);
      plVar11 = (long *)(lVar12 + 0xa20);
      do {
        iVar2 = iVar2 + 1;
        uVar3 = AudioOGGpack_read(param_2,0x10);
        *puVar9 = uVar3;
        if (2 < uVar3) goto LAB_00108040;
        lVar6 = (**(code **)(&AudioOGG_residue_P)[(int)uVar3])(param_1,param_2);
        *plVar11 = lVar6;
        if (lVar6 == 0) goto LAB_00108040;
        puVar9 = puVar9 + 1;
        plVar11 = plVar11 + 1;
      } while (iVar2 < *(int *)(lVar12 + 0x18));
    }
    iVar2 = AudioOGGpack_read(param_2,6);
    *(int *)(lVar12 + 0xc) = iVar2 + 1;
    if (0 < iVar2 + 1) {
      iVar2 = 0;
      piVar10 = (int *)(lVar12 + 0x220);
      plVar11 = (long *)(lVar12 + 800);
      do {
        iVar2 = iVar2 + 1;
        iVar1 = AudioOGGpack_read(param_2,0x10);
        *piVar10 = iVar1;
        if (iVar1 != 0) goto LAB_00108040;
        lVar6 = (**(code **)AudioOGG_mapping_P)(param_1,param_2);
        *plVar11 = lVar6;
        if (lVar6 == 0) goto LAB_00108040;
        piVar10 = piVar10 + 1;
        plVar11 = plVar11 + 1;
      } while (iVar2 < *(int *)(lVar12 + 0xc));
    }
    iVar2 = 0;
    iVar1 = AudioOGGpack_read(param_2,6);
    *(int *)(lVar12 + 8) = iVar1 + 1;
    plVar11 = (long *)(lVar12 + 0x20);
    if (0 < iVar1 + 1) {
      do {
        iVar2 = iVar2 + 1;
        puVar7 = (undefined4 *)alib_calloc(1,0x10);
        *plVar11 = (long)puVar7;
        uVar4 = AudioOGGpack_read(param_2,1);
        lVar13 = *plVar11;
        *puVar7 = uVar4;
        uVar4 = AudioOGGpack_read(param_2,0x10);
        lVar6 = *plVar11;
        *(undefined4 *)(lVar13 + 4) = uVar4;
        uVar4 = AudioOGGpack_read(param_2,0x10);
        *(undefined4 *)(lVar6 + 8) = uVar4;
        lVar13 = *plVar11;
        uVar4 = AudioOGGpack_read(param_2,8);
        lVar6 = *plVar11;
        *(undefined4 *)(lVar13 + 0xc) = uVar4;
        if (((0 < *(int *)(lVar6 + 4)) || (0 < *(int *)(lVar6 + 8))) ||
           (*(int *)(lVar12 + 0xc) <= *(int *)(lVar6 + 0xc))) goto LAB_00108040;
        plVar11 = plVar11 + 1;
      } while (iVar2 < *(int *)(lVar12 + 8));
    }
    iVar2 = AudioOGGpack_read(param_2,1);
    if (iVar2 == 1) {
      uVar5 = 0;
    }
    else {
LAB_00108040:
      AudioOGGaw_v_info_clear(param_1);
      uVar5 = 0xffffff7b;
    }
  }
  return uVar5;
}

