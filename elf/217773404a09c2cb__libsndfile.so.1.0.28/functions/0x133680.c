// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3038 处的操作。
// rea decompile_all
// name: FUN_00133680
// address: 0x133680
// body: available
// range: 0x133680-0x133ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00133680(long param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined1 *puVar9;
  
  iVar4 = *(int *)(param_1 + 0x304c);
  if ((iVar4 == 0) || (*(int *)(param_1 + 0x2fc4) == 0)) {
    FUN_0012b2d0(param_1,"pcm_init : internal error : bytewitdh = %d, channels = %d\n");
    return 0x1e;
  }
  iVar6 = iVar4 * *(int *)(param_1 + 0x2fc4);
  *(int *)(param_1 + 0x3048) = iVar6;
  uVar2 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  if (uVar2 == 1) {
    iVar7 = 200;
  }
  else {
    iVar7 = 0xc9;
    if (uVar2 != 5) {
      iVar7 = 0;
    }
  }
  iVar5 = *(int *)(param_1 + 0x2f8c);
  *(uint *)(param_1 + 0x2f90) = (uint)(iVar5 != 0x10000000);
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffdf) == 0x10) {
    iVar1 = iVar5 + iVar4 * 0x10000 + iVar7;
    if (iVar1 == 0x10040000) {
      *(undefined1 **)(param_1 + 0x30c8) = &LAB_001320f0;
      *(code **)(param_1 + 0x30d0) = FUN_001320c8;
      *(undefined1 **)(param_1 + 0x30d8) = &LAB_00131ff8;
      puVar9 = &LAB_00131f24;
    }
    else if (iVar1 < 0x10040001) {
      if (iVar1 == 0x100100c9) {
LAB_001337c4:
        *(undefined1 **)(param_1 + 0x30c8) = &LAB_00132d68;
        *(undefined1 **)(param_1 + 0x30d0) = &LAB_00132cb4;
        *(undefined1 **)(param_1 + 0x30d8) = &LAB_00132be0;
        puVar9 = &LAB_00132b08;
      }
      else if (iVar1 < 0x100100ca) {
        if (iVar1 != 0x100100c8) goto LAB_00133734;
LAB_0013383c:
        *(undefined1 **)(param_1 + 0x30c8) = &LAB_00133070;
        *(undefined1 **)(param_1 + 0x30d0) = &LAB_00132fc0;
        *(undefined1 **)(param_1 + 0x30d8) = &LAB_00132ef0;
        puVar9 = &LAB_00132e1c;
      }
      else if (iVar1 == 0x10020000) {
        *(code **)(param_1 + 0x30c8) = FUN_001324b8;
        *(undefined1 **)(param_1 + 0x30d0) = &LAB_00132408;
        *(undefined1 **)(param_1 + 0x30d8) = &LAB_00132338;
        puVar9 = &LAB_00132264;
      }
      else {
        if (iVar1 != 0x10030000) goto LAB_00133734;
        *(undefined1 **)(param_1 + 0x30c8) = &LAB_001321a0;
        *(undefined1 **)(param_1 + 0x30d0) = &LAB_00133310;
        *(undefined1 **)(param_1 + 0x30d8) = &LAB_00133228;
        puVar9 = &LAB_0013313c;
      }
    }
    else if (iVar1 == 0x20020000) {
      *(code **)(param_1 + 0x30c8) = FUN_00132ab8;
      *(undefined1 **)(param_1 + 0x30d0) = &LAB_00132a04;
      *(undefined1 **)(param_1 + 0x30d8) = &LAB_0013292c;
      puVar9 = &LAB_00132850;
    }
    else {
      if (iVar1 < 0x20020001) {
        if (iVar1 == 0x200100c8) goto LAB_0013383c;
        if (iVar1 != 0x200100c9) goto LAB_00133734;
        goto LAB_001337c4;
      }
      if (iVar1 == 0x20030000) {
        *(undefined1 **)(param_1 + 0x30c8) = &LAB_00132790;
        *(undefined1 **)(param_1 + 0x30d0) = &LAB_001335c0;
        *(undefined1 **)(param_1 + 0x30d8) = &LAB_001334d8;
        puVar9 = &LAB_001333ec;
      }
      else {
        if (iVar1 != 0x20040000) goto LAB_00133734;
        *(undefined1 **)(param_1 + 0x30c8) = &LAB_001326dc;
        *(code **)(param_1 + 0x30d0) = FUN_0013268c;
        *(undefined1 **)(param_1 + 0x30d8) = &LAB_001325b8;
        puVar9 = &LAB_001324e0;
      }
    }
    *(undefined1 **)(param_1 + 0x30e0) = puVar9;
  }
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) != 0x20) goto LAB_001338e4;
  iVar7 = iVar5 + iVar4 * 0x10000 + iVar7;
  if (iVar7 == 0x10040000) {
    *(undefined1 **)(param_1 + 0x30e8) = &LAB_0012f420;
    *(undefined1 **)(param_1 + 0x30f0) = &LAB_0012f40c;
    *(undefined1 **)(param_1 + 0x30f8) = &LAB_0012f344;
    puVar9 = &LAB_0012f27c;
  }
  else if (iVar7 < 0x10040001) {
    if (iVar7 == 0x100100c9) {
LAB_00133a60:
      *(undefined1 **)(param_1 + 0x30e8) = &LAB_00130530;
      *(undefined1 **)(param_1 + 0x30f0) = &LAB_0013047c;
      *(undefined1 **)(param_1 + 0x30f8) = &LAB_001303b4;
      puVar9 = &LAB_001302ec;
    }
    else if (iVar7 < 0x100100ca) {
      if (iVar7 != 0x100100c8) {
LAB_00133734:
        FUN_0012b2d0(param_1,"pcm.c returning SFE_UNIMPLEMENTED\nbytewidth %d    endian %d\n");
        return 0x12;
      }
LAB_001338b4:
      *(undefined1 **)(param_1 + 0x30e8) = &LAB_00130824;
      *(undefined1 **)(param_1 + 0x30f0) = &LAB_00130774;
      *(undefined1 **)(param_1 + 0x30f8) = &LAB_001306ac;
      puVar9 = &LAB_001305e4;
    }
    else if (iVar7 == 0x10020000) {
      *(undefined1 **)(param_1 + 0x30e8) = &LAB_0012fa5c;
      *(undefined1 **)(param_1 + 0x30f0) = &LAB_0012f99c;
      *(undefined1 **)(param_1 + 0x30f8) = &LAB_0012f8d4;
      puVar9 = &LAB_0012f80c;
    }
    else {
      if (iVar7 != 0x10030000) goto LAB_00133734;
      *(undefined1 **)(param_1 + 0x30e8) = &LAB_0012f744;
      *(undefined1 **)(param_1 + 0x30f0) = &LAB_0012f67c;
      *(undefined1 **)(param_1 + 0x30f8) = &LAB_0012f5b4;
      puVar9 = &LAB_0012f4ec;
    }
  }
  else if (iVar7 == 0x20020000) {
    *(undefined1 **)(param_1 + 0x30e8) = &LAB_0013023c;
    *(undefined1 **)(param_1 + 0x30f0) = &LAB_0013017c;
    *(undefined1 **)(param_1 + 0x30f8) = &LAB_001300b4;
    puVar9 = &DAT_0012ffec;
  }
  else {
    if (iVar7 < 0x20020001) {
      if (iVar7 == 0x200100c8) goto LAB_001338b4;
      if (iVar7 != 0x200100c9) goto LAB_00133734;
      goto LAB_00133a60;
    }
    if (iVar7 == 0x20030000) {
      *(undefined1 **)(param_1 + 0x30e8) = &LAB_0012ff20;
      *(undefined1 **)(param_1 + 0x30f0) = &LAB_0012fe54;
      *(undefined1 **)(param_1 + 0x30f8) = &LAB_0012fd8c;
      puVar9 = &LAB_0012fcc4;
    }
    else {
      if (iVar7 != 0x20040000) goto LAB_00133734;
      *(undefined1 **)(param_1 + 0x30e8) = &LAB_0012fc00;
      *(undefined1 **)(param_1 + 0x30f0) = &LAB_00131e74;
      *(undefined1 **)(param_1 + 0x30f8) = &LAB_0012fb38;
      puVar9 = &LAB_0012fa70;
    }
  }
  *(undefined1 **)(param_1 + 0x3100) = puVar9;
LAB_001338e4:
  lVar8 = *(long *)(param_1 + 0x3030);
  if (lVar8 < *(long *)(param_1 + 0x3018)) {
    lVar3 = *(long *)(param_1 + 0x3018) - lVar8;
    if (0 < *(long *)(param_1 + 0x3040)) {
      lVar3 = *(long *)(param_1 + 0x3040) - lVar8;
    }
    *(long *)(param_1 + 0x3038) = lVar3;
  }
  else {
    *(undefined8 *)(param_1 + 0x3038) = 0;
  }
  if (iVar6 < 1) {
    lVar8 = 0;
  }
  else {
    lVar8 = 0;
    if ((long)iVar6 != 0) {
      lVar8 = *(long *)(param_1 + 0x3038) / (long)iVar6;
    }
  }
  *(long *)(param_1 + 0x2fb8) = lVar8;
  return 0;
}

