// 功能：功能未能确认；可见对 strchr、strrchr 的调用。
// rea decompile_all
// name: FUN_002cec60
// address: 0x2cec60
// body: available
// range: 0x2cec60-0x2ceed7 inclusive
// range: 0x2ceefc-0x2cef0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002cec60(undefined8 *param_1,QByteArray *param_2,uint *param_3,long param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  void *pvVar9;
  ulong uVar10;
  char *__s;
  char *pcVar11;
  uint *__src;
  long lVar12;
  undefined4 *local_18;
  undefined4 local_10;
  undefined4 *local_8;
  
  pcVar7 = strchr((char *)param_2,0x28);
  if (pcVar7 != (char *)0x0) {
    __s = pcVar7 + 1;
    pcVar8 = strrchr(__s,0x29);
    if ((pcVar8 != (char *)0x0) && (pcVar8[1] == '\0')) {
      while( true ) {
        if (pcVar8 == __s) {
          QByteArray::fromRawData
                    (param_2,(char *)((long)pcVar7 - (long)param_2 & 0xffffffff),(int)param_4);
          return param_1;
        }
        pcVar11 = __s;
        if (param_3[1] != 0) {
          pcVar11 = __s + 1;
        }
        iVar6 = 0;
        for (__s = pcVar11; (pcVar8 != __s && ((cVar4 = *__s, 0 < iVar6 || (cVar4 != ','))));
            __s = __s + 1) {
          if (cVar4 == '<') {
            iVar6 = iVar6 + 1;
          }
          else {
            iVar6 = iVar6 - (uint)(cVar4 == '>');
          }
        }
        QByteArray::QByteArray((QByteArray *)&local_18,pcVar11,(int)__s - (int)pcVar11);
                    /* try { // try from 002ced80 to 002ced83 has its CatchHandler @ 002ceef4 */
        local_10 = FUN_002d4898((long)local_18 + *(long *)(local_18 + 4));
        local_8 = local_18;
        FUN_001945ac();
        uVar2 = *param_3;
        uVar3 = param_3[1];
        if (uVar3 == uVar2) break;
LAB_002cee88:
        uVar2 = param_3[1];
        param_3[1] = uVar2 + 1;
        uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
        param_4 = *(long *)(param_3 + 2) + uVar10;
        if (param_4 != 0) {
          *(undefined4 *)(*(long *)(param_3 + 2) + uVar10) = local_10;
          *(undefined4 **)(param_4 + 8) = local_8;
          local_8 = &QArrayData::shared_null;
        }
        FUN_00198484(&local_8);
        FUN_00198484((QByteArray *)&local_18);
      }
      uVar5 = uVar3 * 2;
      __src = *(uint **)(param_3 + 2);
      if (uVar3 != uVar5) {
        if ((int)uVar5 < 0xb) {
          *(uint **)(param_3 + 2) = param_3 + 4;
          *param_3 = 10;
        }
        else {
          pvVar9 = malloc(-(ulong)((uVar3 & 0x7fffffff) >> 0x1e) & 0xfffffff000000000 |
                          (ulong)uVar5 << 4);
          if (pvVar9 == (void *)0x0) {
                    /* try { // try from 002cee1c to 002cee1f has its CatchHandler @ 002ceed8 */
            qBadAlloc();
          }
          *param_3 = uVar5;
          *(void **)(param_3 + 2) = pvVar9;
        }
        param_3[1] = 0;
        memcpy(*(void **)(param_3 + 2),__src,
               -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4);
      }
      uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
      param_3[1] = uVar3;
      for (lVar12 = (long)__src + (uVar10 - 8);
          (long)__src + uVar10 + (ulong)(uVar2 - uVar3) * -0x10 + -8 != lVar12;
          lVar12 = lVar12 + -0x10) {
        FUN_00198484(lVar12);
      }
      if ((__src != param_3 + 4) && (__src != *(uint **)(param_3 + 2))) {
        free(__src);
      }
      do {
        do {
          uVar2 = param_3[1];
          puVar1 = (undefined4 *)(*(long *)(param_3 + 2) + (long)(int)uVar2 * 0x10);
          if ((int)uVar3 <= (int)uVar2) goto LAB_002cee88;
          param_3[1] = uVar2 + 1;
        } while (puVar1 == (undefined4 *)0x0);
        *puVar1 = 0;
        *(undefined4 **)(puVar1 + 2) = &QArrayData::shared_null;
      } while( true );
    }
  }
  *param_1 = &QArrayData::shared_null;
  return param_1;
}

