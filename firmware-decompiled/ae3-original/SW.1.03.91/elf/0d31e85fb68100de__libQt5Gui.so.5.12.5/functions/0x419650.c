// 功能：功能未能确认；通过 lVar5 + 0x80 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00419650
// address: 0x419650
// body: available
// range: 0x419650-0x4197bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00419650(uint *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_2 + 0x60);
  uVar3 = *param_1;
  uVar1 = (**(code **)(lVar5 + 0x80))(lVar5,uVar3,*(undefined8 *)(lVar5 + 0xc0));
  if (uVar3 < 0x80) goto LAB_004196c8;
  uVar4 = *(uint *)(param_2 + 0x74);
  *(uint *)(param_2 + 0x74) = uVar4 | 1;
  iVar2 = FUN_0040fea8(uVar3);
  if (iVar2 != 0) {
    *(uint *)(param_2 + 0x74) = uVar4 | 3;
    if (uVar3 == 0x200c) {
      uVar3 = 0x220;
    }
    else {
      if (uVar3 != 0x200d) {
        if ((uVar3 - 0x180b < 3) || (uVar3 - 0xe0020 < 0x60)) {
          uVar1 = uVar1 | 0x60;
        }
        else {
          uVar4 = uVar1 | 0x20;
          uVar1 = uVar1 | 0x60;
          if (uVar3 != 0x34f) {
            uVar1 = uVar4;
          }
        }
        goto LAB_004196c8;
      }
      uVar3 = 0x120;
    }
    uVar1 = uVar1 | uVar3;
    goto LAB_004196c8;
  }
  if ((0x1f < uVar1) || ((0x1001400U >> (ulong)(uVar1 & 0x1f) & 1) == 0)) goto LAB_004196c8;
  uVar4 = *param_1;
  if (uVar4 == 0x1037) {
    uVar4 = 0x103a;
LAB_00419780:
    iVar2 = (**(code **)(lVar5 + 0x70))(lVar5,uVar4,*(undefined8 *)(lVar5 + 0xb0));
    uVar4 = (uint)(byte)(&DAT_004669ee)[iVar2];
  }
  else if ((uVar4 == 0x1a60) || (uVar4 == 0xfc6)) {
    uVar4 = 0xfe;
  }
  else {
    if (uVar4 != 0xf39) goto LAB_00419780;
    uVar4 = 0x7f;
  }
  uVar1 = uVar1 | uVar4 << 8;
  if (uVar3 - 0x1f3fb < 5) {
    uVar1 = 0xb;
  }
LAB_004196c8:
  *(short *)(param_1 + 4) = (short)uVar1;
  return;
}

