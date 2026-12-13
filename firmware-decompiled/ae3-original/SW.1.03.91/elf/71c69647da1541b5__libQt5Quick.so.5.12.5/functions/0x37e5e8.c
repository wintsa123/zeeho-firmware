// 功能：功能未能确认；可见对 QVariant、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_0037e5e8
// address: 0x37e5e8
// body: available
// range: 0x37e5e8-0x37e89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037e5e8(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  QVariant *pQVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  QVariant *pQVar6;
  ulong uVar7;
  QVariant *pQVar8;
  long lVar9;
  ulong uVar10;
  QVariant *pQVar11;
  undefined8 *puVar12;
  QVariant *pQVar13;
  
  puVar12 = (undefined8 *)*param_1;
  cVar4 = FUN_00229bf8(puVar12);
  if (param_3 == 0) {
    puVar12 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar4 == '\0')) {
    pQVar11 = (QVariant *)((long)puVar12 + puVar12[2] + (long)*(int *)((long)puVar12 + 4) * 0x18);
    pQVar13 = (QVariant *)((long)puVar12 + puVar12[2] + (long)param_2 * 0x18);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar13 != pQVar11; pQVar11 = pQVar11 + 0x18) {
        if (pQVar11 != (QVariant *)0x0) {
          *(undefined8 *)pQVar11 = 0;
          *(undefined8 *)(pQVar11 + 8) = 0;
          *(undefined4 *)(pQVar11 + 8) = 0x80000000;
          *(undefined8 *)(pQVar11 + 0x10) = 0;
        }
      }
    }
    else {
      for (; pQVar13 != pQVar11; pQVar13 = pQVar13 + 0x18) {
        QVariant::~QVariant(pQVar13);
      }
    }
    *(int *)((long)puVar12 + 4) = param_2;
  }
  else {
    puVar12 = (undefined8 *)QArrayData::allocate(0x18,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar9 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar12 + 4) = param_2;
    pQVar11 = (QVariant *)((long)puVar12 + puVar12[2]);
    pQVar13 = (QVariant *)(lVar5 + lVar9);
    iVar3 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar3 = *(int *)(lVar5 + 4);
    }
    pQVar2 = (QVariant *)(lVar5 + lVar9 + (long)iVar3 * 0x18);
    if (cVar4 == '\0') {
      pQVar6 = pQVar11;
      for (pQVar8 = pQVar13; pQVar2 != pQVar8; pQVar8 = pQVar8 + 0x18) {
        if (pQVar6 != (QVariant *)0x0) {
          *(undefined8 *)pQVar6 = *(undefined8 *)pQVar8;
          *(uint *)(pQVar6 + 8) =
               *(uint *)(pQVar6 + 8) & 0xc0000000 | *(uint *)(pQVar8 + 8) & 0x3fffffff;
          bVar1 = (byte)pQVar6[0xb] & 0x3f | ((byte)pQVar8[0xb] >> 6 & 1) << 6;
          pQVar6[0xb] = (QVariant)((byte)pQVar6[0xb] & 0x80 | bVar1);
          pQVar6[0xb] = (QVariant)(bVar1 | (byte)pQVar8[0xb] & 0x80);
          *(undefined8 *)pQVar8 = 0;
          *(undefined4 *)(pQVar8 + 8) = 0x80000000;
          *(undefined4 *)(pQVar6 + 0x10) = *(undefined4 *)(pQVar8 + 0x10);
        }
        pQVar6 = pQVar6 + 0x18;
      }
      uVar10 = 0x18;
      uVar7 = ((ulong)((long)pQVar2 - (long)pQVar13) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff;
    }
    else {
      pQVar6 = pQVar11;
      for (pQVar8 = pQVar13; pQVar2 != pQVar8; pQVar8 = pQVar8 + 0x18) {
        if (pQVar6 != (QVariant *)0x0) {
          QVariant::QVariant(pQVar6,pQVar8);
          *(undefined4 *)(pQVar6 + 0x10) = *(undefined4 *)(pQVar8 + 0x10);
        }
        pQVar6 = pQVar6 + 0x18;
      }
      uVar7 = 0x18;
      uVar10 = ((ulong)((long)pQVar2 - (long)pQVar13) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff
      ;
    }
    lVar5 = *param_1;
    pQVar11 = pQVar11 + uVar10 * uVar7;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; pQVar11 !=
             (QVariant *)((long)puVar12 + puVar12[2] + (long)*(int *)((long)puVar12 + 4) * 0x18);
          pQVar11 = pQVar11 + 0x18) {
        if (pQVar11 != (QVariant *)0x0) {
          *(undefined8 *)pQVar11 = 0;
          *(undefined8 *)(pQVar11 + 8) = 0;
          *(undefined4 *)(pQVar11 + 8) = 0x80000000;
          *(undefined8 *)(pQVar11 + 0x10) = 0;
        }
      }
    }
    *(byte *)((long)puVar12 + 0xb) =
         *(byte *)((long)puVar12 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar12) {
    cVar4 = FUN_00217750();
    if (cVar4 == '\0') {
      FUN_0037b9c4(*param_1);
    }
    *param_1 = (long)puVar12;
  }
  return;
}

