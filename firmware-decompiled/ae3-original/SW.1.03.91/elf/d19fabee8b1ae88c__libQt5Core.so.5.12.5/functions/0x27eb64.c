// 功能：功能未能确认；可见对 ioctl、read 的调用。
// rea decompile_all
// name: FUN_0027eb64
// address: 0x27eb64
// body: available
// range: 0x27eb64-0x27eedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027eb64(long param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  char cVar4;
  ssize_t sVar5;
  undefined8 *puVar6;
  long *plVar7;
  QHashData *this;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  Node *pNVar12;
  int *piVar13;
  long lVar14;
  int local_1038;
  int local_1034;
  QHashData *local_1030;
  ulong local_1028;
  ulong uStack_1020;
  long local_1018;
  undefined1 auStack_1010 [8];
  undefined4 *local_1008;
  undefined4 auStack_1000 [1024];
  
  local_1038 = 0;
  ioctl(*(int *)(param_1 + 0x10),0x541b,&local_1038);
  FUN_0027f8c0(auStack_1010,local_1038);
                    /* try { // try from 0027ebbc to 0027ebbf has its CatchHandler @ 0027ef24 */
  sVar5 = read(*(int *)(param_1 + 0x10),local_1008,(long)local_1038);
  local_1038 = (int)sVar5;
  puVar1 = (undefined4 *)((long)local_1008 + (long)local_1038);
  local_1030 = (QHashData *)QHashData::shared_null;
  for (puVar11 = local_1008; puVar11 < puVar1;
      puVar11 = (undefined4 *)((long)puVar11 + (ulong)(uint)puVar11[3] + 0x10)) {
    puVar6 = (undefined8 *)FUN_0027fc4c(&local_1030,puVar11,0);
    if ((QHashData *)*puVar6 == local_1030) {
      FUN_0027fb78(&local_1030);
      plVar7 = (long *)FUN_0027fc4c(&local_1030,puVar11,&local_1028);
      this = (QHashData *)*plVar7;
      if (this == local_1030) {
        cVar4 = QHashData::willGrow(this);
        uVar2 = (undefined4)local_1028;
        if (cVar4 != '\0') {
          plVar7 = (long *)FUN_0027fbfc(&local_1030,puVar11,local_1028 & 0xffffffff);
        }
        plVar8 = (long *)QHashData::allocateNode(local_1030,8);
        if (plVar8 != (long *)0x0) {
          lVar9 = *plVar7;
          *(undefined4 *)(plVar8 + 1) = uVar2;
          *plVar8 = lVar9;
          *(undefined4 *)((long)plVar8 + 0xc) = *puVar11;
          plVar8[2] = (long)puVar11;
        }
        *plVar7 = (long)plVar8;
        *(int *)(local_1030 + 0x14) = *(int *)(local_1030 + 0x14) + 1;
      }
      else {
        *(undefined4 **)(this + 0x10) = puVar11;
      }
    }
    else {
                    /* try { // try from 0027ec10 to 0027ed3b has its CatchHandler @ 0027ef1c */
      plVar7 = (long *)FUN_0027fc80(&local_1030,puVar11);
      *(uint *)(*plVar7 + 4) = *(uint *)(*plVar7 + 4) | puVar11[1];
    }
  }
  lVar9 = *(long *)(local_1030 + 8) + 8;
  do {
    if (lVar9 == *(long *)(local_1030 + 8) + 8 + (ulong)*(uint *)(local_1030 + 0x20) * 8)
    goto LAB_0027ee9c;
    pNVar12 = *(Node **)(lVar9 + -8);
    lVar9 = lVar9 + 8;
  } while (local_1030 == (QHashData *)pNVar12);
  do {
    if (local_1030 == (QHashData *)pNVar12) {
LAB_0027ee9c:
      FUN_0027f918(&local_1030);
      if (local_1008 != auStack_1000) {
        free(local_1008);
      }
      return;
    }
    piVar13 = *(int **)(pNVar12 + 0x10);
    pNVar12 = (Node *)QHashData::nextNode(pNVar12);
    local_1034 = *piVar13;
    FUN_0027ea84(&local_1028,param_1);
    if (*(int *)(local_1028 + 4) == 0) {
      local_1034 = -local_1034;
                    /* try { // try from 0027ed5c to 0027edb3 has its CatchHandler @ 0027ef14 */
      FUN_0027ea84((QString *)&uStack_1020,param_1);
      uVar3 = local_1028;
      local_1028 = uStack_1020;
      uStack_1020 = uVar3;
      FUN_00198570((QString *)&uStack_1020);
      if (*(int *)(local_1028 + 4) != 0) goto LAB_0027ed88;
    }
    else {
LAB_0027ed88:
      if ((piVar13[1] & 0x2c00U) == 0) {
        uVar10 = 0;
      }
      else {
        FUN_0027fa10(param_1 + 0x18,&local_1028);
        FUN_0027ea84((QString *)&uStack_1020,param_1,local_1034);
        lVar9 = param_1 + 0x20;
                    /* try { // try from 0027edbc to 0027ee1b has its CatchHandler @ 0027eedc */
        FUN_0027faf4(lVar9);
        plVar7 = (long *)FUN_0027fea0(lVar9,&local_1034,0);
        local_1018 = *plVar7;
        FUN_0027faf4(lVar9);
        lVar14 = *(long *)(param_1 + 0x20);
        while ((local_1018 != lVar14 && (*(int *)(local_1018 + 0xc) == local_1034))) {
          cVar4 = operator==((QString *)(local_1018 + 0x10),(QString *)&uStack_1020);
          if (cVar4 == '\0') {
            FUN_0027fd34(&local_1018);
          }
          else {
                    /* try { // try from 0027ee78 to 0027ee7b has its CatchHandler @ 0027eedc */
            local_1018 = FUN_0027fd60(lVar9,local_1018);
          }
        }
        FUN_00198570((QString *)&uStack_1020);
        plVar7 = (long *)FUN_0027fea0(lVar9,&local_1034,0);
        if (*plVar7 == *(long *)(param_1 + 0x20)) {
          inotify_rm_watch(*(int *)(param_1 + 0x10),*piVar13);
        }
        uVar10 = 1;
      }
      if (local_1034 < 0) {
                    /* try { // try from 0027ee68 to 0027ee6b has its CatchHandler @ 0027ef14 */
        FUN_0027c6c0(param_1);
      }
      else {
                    /* try { // try from 0027ee94 to 0027ee97 has its CatchHandler @ 0027ef14 */
        FUN_0027c68c(param_1,&local_1028,uVar10);
      }
    }
    FUN_00198570(&local_1028);
  } while( true );
}

