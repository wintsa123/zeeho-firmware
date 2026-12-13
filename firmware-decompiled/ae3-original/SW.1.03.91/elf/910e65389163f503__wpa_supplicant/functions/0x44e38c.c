// 功能：功能未能确认；可见对 SUB168、realloc 的调用。
// rea decompile_all
// name: FUN_0044e38c
// address: 0x44e38c
// body: available
// range: 0x44e38c-0x44e65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044e38c(long param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 *puVar8;
  void *pvVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  undefined1 local_10 [16];
  
  for (uVar11 = 0; uVar11 < (ulong)param_2[1]; uVar11 = uVar11 + 1) {
    lVar10 = *(long *)(*param_2 + uVar11 * 8);
    lVar7 = FUN_004a6fec(lVar10,0x50f204);
    if ((lVar7 != 0) && (lVar7 = FUN_004a7320(lVar10,0x50f204), lVar7 != 0)) {
      iVar5 = FUN_0044f960(lVar7,param_1 + 0x48,1);
      if (iVar5 == 2) {
        uVar12 = 2;
      }
      else {
        uVar12 = (uint)(iVar5 == 1);
      }
      puVar8 = (undefined8 *)FUN_0044fb04(lVar7);
      uVar6 = FUN_0044f8a0(lVar7);
      lVar13 = FUN_0044bbfc(param_1,lVar10 + 4);
      if (lVar13 == 0) {
        uVar1 = *(long *)(param_1 + 0xe18) + 1;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar1;
        if ((SUB168(auVar4 * ZEXT816(0x38),8) == 0) &&
           (pvVar9 = realloc(*(void **)(param_1 + 0xe10),uVar1 * 0x38), pvVar9 != (void *)0x0)) {
          *(void **)(param_1 + 0xe10) = pvVar9;
          lVar13 = *(long *)(param_1 + 0xe18) * 0x38;
          *(long *)(param_1 + 0xe18) = *(long *)(param_1 + 0xe18) + 1;
          puVar2 = (undefined8 *)((long)pvVar9 + lVar13);
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          *(undefined4 *)((long)pvVar9 + lVar13) = *(undefined4 *)(lVar10 + 4);
          *(undefined4 *)((long)puVar2 + 2) = *(undefined4 *)(lVar10 + 6);
          *(uint *)(puVar2 + 1) = uVar12;
          *(undefined4 *)(puVar2 + 4) = uVar6;
          if (puVar8 != (undefined8 *)0x0) {
            uVar3 = puVar8[1];
            *(undefined8 *)((long)puVar2 + 0x24) = *puVar8;
            *(undefined8 *)((long)puVar2 + 0x2c) = uVar3;
          }
          FUN_004161dc(2,"WPS: AP %02x:%02x:%02x:%02x:%02x:%02x type %d added",
                       *(undefined1 *)((long)pvVar9 + lVar13),*(undefined1 *)((long)puVar2 + 1),
                       *(undefined1 *)((long)puVar2 + 2),*(undefined1 *)((long)puVar2 + 3),
                       *(undefined1 *)((long)puVar2 + 4),*(undefined1 *)((long)puVar2 + 5),uVar12);
        }
      }
      else {
        if (*(uint *)(lVar13 + 8) != uVar12) {
          FUN_004161dc(2,"WPS: AP %02x:%02x:%02x:%02x:%02x:%02x changed type %d -> %d",
                       *(undefined1 *)(lVar10 + 4),*(undefined1 *)(lVar10 + 5),
                       *(undefined1 *)(lVar10 + 6),*(undefined1 *)(lVar10 + 7),
                       *(undefined1 *)(lVar10 + 8),*(undefined1 *)(lVar10 + 9),*(uint *)(lVar13 + 8)
                       ,uVar12);
          *(uint *)(lVar13 + 8) = uVar12;
          if (uVar12 != 0) {
            FUN_004a480c(param_1,lVar13);
          }
        }
        *(undefined4 *)(lVar13 + 0x20) = uVar6;
        if (puVar8 != (undefined8 *)0x0) {
          uVar3 = puVar8[1];
          *(undefined8 *)(lVar13 + 0x24) = *puVar8;
          *(undefined8 *)(lVar13 + 0x2c) = uVar3;
        }
      }
      FUN_0041711c(lVar7);
    }
  }
  if ((DAT_0051c7a0 < 3) && (*(long *)(param_1 + 0xe10) != 0)) {
    FUN_0041af0c(local_10);
    for (uVar11 = 0; uVar11 < *(ulong *)(param_1 + 0xe18); uVar11 = uVar11 + 1) {
      lVar13 = *(long *)(param_1 + 0xe10);
      lVar7 = lVar13 + uVar11 * 0x38;
      lVar10 = FUN_004a46c0(param_1,lVar7);
      if (*(long *)(lVar7 + 0x10) < 1) {
        iVar5 = -1;
      }
      else {
        iVar5 = local_10._0_4_ - (int)*(long *)(lVar7 + 0x10);
      }
      if (lVar10 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(lVar10 + 0x10);
      }
      FUN_004161dc(2,
                   "WPS: AP[%d] %02x:%02x:%02x:%02x:%02x:%02x type=%d tries=%d last_attempt=%d sec ago blacklist=%d"
                   ,uVar11 & 0xffffffff,*(undefined1 *)(lVar13 + uVar11 * 0x38),
                   *(undefined1 *)(lVar7 + 1),*(undefined1 *)(lVar7 + 2),*(undefined1 *)(lVar7 + 3),
                   *(undefined1 *)(lVar7 + 4),*(undefined1 *)(lVar7 + 5),*(undefined4 *)(lVar7 + 8),
                   *(undefined4 *)(lVar7 + 0xc),iVar5,uVar6);
    }
  }
  return;
}

