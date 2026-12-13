// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00102028
// address: 0x102028
// body: available
// range: 0x102028-0x1020fb inclusive
// range: 0x102100-0x1021c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102028(long param_1)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  undefined8 *puVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  _mcount();
  uVar1 = *(uint *)(*(long *)(param_1 + 0x10) + 0x84);
  uVar10 = (ulong)uVar1;
  *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x84) = 0;
  DataSynchronizationBarrier(3,2,0);
  if (uVar1 == 0) {
    return;
  }
  do {
    puVar5 = *(uint **)(param_1 + (((uVar10 & 0xffffffe0 ^ uVar10 >> 6) & 0x3f) + 0x2a) * 8);
    while( true ) {
      if (puVar5 == (uint *)0x0) {
        dev_err(*(undefined8 *)(param_1 + -0x228),"bad entry %8x\n",uVar10);
        return;
      }
      if ((uVar10 & 0xffffffe0) == *(ulong *)(puVar5 + 0xe)) break;
      puVar5 = *(uint **)(puVar5 + 8);
    }
    uVar1 = *puVar5;
    *puVar5 = uVar1 | 0x20000;
    if (uVar1 >> 0x1c != 0) {
      puVar7 = *(uint **)(puVar5 + 6);
      uVar1 = puVar7[2];
      if ((uVar1 & 1) != 0) {
        lVar9 = *(long *)(puVar5 + 0xc);
        puVar4 = *(uint **)(puVar5 + 0x12);
        lVar8 = *(long *)(lVar9 + 8);
        *puVar7 = *puVar7 | 0x4000;
        DataSynchronizationBarrier(3,2,0);
        puVar7[2] = puVar7[2] & 0xfffffffe;
        if (puVar4 != puVar7 + 0xc) {
          lVar3 = *(long *)(puVar4 + -6);
          puVar2 = *(uint **)puVar4;
          while (lVar9 == lVar3) {
            puVar6 = *(undefined8 **)(puVar4 + 2);
            *(undefined8 **)(puVar2 + 2) = puVar6;
            *puVar6 = puVar2;
            puVar4[0] = 0x100;
            puVar4[1] = 0xdead0000;
            puVar4[2] = 0x200;
            puVar4[3] = 0xdead0000;
            *(short *)(lVar8 + 10) = *(short *)(lVar8 + 10) + 1;
            puVar7[2] = puVar4[-0x10] | uVar1 & 2;
            if (puVar7 + 0xc == puVar2) break;
            lVar3 = *(long *)(puVar2 + -6);
            puVar4 = puVar2;
            puVar2 = *(uint **)puVar2;
          }
        }
      }
    }
    uVar1 = puVar5[2];
    uVar10 = (ulong)uVar1;
    if (*(long *)(puVar5 + 10) == 0) {
      FUN_00101f68(param_1 + 0x350,param_1 + 0x358);
      if (uVar1 == 0) {
        return;
      }
    }
    else if (uVar1 == 0) {
      return;
    }
  } while( true );
}

