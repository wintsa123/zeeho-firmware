// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_001085bc
// address: 0x1085bc
// body: available
// range: 0x1085bc-0x1087cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001085bc(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  bVar1 = *param_2;
  lVar6 = *(long *)(param_1 + 0x230);
  lVar4 = *(long *)(&LAB_0012ecc8 + ((ulong)bVar1 & 0x7f) * 8);
  lVar5 = lVar4 >> 0x10;
  lVar3 = *(long *)(lVar6 + 0x20) - lVar5;
  *(long *)(lVar6 + 0x20) = lVar3;
  if (param_3 == bVar1 >> 7) {
    if (0x7fff < lVar3) {
      return;
    }
    if (lVar3 < lVar5) {
      *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + lVar3;
      *(long *)(lVar6 + 0x20) = lVar5;
    }
    lVar4 = lVar4 >> 8;
  }
  else if (lVar5 <= lVar3) {
    *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + lVar3;
    *(long *)(lVar6 + 0x20) = lVar5;
  }
  *param_2 = bVar1 & 0x80 ^ (byte)lVar4;
  do {
    lVar3 = *(long *)(lVar6 + 0x18) << 1;
    *(long *)(lVar6 + 0x18) = lVar3;
    *(long *)(lVar6 + 0x20) = *(long *)(lVar6 + 0x20) << 1;
    iVar2 = *(int *)(lVar6 + 0x38) + -1;
    *(int *)(lVar6 + 0x38) = iVar2;
    if (iVar2 == 0) {
      lVar3 = lVar3 >> 0x13;
      if (lVar3 < 0x100) {
        if (lVar3 != 0xff) {
          if (*(int *)(lVar6 + 0x3c) == 0) {
            *(long *)(lVar6 + 0x30) = *(long *)(lVar6 + 0x30) + 1;
          }
          else if (-1 < *(int *)(lVar6 + 0x3c)) {
            lVar4 = *(long *)(lVar6 + 0x30);
            while (lVar4 != 0) {
              FUN_00108360(0,param_1);
              lVar4 = *(long *)(lVar6 + 0x30) + -1;
              *(long *)(lVar6 + 0x30) = lVar4;
            }
            FUN_00108360(*(undefined4 *)(lVar6 + 0x3c),param_1);
          }
          if (*(long *)(lVar6 + 0x28) != 0) {
            lVar4 = *(long *)(lVar6 + 0x30);
            while (lVar4 != 0) {
              FUN_00108360(0,param_1);
              lVar4 = *(long *)(lVar6 + 0x30) + -1;
              *(long *)(lVar6 + 0x30) = lVar4;
            }
            do {
              FUN_00108360(0xff,param_1);
              FUN_00108360(0,param_1);
              lVar4 = *(long *)(lVar6 + 0x28) + -1;
              *(long *)(lVar6 + 0x28) = lVar4;
            } while (lVar4 != 0);
          }
          goto LAB_001086dc;
        }
        *(long *)(lVar6 + 0x28) = *(long *)(lVar6 + 0x28) + 1;
      }
      else {
        if (-1 < *(int *)(lVar6 + 0x3c)) {
          lVar4 = *(long *)(lVar6 + 0x30);
          while (lVar4 != 0) {
            FUN_00108360(0,param_1);
            lVar4 = *(long *)(lVar6 + 0x30) + -1;
            *(long *)(lVar6 + 0x30) = lVar4;
          }
          FUN_00108360(*(int *)(lVar6 + 0x3c) + 1,param_1);
          if (*(int *)(lVar6 + 0x3c) == 0xfe) {
            FUN_00108360(0,param_1);
          }
        }
        lVar4 = *(long *)(lVar6 + 0x28);
        *(undefined8 *)(lVar6 + 0x28) = 0;
        *(long *)(lVar6 + 0x30) = *(long *)(lVar6 + 0x30) + lVar4;
LAB_001086dc:
        *(uint *)(lVar6 + 0x3c) = (uint)lVar3 & 0xff;
      }
      *(ulong *)(lVar6 + 0x18) = *(ulong *)(lVar6 + 0x18) & 0x7ffff;
      *(int *)(lVar6 + 0x38) = *(int *)(lVar6 + 0x38) + 8;
    }
    if (0x7fff < *(long *)(lVar6 + 0x20)) {
      return;
    }
  } while( true );
}

