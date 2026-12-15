// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010564c
// address: 0x10564c
// body: available
// range: 0x10564c-0x10564f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010564c(short *param_1,long param_2,void *param_3,short param_4,undefined8 *param_5,
                 short param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  short sVar3;
  uint uVar4;
  void *pvVar5;
  short *psVar7;
  short *psVar6;
  int iVar8;
  short *psVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined2 uVar12;
  ulong __n;
  undefined2 uStack_b4;
  undefined1 auStack_b2 [178];
  
  uVar4 = (uint)param_4;
  if (0 < (int)uVar4) {
    sVar3 = *param_1;
    puVar10 = auStack_b2;
    lVar11 = 0;
    do {
      iVar8 = (int)*(short *)(param_2 + lVar11 * 2) * (int)sVar3;
      psVar6 = (short *)(puVar10 + -4);
      psVar9 = param_1;
      do {
        psVar9 = psVar9 + 1;
        psVar7 = psVar6 + -1;
        iVar8 = iVar8 - (int)*psVar9 * (int)*psVar6;
        psVar6 = psVar7;
      } while (psVar7 != (short *)(puVar10 + -0x18));
      if (iVar8 == iVar8 * 0x10 >> 4) {
        *(short *)(puVar10 + -2) = (short)((uint)(iVar8 * 0x10 + 0x8000) >> 0x10);
      }
      else {
        uVar12 = 0x7fff;
        if (iVar8 < 0) {
          uVar12 = 0x8000;
        }
        *(undefined2 *)(puVar10 + -2) = uVar12;
      }
      lVar11 = lVar11 + 1;
      puVar10 = puVar10 + 2;
    } while ((int)(short)lVar11 < (int)uVar4);
  }
  __n = -(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1;
  pvVar5 = memcpy(param_3,&uStack_b4,__n);
  if (param_6 != 0) {
    puVar1 = (undefined8 *)((long)pvVar5 + (__n - 0x14));
    uVar2 = puVar1[1];
    *param_5 = *puVar1;
    param_5[1] = uVar2;
    *(undefined4 *)(param_5 + 2) = *(undefined4 *)(puVar1 + 2);
  }
  return;
}

