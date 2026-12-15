// 功能：功能未能确认；可见对 memcpy、QPainterPath::QPainterPath 的调用。
// rea decompile_all
// name: FUN_003a5a44
// address: 0x3a5a44
// body: available
// range: 0x3a5a44-0x3a5c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a5a44(long *param_1,undefined8 param_2)

{
  uint uVar1;
  void *__dest;
  byte bVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_f0 [88];
  QPainterPath aQStack_98 [8];
  QBrush aQStack_90 [8];
  QBrush aQStack_88 [8];
  byte local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_2c;
  undefined2 local_24;
  undefined4 local_20;
  QFont aQStack_18 [16];
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = *(int *)(*param_1 + 4);
  uVar8 = *(uint *)(*param_1 + 8);
  cVar5 = FUN_00229bf8();
  uVar1 = iVar3 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if ((cVar5 == '\0') && (uVar1 <= uVar8)) {
    lVar6 = *param_1;
    lVar6 = lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 0xf0;
    if (lVar6 != 0) {
      FUN_003a2884(lVar6,param_2);
    }
  }
  else {
    FUN_003a2884(auStack_f0,param_2);
    iVar3 = *(int *)(*param_1 + 4);
    if (uVar8 > uVar1 || uVar1 == uVar8) {
      uVar7 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar7 = iVar3 + 1;
    }
    FUN_003a581c(param_1,iVar3,uVar7,(ulong)(uVar8 <= uVar1 && uVar1 != uVar8) << 3);
    lVar6 = *param_1;
    __dest = (void *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 0xf0);
    if (__dest != (void *)0x0) {
      memcpy(__dest,auStack_f0,0x58);
      QPainterPath::QPainterPath((QPainterPath *)((long)__dest + 0x58),aQStack_98);
      QBrush::QBrush((QBrush *)((long)__dest + 0x60),aQStack_90);
      QBrush::QBrush((QBrush *)((long)__dest + 0x68),aQStack_88);
      bVar4 = *(byte *)((long)__dest + 0x70);
      *(byte *)((long)__dest + 0x70) = bVar4 & 0xfe | local_80 & 1;
      bVar2 = local_80 & 1 | (local_80 >> 1 & 1) << 1;
      *(byte *)((long)__dest + 0x70) = bVar4 & 0xfc | bVar2;
      bVar2 = bVar2 | (local_80 >> 2 & 1) << 2;
      *(byte *)((long)__dest + 0x70) = bVar4 & 0xf8 | bVar2;
      bVar2 = bVar2 | (local_80 >> 3 & 1) << 3;
      *(byte *)((long)__dest + 0x70) = bVar4 & 0xf0 | bVar2;
      bVar2 = bVar2 | (local_80 >> 4 & 1) << 4;
      *(byte *)((long)__dest + 0x70) = bVar4 & 0xe0 | bVar2;
      *(byte *)((long)__dest + 0x70) = bVar4 & 0xc0 | bVar2 | (local_80 >> 5 & 1) << 5;
      *(undefined4 *)((long)__dest + 0x74) = local_7c;
      *(undefined8 *)((long)__dest + 0x78) = local_78;
      *(undefined4 *)((long)__dest + 0x88) = local_68;
      *(undefined8 *)((long)__dest + 0x80) = local_70;
      *(undefined4 *)((long)__dest + 0x8c) = local_64;
      *(undefined8 *)((long)__dest + 0x98) = local_58;
      *(undefined8 **)((long)__dest + 0x90) = local_60;
      *(undefined8 *)((long)__dest + 0xa0) = local_50;
      local_60 = &QArrayData::shared_null;
      *(undefined8 *)((long)__dest + 0xa8) = local_48;
      *(undefined4 *)((long)__dest + 0xc0) = local_30;
      *(undefined8 *)((long)__dest + 0xc4) = local_2c;
      *(undefined8 *)((long)__dest + 0xb0) = local_40;
      *(undefined2 *)((long)__dest + 0xcc) = local_24;
      *(undefined4 *)((long)__dest + 0xd0) = local_20;
      *(undefined8 *)((long)__dest + 0xb8) = local_38;
      QFont::QFont((QFont *)((long)__dest + 0xd8),aQStack_18);
      *(undefined4 *)((long)__dest + 0xe8) = local_8;
      *(undefined4 *)((long)__dest + 0xec) = local_4;
    }
    FUN_003a24bc(auStack_f0);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

