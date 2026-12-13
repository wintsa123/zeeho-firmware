// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00101188
// address: 0x101188
// body: available
// range: 0x101188-0x101213 inclusive
// range: 0x101218-0x10135f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101188(long param_1,long param_2,int param_3)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  uint uVar10;
  char cVar11;
  char cVar12;
  short sVar13;
  
  _mcount();
  cVar11 = *(char *)(param_2 + 0x5a);
  cVar12 = *(char *)(param_2 + 0x5b);
  sVar13 = *(short *)(param_2 + 0x50);
  if (*(short *)(param_2 + 0x56) != 29999) {
    uVar7 = (uint)*(byte *)(param_2 + 0x58);
    uVar8 = uVar7 * 8;
    if (param_3 < 0) {
      cVar11 = -cVar11;
      cVar12 = -cVar12;
      sVar13 = -sVar13;
    }
    if (*(int *)(param_2 + 100) == 0) {
      uVar8 = *(byte *)(param_2 + 0x59) + uVar8;
      if (uVar8 < 0x40) {
        do {
          *(char *)(param_1 + (ulong)uVar8 + 0x2c2) =
               cVar11 + *(char *)(param_1 + (ulong)uVar8 + 0x2c2);
          uVar8 = uVar8 + *(byte *)(param_2 + 0x5c);
        } while (uVar8 < 0x40);
        return;
      }
    }
    else {
      uVar4 = *(ushort *)(param_2 + 0x52);
      for (; uVar8 < 0x40; uVar8 = uVar8 + *(byte *)(param_2 + 0x5c)) {
        bVar3 = *(byte *)(param_2 + 0x59);
        uVar5 = bVar3 + uVar8;
        uVar10 = 1 << (ulong)(bVar3 & 0x1f);
        if (bVar3 < 8) {
LAB_00101234:
          do {
            if ((uVar4 & uVar10) == 0) {
              uVar1 = (ulong)uVar5;
              if ((uVar4 >> 8 & uVar10) != 0) {
                uVar5 = uVar5 + 1;
                uVar10 = uVar10 << 1;
                *(char *)(param_1 + uVar1 + 0x2c2) = cVar12 + *(char *)(param_1 + uVar1 + 0x2c2);
                if (uVar8 + 8 == uVar5) break;
                goto LAB_00101234;
              }
            }
            else {
              *(char *)(param_1 + (ulong)uVar5 + 0x2c2) =
                   cVar11 + *(char *)(param_1 + (ulong)uVar5 + 0x2c2);
            }
            uVar5 = uVar5 + 1;
            uVar10 = uVar10 << 1;
          } while (uVar8 + 8 != uVar5);
        }
      }
      lVar6 = FUN_00100ec0(*(undefined8 *)(param_2 + 0x30));
      if (param_3 < 1) {
        lVar2 = *(long *)(param_2 + 0x40);
        plVar9 = *(long **)(param_2 + 0x48);
        *(long **)(lVar2 + 8) = plVar9;
        *plVar9 = lVar2;
        *(undefined8 *)(param_2 + 0x40) = 0xdead000000000100;
        *(undefined1 **)(param_2 + 0x48) = &DAT_dead000000000200;
      }
      else {
        plVar9 = *(long **)(lVar6 + 0x28);
        *(long *)(lVar6 + 0x28) = param_2 + 0x40;
        *(long *)(param_2 + 0x40) = lVar6 + 0x20;
        *(long **)(param_2 + 0x48) = plVar9;
        *plVar9 = param_2 + 0x40;
      }
      for (; uVar7 < 8; uVar7 = uVar7 + *(byte *)(param_2 + 0x5d)) {
        *(short *)(lVar6 + (ulong)uVar7 * 2) = sVar13 + *(short *)(lVar6 + (ulong)uVar7 * 2);
      }
    }
  }
  return;
}

