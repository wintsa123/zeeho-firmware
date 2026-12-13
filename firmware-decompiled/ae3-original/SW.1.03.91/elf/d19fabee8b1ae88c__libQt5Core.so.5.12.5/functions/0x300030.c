// 功能：功能未能确认；可见对 QString::QString、memcpy 的调用。
// rea decompile_all
// name: FUN_00300030
// address: 0x300030
// body: available
// range: 0x300030-0x3003e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00300030(undefined8 *param_1,undefined1 *param_2,int param_3,uint *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  size_t __n;
  uint uVar11;
  undefined2 uVar12;
  undefined4 local_28;
  undefined4 *local_20;
  undefined2 *local_18;
  undefined1 *local_10;
  undefined1 *local_8;
  
  QString::QString((QString *)&local_20,param_3 + 1,0);
  local_18 = (undefined2 *)((long)local_20 + *(long *)(local_20 + 4));
  puVar1 = param_2 + param_3;
  local_10 = param_2;
  if (param_4 == (uint *)0x0) {
    iVar10 = 0;
    uVar12 = 0xfffd;
    uVar11 = 0;
  }
  else {
    uVar7 = *param_4;
    uVar2 = param_4[1];
    uVar11 = uVar7 & 1;
    uVar12 = 0;
    if (-1 < (int)uVar7) {
      uVar12 = 0xfffd;
    }
    iVar10 = 0;
    if (uVar2 != 0) {
      iVar10 = 4 - uVar2;
      if (param_3 < (int)(4 - uVar2)) {
        iVar10 = param_3;
      }
      __n = (size_t)(int)uVar2;
      local_28 = 0;
      memcpy(&local_28,param_4 + 3,__n);
      memcpy((void *)((long)&local_28 + __n),param_2,(long)iVar10);
      local_8 = (undefined1 *)((long)&local_28 + 1);
      uVar6 = FUN_00300894((undefined1)local_28,&local_18,&local_8,
                           (long)&local_28 + __n + (long)iVar10);
      if ((uVar6 == 0xffffffff) || (param_3 == 0 && uVar6 == 0xfffffffe)) {
        *local_18 = uVar12;
        iVar10 = 1;
        local_18 = local_18 + 1;
      }
      else {
        if (uVar6 == 0xfffffffe) {
          param_4[1] = uVar2 + iVar10;
          memcpy(param_4 + 3,&local_28,(long)(int)(uVar2 + iVar10));
          *param_1 = &QArrayData::shared_null;
          goto LAB_00300238;
        }
        uVar7 = ~uVar6 >> 0x1f & (uVar7 ^ 0xffffffff);
        if (uVar7 != 0) {
          if (local_18[-1] == -0x101) {
            local_18 = local_18 + -1;
          }
          uVar11 = uVar7;
        }
        iVar10 = 0;
      }
      if (-1 < (int)uVar6) {
        local_10 = local_10 + (int)(uVar6 - uVar2);
      }
    }
  }
  uVar7 = 0;
  local_8 = local_10;
  puVar9 = local_10 + 3;
  do {
    while( true ) {
      while( true ) {
        if ((puVar1 <= local_10) ||
           ((local_8 <= local_10 &&
            (cVar5 = FUN_002ff0c0(&local_18,&local_8,&local_10,puVar1), cVar5 != '\0'))))
        goto LAB_003002ac;
        uVar3 = *local_10;
        local_10 = local_10 + 1;
        uVar7 = FUN_00300894(uVar3,&local_18,&local_10,puVar1);
        uVar2 = (uVar11 ^ 1) & ~uVar7 >> 0x1f;
        if (uVar2 == 0) break;
        if ((local_10 == puVar9) && (local_18[-1] == -0x101)) {
          local_18 = local_18 + -1;
        }
        uVar11 = uVar2;
      }
      if (uVar7 != 0xffffffff) break;
      iVar10 = iVar10 + 1;
      uVar7 = 0;
      *local_18 = uVar12;
      local_18 = local_18 + 1;
    }
  } while (-1 < (int)uVar7);
LAB_003002ac:
  if (uVar7 == 0xfffffffe && param_4 == (uint *)0x0) {
    *local_18 = 0xfffd;
    puVar8 = local_18 + 1;
    bVar4 = false;
    puVar9 = local_10;
    while (local_10 = puVar9 + 1, puVar9 < puVar1) {
      *puVar8 = 0xfffd;
      puVar8 = puVar8 + 1;
      bVar4 = uVar7 == 0xfffffffe && param_4 == (uint *)0x0;
      puVar9 = local_10;
    }
    local_18 = local_18 + 1;
    if (bVar4) {
      local_18 = puVar8;
    }
  }
                    /* try { // try from 0030037c to 0030037f has its CatchHandler @ 003003e4 */
  QString::truncate((QString *)&local_20,
                    (int)((ulong)((long)local_18 - ((long)local_20 + *(long *)(local_20 + 4))) >> 1)
                   );
  if (param_4 != (uint *)0x0) {
    param_4[2] = param_4[2] + iVar10;
    if (uVar11 != 0) {
      *param_4 = *param_4 | 1;
    }
    if (uVar7 == 0xfffffffe) {
      local_10 = local_10 + -1;
      param_4[1] = (uint)((long)puVar1 - (long)local_10);
      memcpy(param_4 + 3,local_10,(long)puVar1 - (long)local_10);
    }
    else {
      param_4[1] = 0;
    }
  }
  *param_1 = local_20;
  local_20 = &QArrayData::shared_null;
LAB_00300238:
  FUN_00198570((QString *)&local_20);
  return param_1;
}

