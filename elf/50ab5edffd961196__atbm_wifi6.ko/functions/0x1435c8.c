// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_001435c8
// address: 0x1435c8
// body: available
// range: 0x1435c8-0x1438cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001435c8(long param_1,undefined4 *param_2,long param_3,void *param_4,undefined8 param_5,
                 int param_6)

{
  undefined8 uVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  undefined1 *puVar6;
  undefined1 *puVar5;
  char *pcVar7;
  undefined8 *puVar8;
  
  _mcount();
  uVar2 = **(ushort **)(param_3 + 8);
  memset(param_4,0,0x408);
  *(undefined1 *)((long)param_4 + 0x358) = 0xff;
  *(undefined1 *)((long)param_4 + 0x365) = 0xff;
  *(undefined1 *)((long)param_4 + 0x3b7) = 1;
  puVar6 = (undefined1 *)((long)param_4 + 0x1ec);
  do {
    puVar5 = puVar6 + 1;
    *puVar6 = 0;
    puVar6 = puVar5;
  } while ((undefined1 *)((long)param_4 + 0x210) != puVar5);
  *(undefined1 *)((long)param_4 + 0x3ab) = 0;
  puVar8 = *(undefined8 **)(param_3 + 8);
  uVar1 = puVar8[1];
  *(undefined8 *)((long)param_4 + 0x2e8) = *puVar8;
  *(undefined8 *)((long)param_4 + 0x2f0) = uVar1;
  *(undefined8 *)((long)param_4 + 0x2f6) = *(undefined8 *)((long)puVar8 + 0xe);
  puVar8 = *(undefined8 **)(param_3 + 0x18);
  uVar1 = puVar8[1];
  *(undefined8 *)((long)param_4 + 0x310) = *puVar8;
  *(undefined8 *)((long)param_4 + 0x318) = uVar1;
  uVar1 = puVar8[3];
  *(undefined8 *)((long)param_4 + 800) = puVar8[2];
  *(undefined8 *)((long)param_4 + 0x328) = uVar1;
  uVar1 = puVar8[5];
  *(undefined8 *)((long)param_4 + 0x330) = puVar8[4];
  *(undefined8 *)((long)param_4 + 0x338) = uVar1;
  *(undefined8 *)((long)param_4 + 0x340) = puVar8[6];
  *(undefined8 *)((long)param_4 + 0x345) = *(undefined8 *)((long)puVar8 + 0x35);
  uVar1 = (*(undefined8 **)(param_3 + 0x10))[1];
  *(undefined8 *)((long)param_4 + 0x300) = **(undefined8 **)(param_3 + 0x10);
  *(undefined8 *)((long)param_4 + 0x308) = uVar1;
  uVar1 = _jiffies;
  *(undefined8 *)((long)param_4 + 8) = _jiffies;
  *(undefined8 *)((long)param_4 + 0x398) = uVar1;
  *(undefined4 *)((long)param_4 + 0x3d8) = 0;
  *(undefined8 *)((long)param_4 + 0x3f0) = uVar1;
  *(undefined4 *)((long)param_4 + 0x3d0) = *param_2;
  if ((uVar2 & 1) != 0) {
    *(uint *)((long)param_4 + 0x3bc) = *(uint *)((long)param_4 + 0x3bc) | 0x100;
    printk(&DAT_002be988,atbm_log,"hmac_rate_update",0xe84);
  }
  uVar4 = *(uint *)((long)param_4 + 0x3bc);
  if ((uVar2 >> 1 & 1) != 0) {
    uVar4 = uVar4 | 0x2000;
    *(uint *)((long)param_4 + 0x3bc) = uVar4;
  }
  if (param_6 - 2U < 2) {
    *(uint *)((long)param_4 + 0x3bc) = uVar4 | 0x20;
  }
  else {
    *(uint *)((long)param_4 + 0x3bc) = uVar4 & 0xffffffdf;
  }
  if ((uVar2 >> 5 & 1) != 0) {
    *(uint *)((long)param_4 + 0x3bc) = *(uint *)((long)param_4 + 0x3bc) | 0x8000;
  }
  if ((uVar2 >> 6 & 1) != 0) {
    *(uint *)((long)param_4 + 0x3bc) = *(uint *)((long)param_4 + 0x3bc) | 0x10;
  }
  get_max_assoc_rate(param_3,param_4);
  *(undefined1 *)((long)param_4 + 0x370) = *(undefined1 *)(param_1 + 9);
  pcVar7 = *(char **)(param_3 + 0x18);
  if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
    printk(&DAT_002be9a0,atbm_log,(byte)pcVar7[10] >> 3 & 3);
    bVar3 = *(byte *)(*(long *)(param_3 + 0x18) + 10) >> 3 & 3;
    if (bVar3 == 1) {
      *(undefined1 *)((long)param_4 + 0x3b8) = 0;
      uVar4 = *(uint *)((long)param_4 + 0x3bc) | 0x4000;
      *(uint *)((long)param_4 + 0x3bc) = uVar4;
    }
    else if (bVar3 == 2) {
      uVar4 = *(uint *)((long)param_4 + 0x3bc) | 0x4000;
      *(undefined1 *)((long)param_4 + 0x3b8) = 1;
      *(uint *)((long)param_4 + 0x3bc) = uVar4;
    }
    else if (bVar3 == 3) {
      uVar4 = *(uint *)((long)param_4 + 0x3bc) | 0x4000;
      *(uint *)((long)param_4 + 0x3bc) = uVar4;
      *(undefined1 *)((long)param_4 + 0x3b8) = 4;
    }
    else {
      uVar4 = *(uint *)((long)param_4 + 0x3bc) & 0xffffbfff;
      *(undefined1 *)((long)param_4 + 0x3b8) = 0;
      *(uint *)((long)param_4 + 0x3bc) = uVar4;
    }
    if ((*(byte *)(*(long *)(param_3 + 0x18) + 8) >> 5 & 1) == 0) {
      uVar4 = uVar4 & 0xffffbdff;
      *(uint *)((long)param_4 + 0x3bc) = uVar4;
    }
    else {
      uVar4 = uVar4 | 0x200;
      *(uint *)((long)param_4 + 0x3bc) = uVar4;
    }
    if ((*(uint *)(*(long *)(param_3 + 0x18) + 0x37) >> 0x10 & 1) == 0) {
      *(uint *)((long)param_4 + 0x3bc) = uVar4 | 0x800;
    }
    else {
      *(uint *)((long)param_4 + 0x3bc) = uVar4 & 0xfffff7ff;
    }
  }
  pcVar7 = *(char **)(param_3 + 0x10);
  if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
    if (((*(uint *)((long)param_4 + 0x3bc) >> 5 & 1) == 0) && (8 < *(byte *)((long)param_4 + 0x3c2))
       ) {
      *(undefined1 *)((long)param_4 + 0x3c2) = 8;
    }
    if ((*(uint *)(pcVar7 + 4) >> 4 & 1) != 0) {
      *(uint *)((long)param_4 + 0x3bc) = *(uint *)((long)param_4 + 0x3bc) | 1;
    }
  }
  uVar1 = _jiffies;
  *(byte *)((long)param_4 + 0x367) = *(byte *)((long)param_4 + 0x367) | 4;
  *(undefined1 *)((long)param_4 + 0x35c) = 4;
  *(undefined8 *)((long)param_4 + 8) = uVar1;
  *(undefined4 *)((long)param_4 + 0x374) = 0;
  *(undefined4 *)((long)param_4 + 0x378) = 0xffffff80;
  *(undefined4 *)((long)param_4 + 0x37c) = 0x7f;
  *(undefined4 *)((long)param_4 + 0x380) = 0;
  *(undefined4 *)((long)param_4 + 900) = 0;
  *(undefined4 *)((long)param_4 + 0x3f8) = 0;
  *(undefined4 *)((long)param_4 + 0x3fc) = 0;
  return;
}

