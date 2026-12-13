// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_0040c7e8
// address: 0x40c7e8
// body: available
// range: 0x40c7e8-0x40cb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c7e8(long param_1,long param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  uint *puVar7;
  ulong uVar8;
  code *pcVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auStack_100 [64];
  undefined1 local_c0;
  
  if (param_3 < 0x1c) {
    return;
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2cc7);
  iVar3 = FUN_00407344(param_4);
  if (iVar3 != 0) {
    FUN_0040a35c(param_1,param_2,param_4);
    return;
  }
  pcVar9 = *(code **)(param_1 + 0x98);
  uVar4 = FUN_0046c6ac(&DAT_004a1ec0,"op#%d",param_4);
  (*pcVar9)(param_1," reply %s",uVar4);
  uVar8 = param_2 + 0x1c;
  if (*(char *)(param_2 + 0x14) != '\x01') {
    (**(code **)(param_1 + 0x98))(param_1," errcode");
    if ((3 < *(ulong *)(param_1 + 0x80)) &&
       (pcVar9 = *(code **)(param_1 + 0x98), uVar8 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
LAB_0040cb14:
      (*pcVar9)(param_1," %d",uVar2);
      return;
    }
    goto LAB_0040cb64;
  }
  switch(param_4) {
  case 0x1f8:
    (**(code **)(param_1 + 0x98))(param_1," ids:");
    if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < uVar8)) break;
    uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
    puVar7 = (uint *)(param_2 + 0x20);
    for (uVar8 = 0; uVar8 < (uVar2 >> 0x10 | uVar2 << 0x10); uVar8 = uVar8 + 1) {
      if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar7))
      goto LAB_0040cb64;
      uVar1 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar1 >> 0x10 | uVar1 << 0x10);
      puVar7 = puVar7 + 1;
    }
LAB_0040c90c:
    if (uVar8 != 0) {
      return;
    }
    pcVar9 = *(code **)(param_1 + 0x98);
    pcVar6 = " <none!>";
    goto LAB_0040c91c;
  case 0x1f9:
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar8 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      uVar8 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
      uVar11 = param_2 + 0x20;
      for (uVar10 = 0; uVar10 < uVar8; uVar10 = uVar10 + 1) {
        if ((*(ulong *)(param_1 + 0x80) < 0x100) || (*(ulong *)(param_1 + 0x80) - 0x100 < uVar11))
        goto LAB_0040cb64;
        lVar5 = 0;
        do {
          auStack_100[lVar5] = *(undefined1 *)(uVar11 + lVar5 * 4 + 3);
          lVar5 = lVar5 + 1;
        } while (lVar5 != 0x40);
        local_c0 = 0;
        uVar11 = uVar11 + 0x100;
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
        FUN_0046bfb0(param_1,auStack_100,0);
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
      }
      goto LAB_0040c90c;
    }
    break;
  default:
    goto switchD_0040c8bc_caseD_1fa;
  case 0x1fc:
  case 0x202:
  case 0x205:
  case 0x206:
  case 0x207:
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar8 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      uVar8 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
      puVar7 = (uint *)(param_2 + 0x20);
      for (uVar11 = 0; uVar11 < uVar8; uVar11 = uVar11 + 1) {
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar7))
        goto LAB_0040cb64;
        uVar2 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %d",uVar2 >> 0x10 | uVar2 << 0x10);
        puVar7 = puVar7 + 1;
      }
      goto LAB_0040c90c;
    }
    break;
  case 0x1fe:
    (**(code **)(param_1 + 0x98))(param_1," maxuid");
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar8 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar2 >> 0x10 | uVar2 << 0x10);
      (**(code **)(param_1 + 0x98))(param_1," maxgid");
      if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x20U <= *(ulong *)(param_1 + 0x80) - 4)) {
        pcVar9 = *(code **)(param_1 + 0x98);
        uVar2 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
        goto LAB_0040cb14;
      }
    }
  }
LAB_0040cb64:
  pcVar6 = " [|pt]";
  pcVar9 = *(code **)(param_1 + 0x98);
LAB_0040c91c:
  (*pcVar9)(param_1,pcVar6);
switchD_0040c8bc_caseD_1fa:
  return;
}

