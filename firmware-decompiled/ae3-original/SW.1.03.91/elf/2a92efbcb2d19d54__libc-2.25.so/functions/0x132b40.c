// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00132b40
// address: 0x132b40
// body: available
// range: 0x132b40-0x132e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x132bf8 to 0x17a0d0 memcpy (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132b40(size_t *param_1,undefined8 *param_2,ulong param_3)

{
  size_t __n;
  code *pcVar1;
  size_t sVar2;
  size_t sVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *__dest;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *__src;
  
  uVar12 = param_3 >> 1;
  uVar13 = param_3 - uVar12;
  __src = (undefined8 *)((long)param_2 + uVar12 * *param_1);
  if (1 < uVar12) {
    FUN_00132b40(param_1,param_2,uVar12);
  }
  if (1 < uVar13) {
    FUN_00132b40(param_1,__src,uVar13);
  }
  __n = *param_1;
  sVar2 = param_1[1];
  bVar4 = uVar13 != 0;
  bVar5 = uVar12 != 0;
  __dest = (undefined8 *)param_1[4];
  pcVar1 = (code *)param_1[2];
  sVar3 = param_1[3];
  puVar11 = param_2;
  if (sVar2 == 1) {
    if (bVar5 && bVar4) {
      iVar6 = (*pcVar1)(param_2,__src,sVar3);
      puVar10 = param_2;
      puVar9 = __src;
      if (iVar6 < 1) goto LAB_00132e44;
      do {
        __src = puVar9 + 1;
        uVar13 = uVar13 - 1;
        *__dest = *puVar9;
        while( true ) {
          __dest = __dest + 1;
          if (uVar12 == 0 || uVar13 == 0) goto joined_r0x00132cac;
          iVar6 = (*pcVar1)(puVar11,__src,sVar3);
          puVar10 = puVar11;
          puVar9 = __src;
          if (0 < iVar6) break;
LAB_00132e44:
          puVar11 = puVar10 + 1;
          uVar12 = uVar12 - 1;
          *__dest = *puVar10;
        }
      } while( true );
    }
  }
  else if (sVar2 == 0) {
    if (bVar5 && bVar4) {
      iVar6 = (*pcVar1)(param_2,__src,sVar3);
      puVar10 = param_2;
      puVar9 = __src;
      if (iVar6 < 1) goto LAB_00132ddc;
      do {
        __src = (undefined8 *)((long)puVar9 + 4);
        uVar13 = uVar13 - 1;
        *(undefined4 *)__dest = *(undefined4 *)puVar9;
        while( true ) {
          __dest = (undefined8 *)((long)__dest + 4);
          if (uVar12 == 0 || uVar13 == 0) goto joined_r0x00132cac;
          iVar6 = (*pcVar1)(puVar11,__src,sVar3);
          puVar10 = puVar11;
          puVar9 = __src;
          if (0 < iVar6) break;
LAB_00132ddc:
          puVar11 = (undefined8 *)((long)puVar10 + 4);
          uVar12 = uVar12 - 1;
          *(undefined4 *)__dest = *(undefined4 *)puVar10;
        }
      } while( true );
    }
  }
  else if (sVar2 == 2) {
    while (uVar12 != 0 && uVar13 != 0) {
      iVar6 = (*pcVar1)(puVar11,__src,sVar3);
      if (iVar6 < 1) {
        uVar12 = uVar12 - 1;
        puVar10 = (undefined8 *)((long)puVar11 + __n);
        puVar9 = puVar11;
      }
      else {
        uVar13 = uVar13 - 1;
        puVar9 = __src;
        puVar10 = puVar11;
        __src = (undefined8 *)((long)__src + __n);
      }
      if (__dest < (undefined8 *)((long)__dest + __n)) {
        lVar8 = 0;
        do {
          *(undefined8 *)((long)__dest + lVar8) = *(undefined8 *)((long)puVar9 + lVar8);
          lVar8 = lVar8 + 8;
        } while ((7 - (8 - __n) & 0xfffffffffffffff8) + 8 != lVar8);
      }
      __dest = (undefined8 *)((long)__dest + __n);
      puVar11 = puVar10;
    }
  }
  else if (sVar2 == 3) {
    if (bVar5 && bVar4) {
      do {
        iVar6 = (*pcVar1)(*puVar11,*__src,sVar3);
        if (iVar6 < 1) {
          uVar12 = uVar12 - 1;
          *__dest = *puVar11;
          puVar11 = puVar11 + 1;
          puVar10 = __src;
        }
        else {
          puVar10 = __src + 1;
          uVar13 = uVar13 - 1;
          *__dest = *__src;
        }
        __dest = __dest + 1;
        __src = puVar10;
      } while (uVar12 != 0 && uVar13 != 0);
    }
  }
  else {
    for (; uVar12 != 0 && uVar13 != 0; uVar12 = uVar12 - 1) {
      while (iVar6 = (*pcVar1)(puVar11,__src,sVar3), 0 < iVar6) {
        pvVar7 = memcpy(__dest,__src,__n);
        uVar13 = uVar13 - 1;
        __src = (undefined8 *)((long)__src + __n);
        __dest = (undefined8 *)((long)pvVar7 + __n);
        if (uVar12 == 0 || uVar13 == 0) goto joined_r0x00132cac;
      }
      pvVar7 = memcpy(__dest,puVar11,__n);
      __dest = (undefined8 *)((long)pvVar7 + __n);
      puVar11 = (undefined8 *)((long)puVar11 + __n);
    }
  }
joined_r0x00132cac:
  if (uVar12 != 0) {
    memcpy(__dest,puVar11,__n * uVar12);
  }
  memcpy(param_2,(void *)param_1[4],(param_3 - uVar13) * __n);
  return;
}

