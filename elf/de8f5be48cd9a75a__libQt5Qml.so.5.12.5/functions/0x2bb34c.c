// 功能：功能未能确认；可见对 QVariant、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_002bb34c
// address: 0x2bb34c
// body: available
// range: 0x2bb34c-0x2bb60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bb34c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  QVariant *pQVar2;
  undefined8 uVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  QVariant *pQVar7;
  long lVar8;
  QVariant *pQVar9;
  QVariant *pQVar10;
  QVariant *pQVar11;
  undefined8 *puVar12;
  
  puVar12 = (undefined8 *)*param_1;
  cVar5 = FUN_001bd1f8(puVar12);
  if (param_3 == 0) {
    puVar12 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar5 == '\0')) {
    pQVar10 = (QVariant *)((long)puVar12 + puVar12[2] + (long)*(int *)((long)puVar12 + 4) * 0x28);
    pQVar7 = (QVariant *)((long)puVar12 + puVar12[2] + (long)param_2 * 0x28);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar7 != pQVar10; pQVar10 = pQVar10 + 0x28) {
        if (pQVar10 != (QVariant *)0x0) {
          *(undefined8 *)pQVar10 = 0;
          *(undefined8 *)(pQVar10 + 8) = 0;
          *(undefined4 *)(pQVar10 + 8) = 0x80000000;
          *(undefined8 *)(pQVar10 + 0x10) = 0;
          *(undefined8 *)(pQVar10 + 0x18) = 0;
          *(undefined8 *)(pQVar10 + 0x20) = 0;
        }
      }
    }
    else {
      for (; pQVar10 != pQVar7; pQVar7 = pQVar7 + 0x28) {
        FUN_001c0c3c(pQVar7 + 0x10);
        QVariant::~QVariant(pQVar7);
      }
    }
    *(int *)((long)puVar12 + 4) = param_2;
  }
  else {
    puVar12 = (undefined8 *)QArrayData::allocate(0x28,8,(long)(int)param_3,param_4);
    lVar8 = *param_1;
    lVar6 = *(long *)(lVar8 + 0x10);
    *(int *)((long)puVar12 + 4) = param_2;
    pQVar10 = (QVariant *)(lVar8 + lVar6);
    iVar4 = param_2;
    if (*(int *)(lVar8 + 4) < param_2) {
      iVar4 = *(int *)(lVar8 + 4);
    }
    pQVar2 = (QVariant *)(lVar8 + lVar6 + (long)iVar4 * 0x28);
    pQVar7 = (QVariant *)((long)puVar12 + puVar12[2]);
    if (cVar5 == '\0') {
      pQVar9 = pQVar7;
      for (pQVar11 = pQVar10; pQVar2 != pQVar11; pQVar11 = pQVar11 + 0x28) {
        if (pQVar9 != (QVariant *)0x0) {
          *(undefined8 *)pQVar9 = *(undefined8 *)pQVar11;
          *(uint *)(pQVar9 + 8) =
               *(uint *)(pQVar9 + 8) & 0xc0000000 | *(uint *)(pQVar11 + 8) & 0x3fffffff;
          bVar1 = (byte)pQVar9[0xb] & 0x3f | ((byte)pQVar11[0xb] >> 6 & 1) << 6;
          pQVar9[0xb] = (QVariant)((byte)pQVar9[0xb] & 0x80 | bVar1);
          pQVar9[0xb] = (QVariant)(bVar1 | (byte)pQVar11[0xb] & 0x80);
          *(undefined8 *)pQVar11 = 0;
          *(undefined4 *)(pQVar11 + 8) = 0x80000000;
          *(undefined8 *)(pQVar9 + 0x10) = *(undefined8 *)(pQVar11 + 0x10);
          *(undefined8 *)(pQVar9 + 0x18) = *(undefined8 *)(pQVar11 + 0x18);
          *(undefined8 *)(pQVar11 + 0x10) = 0;
          *(undefined8 *)(pQVar11 + 0x18) = 0;
          pQVar9[0x20] = pQVar11[0x20];
        }
        pQVar9 = pQVar9 + 0x28;
      }
    }
    else {
      pQVar9 = pQVar7;
      for (pQVar11 = pQVar10; pQVar2 != pQVar11; pQVar11 = pQVar11 + 0x28) {
        if (pQVar9 != (QVariant *)0x0) {
          QVariant::QVariant(pQVar9,pQVar11);
          lVar6 = *(long *)(pQVar11 + 0x10);
          uVar3 = *(undefined8 *)(pQVar11 + 0x18);
          *(long *)(pQVar9 + 0x10) = lVar6;
          *(undefined8 *)(pQVar9 + 0x18) = uVar3;
          if (lVar6 != 0) {
            FUN_001c0a20();
          }
          pQVar9[0x20] = pQVar11[0x20];
        }
        pQVar9 = pQVar9 + 0x28;
      }
    }
    lVar6 = *param_1;
    pQVar7 = pQVar7 + (((ulong)((long)pQVar2 - (long)pQVar10) >> 3) * 0xccccccccccccccd &
                      0x1fffffffffffffff) * 0x28;
    if (*(int *)(lVar6 + 4) < param_2) {
      for (; pQVar7 != (QVariant *)
                       ((long)puVar12 + puVar12[2] + (long)*(int *)((long)puVar12 + 4) * 0x28);
          pQVar7 = pQVar7 + 0x28) {
        if (pQVar7 != (QVariant *)0x0) {
          *(undefined8 *)pQVar7 = 0;
          *(undefined8 *)(pQVar7 + 8) = 0;
          *(undefined4 *)(pQVar7 + 8) = 0x80000000;
          *(undefined8 *)(pQVar7 + 0x10) = 0;
          *(undefined8 *)(pQVar7 + 0x18) = 0;
          *(undefined8 *)(pQVar7 + 0x20) = 0;
        }
      }
    }
    *(byte *)((long)puVar12 + 0xb) =
         *(byte *)((long)puVar12 + 0xb) & 0x7f | *(byte *)(lVar6 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar12) {
    cVar5 = FUN_001b88e8();
    if (cVar5 == '\0') {
      FUN_002ba744(*param_1);
    }
    *param_1 = (long)puVar12;
  }
  return;
}

