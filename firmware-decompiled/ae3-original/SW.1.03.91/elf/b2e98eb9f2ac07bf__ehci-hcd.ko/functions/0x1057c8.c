// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_001057c8
// address: 0x1057c8
// body: available
// range: 0x1057c8-0x10596b inclusive
// range: 0x105970-0x10599b inclusive
// range: 0x1059a0-0x105a0b inclusive
// range: 0x105a10-0x105a47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001057c8(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  long *plVar7;
  undefined8 *puVar8;
  byte bVar9;
  long *plVar10;
  
  lVar1 = param_1 + 0xf8;
  _mcount();
  if (lVar1 == *(long *)(param_1 + 0xf8)) {
    return;
  }
  plVar7 = *(long **)(param_1 + 0xf8);
  bVar9 = *(byte *)(param_1 + 0xdc) >> 4 & 1;
  if (*(uint *)(param_1 + 0xd8) < 2) {
    if (lVar1 != *(long *)(param_1 + 0xf8)) {
      puVar8 = *(undefined8 **)(param_1 + 0x110);
      plVar10 = *(long **)(param_1 + 0x100);
      plVar7[1] = (long)puVar8;
      *puVar8 = plVar7;
      *plVar10 = param_1 + 0x108;
      *(long *)(param_1 + 0xf8) = lVar1;
      *(long **)(param_1 + 0x110) = plVar10;
      *(long *)(param_1 + 0x100) = lVar1;
    }
LAB_001059d0:
    *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
    if (lVar1 == *(long *)(param_1 + 0xf8)) goto LAB_0010587c;
  }
  else {
    if (*(char *)((long)plVar7 + 0x44) == '\x02') {
      lVar2 = *plVar7;
      plVar10 = (long *)plVar7[1];
      *(long **)(lVar2 + 8) = plVar10;
      *plVar10 = lVar2;
      puVar8 = *(undefined8 **)(param_1 + 0x110);
      *(long **)(param_1 + 0x110) = plVar7;
      *plVar7 = param_1 + 0x108;
      plVar7[1] = (long)puVar8;
      *puVar8 = plVar7;
      goto LAB_001059d0;
    }
    if (((*(byte *)((long)plVar7 + 0x46) & 7) == 0) &&
       (((*(byte *)((long)plVar7 + 0x46) >> 4 & 1) == 0 || (plVar7 + -5 != (long *)plVar7[-5])))) {
      uVar4 = *(uint *)(plVar7[-8] + 0x18);
      if (((uVar4 >> 6 & 1) == 0) &&
         ((iVar5 = *(int *)(plVar7[-8] + 0xc), iVar5 != *(int *)(param_1 + 0x120) ||
          (uVar4 != *(uint *)(param_1 + 0x124))))) {
        *(uint *)(param_1 + 0x124) = uVar4;
        *(int *)(param_1 + 0x120) = iVar5;
        FUN_00101360(param_1,5,1);
        return;
      }
    }
    bVar9 = 1;
    *(undefined1 *)((long)plVar7 + 0x44) = 2;
    *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
    if (lVar1 == *(long *)(param_1 + 0xf8)) {
      return;
    }
  }
  FUN_00105718(param_1);
LAB_0010587c:
  if (bVar9 == 0) {
    lVar2 = param_1 + 0x108;
    *(byte *)(param_1 + 0xdc) = *(byte *)(param_1 + 0xdc) | 0x10;
LAB_001058a4:
    if (lVar2 != *(long *)(param_1 + 0x108)) {
      while( true ) {
        plVar10 = *(long **)(param_1 + 0x108);
        lVar3 = *plVar10;
        plVar7 = (long *)plVar10[1];
        *(long **)(lVar3 + 8) = plVar7;
        *plVar7 = lVar3;
        *plVar10 = -0x2152ffffffffff00;
        plVar10[1] = (long)&DAT_dead000000000200;
        *(undefined1 *)((long)plVar10 + 0x44) = 3;
        plVar10[-6] = 0;
        if (plVar10 + -5 != (long *)plVar10[-5]) {
          FUN_00104670(param_1,plVar10 + -8);
        }
        if ((plVar10 + -5 != (long *)plVar10[-5]) && (*(int *)(param_1 + 0xd8) == 2)) {
          FUN_001055a0(param_1,plVar10 + -8);
        }
        iVar5 = *(int *)(param_1 + 0x11c) + -1;
        *(int *)(param_1 + 0x11c) = iVar5;
        if (iVar5 != 0) break;
        if (((*(long *)(*(long *)(param_1 + 0xe8) + 0x10) != 0) ||
            (lVar1 != *(long *)(param_1 + 0xf8))) || (lVar2 != *(long *)(param_1 + 0x108))) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0x105924);
          (*pcVar6)();
        }
        if (*(int *)(param_1 + 0xd8) != 2) break;
        FUN_001054b0(param_1);
        if (lVar2 == *(long *)(param_1 + 0x108)) goto LAB_00105944;
      }
      goto LAB_001058a4;
    }
LAB_00105944:
    *(byte *)(param_1 + 0xdc) = *(byte *)(param_1 + 0xdc) & 0xef;
  }
  return;
}

