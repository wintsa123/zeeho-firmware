// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00319184
// address: 0x319184
// body: available
// range: 0x319184-0x319267 inclusive
// range: 0x31927c-0x319387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00319184(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 uVar11;
  long local_18;
  int local_10;
  undefined4 *local_8;
  
  iVar6 = *(int *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0x28) = iVar6;
  if (iVar6 < 0x401) {
    iVar6 = FUN_00319ad4(param_1,0xc);
    if (-1 < iVar6) {
      local_8 = &QArrayData::shared_null;
      local_18 = param_1;
      local_10 = iVar6;
                    /* try { // try from 00319208 to 0031920b has its CatchHandler @ 00319268 */
      FUN_00205ddc(&local_8,DAT_0035fdec,0x40,0);
      cVar5 = FUN_00319bf8(&local_8);
      puVar4 = local_8;
      if ((cVar5 != '\0') && (puVar9 = (undefined4 *)FUN_00319c0c(), puVar4 != puVar9)) {
        *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
      }
      cVar5 = FUN_00319b80(param_1);
      do {
        if (cVar5 != '\"') {
LAB_003192e8:
          if (cVar5 != '}') {
            uVar7 = 1;
            goto LAB_003192e0;
          }
          iVar8 = iVar6;
          if (local_8[1] != 0) {
            iVar3 = local_8[1] << 2;
            iVar8 = FUN_00319ad4(param_1,iVar3);
            if (iVar8 < 0) goto LAB_00319284;
            memcpy((void *)(*(long *)(param_1 + 0x18) + (long)iVar8),
                   (void *)((long)local_8 + *(long *)(local_8 + 4)),(long)iVar3);
          }
          iVar3 = *(int *)(param_1 + 0x24);
          lVar10 = *(long *)(param_1 + 0x18);
          lVar1 = lVar10 + iVar6;
          iVar2 = local_8[1];
          *(int *)(lVar1 + 8) = iVar8 - iVar6;
          *(int *)(lVar10 + iVar6) = iVar3 - iVar6;
          *(uint *)(lVar1 + 4) = iVar2 << 1 | 1;
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
          uVar11 = 1;
          goto LAB_00319288;
        }
        iVar8 = *(int *)(param_1 + 0x24);
                    /* try { // try from 00319260 to 00319263 has its CatchHandler @ 00319388 */
        cVar5 = FUN_00319630(param_1,iVar6);
        if (cVar5 == '\0') goto LAB_00319284;
                    /* try { // try from 003192b0 to 003192b3 has its CatchHandler @ 00319388 */
        FUN_00319020(&local_18,iVar8 - iVar6);
        cVar5 = FUN_00319b80(param_1);
        if (cVar5 != ',') goto LAB_003192e8;
        cVar5 = FUN_00319b80(param_1);
      } while (cVar5 != '}');
      uVar7 = 0xb;
LAB_003192e0:
      *(undefined4 *)(param_1 + 0x2c) = uVar7;
LAB_00319284:
      uVar11 = 0;
LAB_00319288:
      FUN_00319c20(&local_8);
      return uVar11;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x2c) = 0xc;
  }
  return 0;
}

