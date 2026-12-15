// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0045ba24
// address: 0x45ba24
// body: available
// range: 0x45ba24-0x45bc2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045ba24(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                undefined8 param_6)

{
  byte *pbVar1;
  ulong *puVar2;
  long lVar3;
  int iVar4;
  byte *pbVar5;
  long lVar6;
  void *pvVar7;
  undefined8 *puVar8;
  size_t __n;
  ulong uVar9;
  byte *local_30;
  long local_28;
  byte local_20 [16];
  byte local_10 [16];
  
  local_30 = &DAT_004a2140;
  local_28 = 0x10;
  iVar4 = FUN_0045bf88(param_1,param_2,1,&local_30,&local_28,local_20);
  if (iVar4 == 0) {
    uVar9 = 0;
    while( true ) {
      puVar8 = (undefined8 *)(param_4 + uVar9 * 8);
      puVar2 = (ulong *)(param_5 + uVar9 * 8);
      if (param_3 - 1U <= uVar9) break;
      iVar4 = FUN_0045bf88(param_1,param_2,1,puVar8,puVar2,local_10);
      if (iVar4 != 0) {
        return iVar4;
      }
      FUN_0045b9dc(local_20);
      lVar6 = 0;
      do {
        local_20[lVar6] = local_10[lVar6] ^ local_20[lVar6];
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x10);
      uVar9 = uVar9 + 1;
    }
    if (*puVar2 < 0x10) {
      FUN_0045b9dc(local_20);
      __n = *puVar2;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0;
      local_10[3] = 0;
      local_10[4] = 0;
      local_10[5] = 0;
      local_10[6] = 0;
      local_10[7] = 0;
      local_10[8] = 0;
      local_10[9] = 0;
      local_10[10] = 0;
      local_10[0xb] = 0;
      local_10[0xc] = 0;
      local_10[0xd] = 0;
      local_10[0xe] = 0;
      local_10[0xf] = 0;
      pvVar7 = memcpy(local_10,(void *)*puVar8,__n);
      if (__n < 0x10) {
        *(undefined1 *)((long)pvVar7 + __n) = 0x80;
      }
      local_28 = 0;
      do {
        local_20[local_28] = *(byte *)((long)pvVar7 + local_28) ^ local_20[local_28];
        local_28 = local_28 + 1;
      } while (local_28 != 0x10);
      local_30 = local_20;
      iVar4 = FUN_0045bf88(param_1,param_2,1,&local_30,&local_28,param_6);
    }
    else {
      pbVar5 = (byte *)FUN_00429804(*puVar8);
      if (pbVar5 == (byte *)0x0) {
        iVar4 = -0xc;
      }
      else {
        uVar9 = *puVar2;
        if (0xf < (int)uVar9) {
          lVar6 = 0;
          do {
            lVar3 = (int)uVar9 + lVar6;
            pbVar1 = local_20 + lVar6;
            lVar6 = lVar6 + 1;
            pbVar5[lVar3 + -0x10] = pbVar5[lVar3 + -0x10] ^ *pbVar1;
          } while (lVar6 != 0x10);
        }
        local_30 = pbVar5;
        iVar4 = FUN_0045bf88(param_1,param_2,1,&local_30,puVar2,param_6);
        FUN_004279ac(pbVar5,*puVar2);
      }
    }
  }
  return iVar4;
}

