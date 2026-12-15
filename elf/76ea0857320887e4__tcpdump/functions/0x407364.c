// 功能：功能未能确认；可见对 localtime、strftime 的调用。
// rea decompile_all
// name: FUN_00407364
// address: 0x407364
// body: available
// range: 0x407364-0x4076db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00407364(long param_1,long param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  tm *__tp;
  code *pcVar6;
  uint *puVar7;
  uint *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong local_108;
  char acStack_100 [256];
  
  if (param_3 < 0x1d) {
    return;
  }
  if (*(long *)(param_1 + 0x80) - param_2 < 0x20) goto LAB_004076c0;
  pcVar6 = *(code **)(param_1 + 0x98);
  uVar1 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
          (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar5 = FUN_0046c6ac(&DAT_004a1990,"op#%d",uVar1);
  (*pcVar6)(param_1," cb call %s",uVar5);
  puVar8 = (uint *)(param_2 + 0x20);
  if (uVar1 == 0xcc) {
    if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar8))
    goto LAB_004076c0;
    uVar1 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
    uVar11 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    puVar7 = (uint *)(param_2 + 0x24);
    for (uVar9 = 0; uVar9 < uVar11; uVar9 = uVar9 + 1) {
      if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
         ((uint *)(*(ulong *)(param_1 + 0x80) - 0xc) < puVar7)) goto LAB_004076c0;
      uVar1 = (puVar7[1] & 0xff00ff00) >> 8 | (puVar7[1] & 0xff00ff) << 8;
      uVar3 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
      uVar2 = (puVar7[2] & 0xff00ff00) >> 8 | (puVar7[2] & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," fid %d/%d/%d",uVar3 >> 0x10 | uVar3 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10
                 ,uVar2 >> 0x10 | uVar2 << 0x10);
      puVar7 = puVar7 + 3;
      if (uVar11 - 1 != uVar9) {
        (**(code **)(param_1 + 0x98))(param_1,",");
      }
    }
    if (uVar11 == 0) {
      (**(code **)(param_1 + 0x98))(param_1," <none!>");
    }
    if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar7))
    goto LAB_004076c0;
    puVar8 = puVar7 + 1;
    uVar1 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if (uVar1 != 0) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2b81);
      for (uVar9 = 0; uVar9 < uVar1; uVar9 = uVar9 + 1) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2b83);
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar8))
        goto LAB_004076c0;
        uVar3 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %d",uVar3 >> 0x10 | uVar3 << 0x10);
        (**(code **)(param_1 + 0x98))(param_1," expires");
        if ((*(ulong *)(param_1 + 0x80) < 4) ||
           ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar8 + 1)) goto LAB_004076c0;
        uVar3 = (puVar8[1] & 0xff00ff00) >> 8 | (puVar8[1] & 0xff00ff) << 8;
        local_108 = (ulong)(uVar3 >> 0x10 | uVar3 << 0x10);
        __tp = localtime((time_t *)&local_108);
        strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",__tp);
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_100);
        if ((*(ulong *)(param_1 + 0x80) < 4) ||
           ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar8 + 2)) goto LAB_004076c0;
        uVar3 = (puVar8[2] & 0xff00ff00) >> 8 | (puVar8[2] & 0xff00ff) << 8;
        FUN_0046c6ac(&DAT_004a1ac0,"type %d",uVar3 >> 0x10 | uVar3 << 0x10);
        puVar8 = puVar8 + 3;
      }
    }
  }
  else if (uVar1 != 0xd6) {
    return;
  }
  (**(code **)(param_1 + 0x98))(param_1," afsuuid");
  if ((0x2b < *(ulong *)(param_1 + 0x80)) && (puVar8 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x2c))
     ) {
    uVar1 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1," %08x",uVar1 >> 0x10 | uVar1 << 0x10);
    uVar1 = (puVar8[1] & 0xff00ff00) >> 8 | (puVar8[1] & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004957ad,uVar1 >> 0x10 | uVar1 << 0x10);
    lVar10 = 0;
    uVar1 = (puVar8[2] & 0xff00ff00) >> 8 | (puVar8[2] & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004957ad,uVar1 >> 0x10 | uVar1 << 0x10);
    do {
      lVar4 = lVar10 + 0xc;
      lVar10 = lVar10 + 4;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,*(uint *)((long)puVar8 + lVar4) >> 0x18);
    } while (lVar10 != 0x20);
    return;
  }
LAB_004076c0:
  (**(code **)(param_1 + 0x98))(param_1," [|cb]");
  return;
}

