// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00100600
// address: 0x100600
// body: available
// range: 0x100600-0x1006c3 inclusive
// range: 0x1006c8-0x10073b inclusive
// range: 0x100740-0x1007c3 inclusive
// range: 0x1007c8-0x1007db inclusive
// range: 0x1007e0-0x10089b inclusive
// range: 0x1008a0-0x1008eb inclusive
// range: 0x1008f0-0x1008f3 inclusive
// range: 0x1008f8-0x1008ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00100600(long param_1,long param_2)

{
  ushort uVar1;
  ushort uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  int *piVar13;
  uint uVar14;
  
  _mcount();
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  DataSynchronizationBarrier(3,2,0);
  if (*(char *)(param_2 + 0x51) == '\x02') {
    if (*(long *)(param_1 + 0x30) == 0) {
      if ((*(uint *)(param_1 + 0x408) >> 4 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1008f4);
        (*pcVar3)();
      }
      DataSynchronizationBarrier(3,2,0);
      *(int *)(*(long *)(param_1 + 8) + 0x20) = (int)*(undefined8 *)(param_2 + 0x10);
    }
    else {
      *(long *)(*(long *)(param_1 + 0x30) + 0x20) = param_2;
      *(int *)(*(long *)(param_1 + 0x30) + 0xc) = (int)*(undefined8 *)(param_2 + 0x10);
    }
    *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(param_1 + 0x30);
    if ((*(long *)(param_1 + 0x30) == 0) && (*(long *)(param_1 + 0x20) == 0)) {
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(param_1 + 0x408) = *(uint *)(param_1 + 0x408) | 0x10;
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 8) + 0x24) = 0;
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 0x408);
      *(long *)(param_1 + 0x30) = param_2;
    }
    else {
      *(long *)(param_1 + 0x30) = param_2;
    }
  }
  else if (*(char *)(param_2 + 0x51) == '\x03') {
    if (*(long *)(param_1 + 0x28) == 0) {
      if ((*(uint *)(param_1 + 0x408) >> 5 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1008ec);
        (*pcVar3)();
      }
      DataSynchronizationBarrier(3,2,0);
      *(int *)(*(long *)(param_1 + 8) + 0x28) = (int)*(undefined8 *)(param_2 + 0x10);
    }
    else {
      *(long *)(*(long *)(param_1 + 0x28) + 0x20) = param_2;
      *(int *)(*(long *)(param_1 + 0x28) + 0xc) = (int)*(undefined8 *)(param_2 + 0x10);
    }
    *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(param_1 + 0x28);
    if ((*(long *)(param_1 + 0x28) == 0) && (*(long *)(param_1 + 0x20) == 0)) {
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(param_1 + 0x408) = *(uint *)(param_1 + 0x408) | 0x20;
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 8) + 0x2c) = 0;
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 0x408);
    }
    *(long *)(param_1 + 0x28) = param_2;
  }
  else {
    uVar1 = *(ushort *)(param_2 + 0x54);
    uVar9 = (uint)uVar1;
    uVar2 = *(ushort *)(param_2 + 0x56);
    uVar6 = (uint)uVar1;
    if (0x20 < uVar1) {
      uVar6 = 0x20;
    }
    if (uVar6 == 0) {
      return 0xffffffe4;
    }
    piVar13 = (int *)(param_1 + 0x388);
    uVar14 = 0xffffffe4;
    uVar11 = 0;
    do {
      if ((int)uVar14 < 0) {
        iVar4 = *piVar13;
LAB_001006bc:
        uVar7 = uVar11;
        while( true ) {
          uVar7 = uVar7 + uVar6;
          if (900 < (int)((uint)uVar2 + iVar4)) break;
          if (0x1f < (int)uVar7) {
            uVar14 = uVar11;
            break;
          }
          iVar4 = *(int *)(param_1 + (long)(int)uVar7 * 4 + 0x388);
        }
      }
      else {
        iVar4 = *piVar13;
        if (iVar4 < *(int *)(param_1 + (long)(int)uVar14 * 4 + 0x388)) goto LAB_001006bc;
      }
      uVar11 = uVar11 + 1;
      piVar13 = piVar13 + 1;
    } while (uVar11 != uVar6);
    if ((int)uVar14 < 0) {
      return uVar14;
    }
    uVar6 = uVar14 & 0xff;
    *(char *)(param_2 + 0x52) = (char)uVar14;
    if (uVar6 < 0x20) {
      do {
        uVar12 = (ulong)uVar6;
        lVar5 = param_1 + (uVar12 + 6) * 8;
        puVar8 = (undefined4 *)(*(long *)(param_1 + 0x10) + uVar12 * 4);
        plVar10 = (long *)(lVar5 + 8);
        lVar5 = *(long *)(lVar5 + 8);
        if (lVar5 != 0 && param_2 != lVar5) {
          do {
            if (*(ushort *)(lVar5 + 0x54) < uVar9) {
              *(long *)(param_2 + 0x20) = lVar5;
              goto LAB_00100768;
            }
            plVar10 = (long *)(lVar5 + 0x20);
            puVar8 = (undefined4 *)(lVar5 + 0xc);
            lVar5 = *(long *)(lVar5 + 0x20);
          } while (lVar5 != 0 && param_2 != lVar5);
        }
        if (param_2 != lVar5) {
          *(long *)(param_2 + 0x20) = lVar5;
          if (lVar5 != 0) {
LAB_00100768:
            *(undefined4 *)(param_2 + 0xc) = *puVar8;
          }
          DataSynchronizationBarrier(3,2,0);
          *plVar10 = param_2;
          *puVar8 = (int)*(undefined8 *)(param_2 + 0x10);
          DataSynchronizationBarrier(3,2,0);
        }
        lVar5 = param_1 + uVar12 * 4;
        *(uint *)(lVar5 + 0x388) = *(int *)(lVar5 + 0x388) + (uint)*(ushort *)(param_2 + 0x56);
        uVar9 = (uint)*(ushort *)(param_2 + 0x54);
        uVar6 = uVar6 + uVar9;
      } while (uVar6 < 0x20);
      uVar2 = *(ushort *)(param_2 + 0x56);
    }
    uVar6 = 0;
    if (uVar9 != 0) {
      uVar6 = uVar2 / uVar9;
    }
    *(uint *)(param_1 + -0x1b8) = *(int *)(param_1 + -0x1b8) + uVar6;
  }
  *(undefined1 *)(param_2 + 0x50) = 2;
  return 0;
}

