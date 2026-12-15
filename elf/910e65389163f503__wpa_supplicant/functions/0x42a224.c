// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_0042a224
// address: 0x42a224
// body: available
// range: 0x42a224-0x42a667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042a224(long *param_1,undefined1 *param_2,void *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  byte bVar14;
  long lVar15;
  undefined1 *puVar16;
  
  if (param_1[0x1cc] == 0) {
    FUN_004161dc(2,
                 "P2P: Driver did not support fetching of all supported channels; assume dualband support"
                );
    iVar3 = 0;
    *(byte *)(*param_1 + 0x13c) = *(byte *)(*param_1 + 0x13c) | 4;
    memset(param_3,0,0x1e8);
    FUN_004161dc(2,"P2P: Enable operating classes for 2.4 GHz band");
    *param_2 = 0x51;
    *(undefined8 *)(param_2 + 0x18) = 0;
    do {
      iVar2 = iVar3 * 5;
      iVar3 = iVar3 + 1;
      iVar2 = FUN_0042803c(*param_1,iVar2 + 0x96c);
      if (iVar2 == 0) {
        lVar15 = *(long *)(param_2 + 0x18);
        param_2[lVar15 + 1] = (char)iVar3;
        *(long *)(param_2 + 0x18) = lVar15 + 1;
      }
    } while (iVar3 != 0xb);
    lVar15 = *(long *)(param_2 + 0x18);
    uVar9 = (uint)(lVar15 != 0);
    lVar12 = (long)(int)uVar9;
    FUN_004161dc(2,"P2P: Enable operating classes for lower 5 GHz band");
    lVar8 = lVar12 * 0x20;
    param_2[lVar8] = 0x73;
    lVar4 = *param_1;
    *(undefined8 *)(param_2 + lVar8 + 0x18) = 0;
    iVar3 = FUN_0042803c(lVar4,0x143c);
    if (iVar3 == 0) {
      lVar4 = *(long *)(param_2 + lVar8 + 0x18);
      param_2[lVar4 + lVar8 + 1] = 0x24;
      *(long *)(param_2 + lVar8 + 0x18) = lVar4 + 1;
    }
    iVar3 = FUN_0042803c(*param_1,0x1450);
    if (iVar3 == 0) {
      lVar8 = *(long *)(param_2 + lVar12 * 0x20 + 0x18);
      param_2[lVar8 + lVar12 * 0x20 + 1] = 0x28;
      *(long *)(param_2 + lVar12 * 0x20 + 0x18) = lVar8 + 1;
    }
    iVar3 = FUN_0042803c(*param_1,0x1464);
    if (iVar3 == 0) {
      lVar8 = *(long *)(param_2 + lVar12 * 0x20 + 0x18);
      param_2[lVar8 + lVar12 * 0x20 + 1] = 0x2c;
      *(long *)(param_2 + lVar12 * 0x20 + 0x18) = lVar8 + 1;
    }
    iVar3 = FUN_0042803c(*param_1,0x1478);
    if (iVar3 == 0) {
      lVar8 = *(long *)(param_2 + lVar12 * 0x20 + 0x18);
      param_2[lVar8 + lVar12 * 0x20 + 1] = 0x30;
      *(long *)(param_2 + lVar12 * 0x20 + 0x18) = lVar8 + 1;
    }
    if (*(long *)(param_2 + lVar12 * 0x20 + 0x18) != 0) {
      uVar9 = (lVar15 != 0) + 1;
    }
    lVar4 = (long)(int)uVar9;
    FUN_004161dc(2,"P2P: Enable operating classes for higher 5 GHz band");
    lVar15 = lVar4 * 0x20;
    param_2[lVar15] = 0x7c;
    lVar8 = *param_1;
    *(undefined8 *)(param_2 + lVar15 + 0x18) = 0;
    iVar3 = FUN_0042803c(lVar8,0x1671);
    if (iVar3 == 0) {
      lVar8 = *(long *)(param_2 + lVar15 + 0x18);
      param_2[lVar8 + lVar15 + 1] = 0x95;
      *(long *)(param_2 + lVar15 + 0x18) = lVar8 + 1;
    }
    iVar3 = FUN_0042803c(*param_1,0x1685);
    if (iVar3 == 0) {
      lVar15 = *(long *)(param_2 + lVar4 * 0x20 + 0x18);
      param_2[lVar15 + lVar4 * 0x20 + 1] = 0x99;
      *(long *)(param_2 + lVar4 * 0x20 + 0x18) = lVar15 + 1;
    }
    iVar3 = FUN_0042803c(*param_1,0x1694);
    if (iVar3 == 0) {
      lVar15 = *(long *)(param_2 + lVar4 * 0x20 + 0x18);
      param_2[lVar15 + lVar4 * 0x20 + 1] = 0x9d;
      *(long *)(param_2 + lVar4 * 0x20 + 0x18) = lVar15 + 1;
    }
    iVar3 = FUN_0042803c(*param_1,0x16ad);
    if (iVar3 == 0) {
      lVar15 = *(long *)(param_2 + lVar4 * 0x20 + 0x18);
      param_2[lVar15 + lVar4 * 0x20 + 1] = 0xa1;
      *(long *)(param_2 + lVar4 * 0x20 + 0x18) = lVar15 + 1;
    }
    if (*(long *)(param_2 + lVar4 * 0x20 + 0x18) != 0) {
      uVar9 = uVar9 + 1;
    }
    *(long *)(param_2 + 0x1e0) = (long)(int)uVar9;
  }
  else {
    puVar10 = &DAT_004f7784;
    uVar11 = 0;
    uVar13 = 0;
    while( true ) {
      cVar1 = *(char *)(puVar10 + 1);
      if (cVar1 == '\0') break;
      if ((puVar10[3] != 1) &&
         (piVar5 = (int *)FUN_0049f7ec(param_1[0x1cc],(short)param_1[0x1cd],*puVar10),
         piVar5 != (int *)0x0)) {
        if (*piVar5 == 1) {
          *(byte *)(*param_1 + 0x13c) = *(byte *)(*param_1 + 0x13c) | 4;
        }
        lVar15 = 0;
        puVar16 = (undefined1 *)0x0;
        for (bVar14 = *(byte *)((long)puVar10 + 5); bVar14 <= *(byte *)((long)puVar10 + 6);
            bVar14 = bVar14 + *(char *)((long)puVar10 + 7)) {
          uVar6 = FUN_00429e68(param_1,piVar5,bVar14,*(undefined1 *)(puVar10 + 2));
          if ((int)uVar6 == 2) {
            if (puVar16 == (undefined1 *)0x0) {
              FUN_004161dc(uVar6,"P2P: Add operating class %u",cVar1);
              uVar7 = -(uVar13 >> 0x1f) & 0xffffffe000000000 | uVar13 << 5;
              uVar13 = (ulong)((int)uVar13 + 1);
              puVar16 = param_2 + uVar7;
              param_2[uVar7] = cVar1;
            }
            lVar8 = *(long *)(puVar16 + 0x18);
            puVar16[lVar8 + 1] = bVar14;
            *(long *)(puVar16 + 0x18) = lVar8 + 1;
          }
          else if (((int)uVar6 == 1) && (*(int *)(param_1[0x1c] + 0x178) != 0)) {
            if (lVar15 == 0) {
              FUN_004161dc(2,"P2P: Add operating class %u (client only)",cVar1);
              uVar7 = -(uVar11 >> 0x1f) & 0xffffffe000000000 | uVar11 << 5;
              uVar11 = (ulong)((int)uVar11 + 1);
              lVar15 = (long)param_3 + uVar7;
              *(char *)((long)param_3 + uVar7) = cVar1;
            }
            lVar8 = *(long *)(lVar15 + 0x18);
            *(byte *)(lVar15 + lVar8 + 1) = bVar14;
            *(long *)(lVar15 + 0x18) = lVar8 + 1;
          }
        }
        if (puVar16 != (undefined1 *)0x0) {
          FUN_004162a8(2,"P2P: Channels",puVar16 + 1,*(undefined8 *)(puVar16 + 0x18));
        }
        if (lVar15 != 0) {
          FUN_004162a8(2,"P2P: Channels (client only)",lVar15 + 1,*(undefined8 *)(lVar15 + 0x18));
        }
      }
      puVar10 = puVar10 + 4;
    }
    *(long *)(param_2 + 0x1e0) = (long)(int)uVar13;
    *(long *)((long)param_3 + 0x1e0) = (long)(int)uVar11;
  }
  return 0;
}

