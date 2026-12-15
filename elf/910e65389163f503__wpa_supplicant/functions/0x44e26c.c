// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0044e26c
// address: 0x44e26c
// body: available
// range: 0x44e26c-0x44e38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044e26c(long param_1)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  undefined2 uVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x410);
  if (lVar7 != 0) {
    if ((*(uint *)(*(long *)(param_1 + 0xe0) + 0x214) >> 1 & 1) != 0) {
      uVar4 = FUN_00450b84(*(undefined8 *)(*(long *)(param_1 + 0xe0) + 0xf0));
      *(ushort *)(lVar7 + 0x138) = uVar4;
      if ((uVar4 & 0xc) == 0xc) {
        FUN_004161dc(5,"WPS: Both Label and Display config methods are not allowed at the same time"
                    );
        *(ushort *)(lVar7 + 0x138) = *(ushort *)(lVar7 + 0x138) & 0xfffb;
      }
    }
    uVar5 = FUN_0044b92c(*(undefined2 *)(lVar7 + 0x138));
    *(undefined2 *)(lVar7 + 0xba) = uVar5;
    *(undefined2 *)(lVar7 + 0x138) = uVar5;
    if ((*(uint *)(*(long *)(param_1 + 0xe0) + 0x214) >> 2 & 1) != 0) {
      *(undefined8 *)(lVar7 + 0x80) = *(undefined8 *)(*(long *)(param_1 + 0xe0) + 0xe8);
    }
    lVar6 = *(long *)(param_1 + 0xe0);
    if ((*(uint *)(lVar6 + 0x214) >> 6 & 1) != 0) {
      uVar2 = *(uint *)(lVar6 + 300);
      *(char *)(lVar7 + 0xb0) = (char)uVar2;
      memcpy((void *)(lVar7 + 0x88),(void *)(lVar6 + 0x104),((ulong)uVar2 & 0xff) << 3);
    }
    if ((*(uint *)(*(long *)(param_1 + 0xe0) + 0x214) >> 10 & 1) != 0) {
      FUN_0044cc70(param_1 + 0xe0,lVar7 + 0xc0);
    }
    uVar2 = *(uint *)(*(long *)(param_1 + 0xe0) + 0x214);
    if ((uVar2 >> 3 & 1) != 0) {
      uVar3 = *(uint *)(*(long *)(param_1 + 0xe0) + 0xf8);
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      *(uint *)(lVar7 + 0xb4) = uVar3 >> 0x10 | uVar3 << 0x10;
    }
    if ((uVar2 >> 4 & 1) != 0) {
      FUN_0044c4bc(param_1,lVar7);
    }
    lVar6 = *(long *)(param_1 + 0xe0);
    if ((*(uint *)(lVar6 + 0x214) & 0x101) != 0) {
      *(undefined8 *)(lVar7 + 0x58) = *(undefined8 *)(lVar6 + 0xc0);
      *(undefined8 *)(lVar7 + 0x60) = *(undefined8 *)(lVar6 + 200);
      *(undefined8 *)(lVar7 + 0x68) = *(undefined8 *)(lVar6 + 0xd0);
      uVar1 = *(undefined8 *)(lVar6 + 0xe0);
      *(undefined8 *)(lVar7 + 0x70) = *(undefined8 *)(lVar6 + 0xd8);
      *(undefined8 *)(lVar7 + 0x78) = uVar1;
    }
  }
  return;
}

