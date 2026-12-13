// 功能：功能未能确认；可见对 z_deflateEnd、z_deflateInit2_ 的调用。
// rea decompile_all
// name: FUN_0018bf94
// address: 0x18bf94
// body: available
// range: 0x18bf94-0x18c1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018bf94(long param_1,int param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  
  iVar4 = *(int *)(param_1 + 0x1a8);
  if (iVar4 != 0) {
    local_40 = (undefined1)((uint)param_2 >> 0x18);
    local_3f = (undefined1)((uint)param_2 >> 0x10);
    local_3e = (undefined1)((uint)param_2 >> 8);
    local_3c = 0x203a;
    local_3a = (undefined1)((uint)iVar4 >> 0x18);
    local_39 = (undefined1)((uint)iVar4 >> 0x10);
    local_3d = (undefined1)param_2;
    local_38 = (undefined1)((uint)iVar4 >> 8);
    local_37 = (undefined1)iVar4;
    FUN_00178e20(&local_40,0x40,10," using zstream");
    FUN_00178f70(param_1,&local_40);
    if (*(int *)(param_1 + 0x1a8) == 0x49444154) {
      *(char **)(param_1 + 0x1e0) = "in use by IDAT";
      return -2;
    }
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  if (param_2 == 0x49444154) {
    iVar4 = *(int *)(param_1 + 0x22c);
    iVar7 = *(int *)(param_1 + 0x230);
    iVar5 = *(int *)(param_1 + 0x234);
    iVar8 = *(int *)(param_1 + 0x238);
    if ((*(uint *)(param_1 + 0x1a0) & 1) == 0) {
      uVar6 = (uint)(*(char *)(param_1 + 0x2d6) != '\b');
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x23c);
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x250);
    iVar4 = *(int *)(param_1 + 0x240);
    iVar7 = *(int *)(param_1 + 0x244);
    iVar5 = *(int *)(param_1 + 0x248);
    iVar8 = *(int *)(param_1 + 0x24c);
  }
  if (param_3 < 0x4001) {
    for (uVar2 = 1 << (ulong)(iVar5 - 1U & 0x1f); param_3 + 0x106 <= (ulong)uVar2;
        uVar2 = uVar2 >> 1) {
      iVar5 = iVar5 + -1;
    }
  }
  lVar1 = param_1 + 0x1b0;
  if (((*(uint *)(param_1 + 0x1a0) >> 1 & 1) != 0) &&
     ((((*(int *)(param_1 + 0x254) != iVar4 || (*(int *)(param_1 + 600) != iVar7)) ||
       (*(int *)(param_1 + 0x25c) != iVar5)) ||
      ((*(int *)(param_1 + 0x260) != iVar8 || (*(uint *)(param_1 + 0x264) != uVar6)))))) {
    iVar3 = z_deflateEnd(lVar1);
    if (iVar3 != 0) {
      FUN_00178f70(param_1,"deflateEnd failed (ignored)");
    }
    *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) & 0xfffffffd;
  }
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  if ((*(uint *)(param_1 + 0x1a0) >> 1 & 1) == 0) {
    iVar4 = z_deflateInit2_(lVar1,iVar4,iVar7,iVar5,iVar8,uVar6,"1.2.11 (Qt)",0x70);
    if (iVar4 == 0) {
      *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) | 2;
      goto LAB_0018c1c4;
    }
  }
  else {
    iVar4 = z_deflateReset(lVar1);
    if (iVar4 == 0) {
LAB_0018c1c4:
      *(int *)(param_1 + 0x1a8) = param_2;
      return 0;
    }
  }
  FUN_00176508(param_1,iVar4);
  return iVar4;
}

