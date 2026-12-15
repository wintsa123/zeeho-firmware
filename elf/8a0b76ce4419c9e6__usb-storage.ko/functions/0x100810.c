// 功能：功能未能确认；可见对 _mcount、blk_queue_max_hw_sectors 的调用。
// rea decompile_all
// name: FUN_00100810
// address: 0x100810
// body: available
// range: 0x100810-0x1009fb inclusive
// range: 0x100a00-0x100a2b inclusive
// range: 0x100a30-0x100ab3 inclusive
// range: 0x100ab8-0x100acb inclusive
// range: 0x100ad0-0x100adf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100810(long *param_1)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  long lVar7;
  
  _mcount();
  lVar7 = *param_1;
  if ((*(ulong *)(lVar7 + 2000) & 0x2400) == 0) {
    if ((char)param_1[0x14] == '\x01') {
      blk_queue_max_hw_sectors(param_1[1],0x7fffff);
      lVar5 = *(long *)(lVar7 + 0x7b8);
    }
    else {
      lVar5 = *(long *)(lVar7 + 0x7b8);
      if (4 < *(uint *)(lVar5 + 0x1c)) {
        lVar5 = param_1[1];
        uVar4 = 0x800;
        goto LAB_00100a24;
      }
    }
  }
  else {
    lVar5 = param_1[1];
    uVar4 = 8;
    if ((*(ulong *)(lVar7 + 2000) & 0x2000) == 0) {
      uVar4 = 0x40;
    }
    if (uVar4 < *(uint *)(lVar5 + 0x5d0)) {
LAB_00100a24:
      blk_queue_max_hw_sectors(lVar5,uVar4);
    }
    lVar5 = *(long *)(lVar7 + 0x7b8);
  }
  if (*(long *)(**(long **)(lVar5 + 0x40) + 0x1d8) == 0) {
    blk_queue_bounce_limit(param_1[1],0xffffffffffffffff);
  }
  if ((char)param_1[0x14] == '\0') {
    uVar2 = *(ushort *)(*(long *)(lVar7 + 0x7b8) + 0x350);
    if (uVar2 == 0x4b0) {
LAB_00100a78:
      if ((*(ulong *)(lVar7 + 2000) & 0x10010) == 0) {
        *(ulong *)(lVar7 + 2000) = *(ulong *)(lVar7 + 2000) | 0x1000;
      }
    }
    else if (uVar2 < 0x4b1) {
      if (uVar2 == 0x421) goto LAB_00100a78;
    }
    else if ((uVar2 == 0xa17) || (uVar2 == 0x22b8)) goto LAB_00100a78;
    bVar6 = *(byte *)((long)param_1 + 0x132);
    if (*(char *)(lVar7 + 0x80c) != '\x06' && *(char *)(lVar7 + 0x80c) != -0xf) {
      bVar6 = bVar6 | 1;
      *(byte *)((long)param_1 + 0x132) = bVar6;
    }
    bVar1 = *(byte *)((long)param_1 + 0x133);
    bVar3 = bVar1 | 1;
    *(byte *)((long)param_1 + 0x133) = bVar3;
    if (((uint)*(undefined8 *)(lVar7 + 2000) >> 9 & 1) != 0) {
      bVar6 = bVar6 | 0x20;
      *(byte *)((long)param_1 + 0x132) = bVar6;
    }
    *(byte *)((long)param_1 + 0x132) = bVar6 | 0x56;
    uVar4 = (uint)*(undefined8 *)(lVar7 + 2000);
    if ((uVar4 >> 4 & 1) != 0) {
      bVar3 = bVar1 | 0x81;
      *(byte *)((long)param_1 + 0x133) = bVar3;
      uVar4 = (uint)*(undefined8 *)(lVar7 + 2000);
    }
    if ((uVar4 >> 0xc & 1) != 0) {
      *(byte *)((long)param_1 + 0x134) = *(byte *)((long)param_1 + 0x134) | 1;
      uVar4 = (uint)*(undefined8 *)(lVar7 + 2000);
    }
    if ((uVar4 >> 0x13 & 1) != 0) {
      *(byte *)((long)param_1 + 0x134) = *(byte *)((long)param_1 + 0x134) | 0x10;
      uVar4 = (uint)*(undefined8 *)(lVar7 + 2000);
    }
    if ((uVar4 >> 0x16 & 1) == 0) {
      *(byte *)((long)param_1 + 0x134) = *(byte *)((long)param_1 + 0x134) | 0x20;
    }
    if ((5 < *(byte *)((long)param_1 + 0xa1)) && (((uint)*(ulong *)(lVar7 + 2000) >> 0x11 & 1) == 0)
       ) {
      *(ulong *)(lVar7 + 2000) = *(ulong *)(lVar7 + 2000) | 0x8000;
      bVar3 = *(byte *)((long)param_1 + 0x133);
    }
    *(byte *)((long)param_1 + 0x133) = bVar3 | 4;
    *(byte *)((long)param_1 + 0x134) = *(byte *)((long)param_1 + 0x134) | 6;
    uVar4 = (uint)*(ulong *)(lVar7 + 2000);
    if (((*(ulong *)(lVar7 + 2000) & 0x10014) == 0) && (*(char *)(lVar7 + 0x80d) == 'P')) {
      *(undefined4 *)(lVar7 + 0x9b0) = 1;
    }
    if ((uVar4 >> 0x15 & 1) != 0) {
      *(byte *)((long)param_1 + 0x134) = *(byte *)((long)param_1 + 0x134) | 0x80;
      uVar4 = (uint)*(undefined8 *)(lVar7 + 2000);
    }
    if ((uVar4 >> 0x18 & 1) != 0) {
      *(byte *)((long)param_1 + 0x135) = *(byte *)((long)param_1 + 0x135) | 2;
      uVar4 = (uint)*(undefined8 *)(lVar7 + 2000);
    }
    if ((uVar4 >> 0x1d & 1) != 0) {
      *(byte *)((long)param_1 + 0x132) = *(byte *)((long)param_1 + 0x132) | 0x30;
      *(byte *)((long)param_1 + 0x134) = *(byte *)((long)param_1 + 0x134) | 0x80;
      uVar4 = (uint)*(undefined8 *)(lVar7 + 2000);
    }
  }
  else {
    *(byte *)((long)param_1 + 0x132) = *(byte *)((long)param_1 + 0x132) | 1;
    uVar4 = (uint)*(undefined8 *)(lVar7 + 2000);
    if ((uVar4 >> 0x12 & 1) != 0) {
      *(byte *)((long)param_1 + 0x134) = *(byte *)((long)param_1 + 0x134) | 8;
      bVar6 = *(byte *)(lVar7 + 0x80d);
      uVar4 = (uint)*(undefined8 *)(lVar7 + 2000);
      goto joined_r0x00100a5c;
    }
  }
  bVar6 = *(byte *)(lVar7 + 0x80d);
joined_r0x00100a5c:
  if ((bVar6 < 2) && (*(char *)((long)param_1 + 0xa1) == '\0')) {
    *(undefined1 *)(lVar7 + 0x80e) = 0;
  }
  if ((uVar4 >> 7 & 1) != 0) {
    *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xf7;
  }
  return 0;
}

