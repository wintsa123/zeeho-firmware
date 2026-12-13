// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_001012a8
// address: 0x1012a8
// body: available
// range: 0x1012a8-0x1014bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 03b0ec762713030e91be8fc55451981388871bb67596bbb77bf563d2f2c98ae8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001012a8(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  undefined *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  lVar7 = *(long *)(param_2 + 8);
  xt_xlate_add(param_1,"dccp ");
  if ((*(ushort *)(lVar7 + 0x28) & 1) == 0) {
    puVar6 = &DAT_0010180d;
  }
  else {
    puVar6 = &DAT_0010180d;
    if ((*(ushort *)(lVar7 + 0x2a) & 1) != 0) {
      puVar6 = &DAT_001017bb;
    }
    if (*(short *)(lVar7 + 0x24) == *(short *)(lVar7 + 0x26)) {
      xt_xlate_add(param_1,"sport%s %u",puVar6);
    }
    else {
      xt_xlate_add(param_1,"sport%s %u-%u",puVar6);
    }
    puVar6 = &DAT_0010180c;
  }
  if ((*(ushort *)(lVar7 + 0x28) >> 1 & 1) != 0) {
    puVar2 = &DAT_0010180d;
    if ((*(ushort *)(lVar7 + 0x2a) & 2) != 0) {
      puVar2 = &DAT_001017bb;
    }
    if (*(short *)(lVar7 + 0x20) == *(short *)(lVar7 + 0x22)) {
      xt_xlate_add(param_1,"%sdport%s %u",puVar6,puVar2);
    }
    else {
      xt_xlate_add(param_1,"%sdport%s %u-%u",puVar6,puVar2);
    }
  }
  if ((*(ushort *)(lVar7 + 0x28) >> 2 & 1) != 0) {
    uVar3 = *(ushort *)(lVar7 + 0x2c);
    uVar9 = (uint)uVar3;
    if ((uVar3 >> 10 & 1) != 0) {
      uVar10 = 0;
      goto LAB_00101378;
    }
    puVar6 = &DAT_0010180d;
    if (*(short *)(lVar7 + 0x2a) != 0) {
      puVar6 = &DAT_001017bb;
    }
    xt_xlate_add(param_1," dccp type%s ",puVar6);
    if (uVar3 != 0) {
      bVar5 = (uVar3 & (-uVar3 ^ 0xffff)) != 0;
      if (bVar5) {
        xt_xlate_add(param_1,&DAT_00101809);
      }
      bVar4 = false;
      uVar8 = 0;
      while( true ) {
        for (; uVar1 = (int)uVar9 >> (uVar8 & 0x1f), uVar10 = uVar1 & 1, (uVar1 & 1) == 0;
            uVar8 = uVar8 + 1) {
        }
        if (bVar4) {
          xt_xlate_add(param_1,&DAT_0010180b);
        }
        xt_xlate_add(param_1,&DAT_0010162b,(&PTR_s_request_00111c48)[uVar8]);
        bVar4 = true;
        uVar9 = uVar9 & (1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU);
        if (uVar9 == 0) break;
        uVar8 = 0;
      }
      if (bVar5) {
        xt_xlate_add(param_1,&DAT_0010180e);
        goto LAB_00101378;
      }
    }
  }
  uVar10 = 1;
LAB_00101378:
  if ((*(ushort *)(lVar7 + 0x28) & 8) != 0) {
    uVar10 = 0;
  }
  return uVar10;
}

