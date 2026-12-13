// 功能：功能未能确认；可见对 QColor::invalidate、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_0010b6b0
// address: 0x10b6b0
// body: available
// range: 0x10b6b0-0x10b8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b6b0(long *param_1,uint param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  uint *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  size_t __n;
  undefined8 uVar12;
  
  puVar9 = (uint *)*param_1;
  uVar2 = *puVar9;
  if (param_3 == 0) {
    puVar9 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar9[2] & 0x7fffffff) == param_3) && (uVar2 < 2)) {
    if ((int)puVar9[1] < (int)param_2) {
      lVar6 = *(long *)(puVar9 + 4);
      for (puVar11 = (undefined8 *)((long)puVar9 + lVar6 + (long)(int)puVar9[1] * 0x18);
          (undefined8 *)((long)puVar9 + lVar6 + (long)(int)param_2 * 0x18) != puVar11;
          puVar11 = puVar11 + 3) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0;
          QColor::invalidate();
        }
      }
    }
    puVar9[1] = param_2;
  }
  else {
    puVar9 = (uint *)QArrayData::allocate(0x18,8,(long)(int)param_3);
    lVar6 = *param_1;
    lVar8 = *(long *)(lVar6 + 0x10);
    puVar9[1] = param_2;
    puVar11 = (undefined8 *)(lVar6 + lVar8);
    uVar3 = param_2;
    if ((int)*(uint *)(lVar6 + 4) < (int)param_2) {
      uVar3 = *(uint *)(lVar6 + 4);
    }
    puVar1 = (undefined8 *)(lVar6 + lVar8 + (long)(int)uVar3 * 0x18);
    puVar10 = (undefined8 *)((long)puVar9 + *(long *)(puVar9 + 4));
    if (uVar2 < 2) {
      __n = (long)puVar1 - (long)puVar11;
      memcpy(puVar10,puVar11,__n);
    }
    else {
      puVar5 = puVar11;
      puVar7 = puVar10;
      while (puVar5 != puVar1) {
        if (puVar7 != (undefined8 *)0x0) {
          uVar12 = *puVar5;
          *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar5 + 1);
          *(undefined8 *)((long)puVar7 + 0xc) = *(undefined8 *)((long)puVar5 + 0xc);
          *puVar7 = uVar12;
          *(undefined2 *)((long)puVar7 + 0x14) = *(undefined2 *)((long)puVar5 + 0x14);
        }
        puVar7 = puVar7 + 3;
        puVar5 = puVar5 + 3;
      }
      __n = (((ulong)((long)puVar5 - (long)puVar11) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff)
            * 0x18;
    }
    puVar10 = (undefined8 *)((long)puVar10 + __n);
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      for (; puVar10 !=
             (undefined8 *)((long)puVar9 + *(long *)(puVar9 + 4) + (long)(int)puVar9[1] * 0x18);
          puVar10 = puVar10 + 3) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0;
          QColor::invalidate();
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar9 != (uint *)*param_1) {
    cVar4 = FUN_00109288();
    if (cVar4 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
    }
    *param_1 = (long)puVar9;
  }
  return;
}

