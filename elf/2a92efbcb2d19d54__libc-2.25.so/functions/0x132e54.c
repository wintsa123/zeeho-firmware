// 功能：功能未能确认；可见对 sysconf、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00132e54
// address: 0x132e54
// body: available
// range: 0x132e54-0x132e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132e54(void *param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  ulong *puVar1;
  ulong *__dest;
  long lVar2;
  undefined4 uVar3;
  undefined *puVar4;
  void *pvVar5;
  void *__dest_00;
  long lVar6;
  ulong *puVar8;
  ulong *puVar7;
  ulong uVar9;
  void *__src;
  ulong uVar10;
  undefined1 *__ptr;
  undefined1 auStack_110 [128];
  ulong auStack_28 [3];
  undefined8 uStack_10;
  undefined1 *puStack_8;
  
  uVar10 = param_3 + param_2 * 0x10;
  if (param_3 < 0x21) {
    uVar10 = param_2 * param_3;
  }
  if (uVar10 < 0x400) {
    __ptr = (undefined1 *)0x0;
    puStack_8 = auStack_110 + (0x80 - (uVar10 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    if (DAT_002489f8 == 0) {
      lVar6 = sysconf(0x55);
      DAT_00248a00 = 0x1fffffffffffffff;
      if (lVar6 != -1) {
        lVar2 = lVar6 + 3;
        if (-1 < lVar6) {
          lVar2 = lVar6;
        }
        DAT_00248a00 = lVar2 >> 2;
      }
      DataMemoryBarrier(2,3);
      lVar6 = sysconf(0x1e);
      DAT_002489f8 = (int)lVar6;
      uVar9 = 0;
      if ((long)DAT_002489f8 != 0) {
        uVar9 = uVar10 / (ulong)(long)DAT_002489f8;
      }
      if (DAT_00248a00 < uVar9) goto LAB_00133000;
    }
    else {
      uVar9 = 0;
      if ((long)DAT_002489f8 != 0) {
        uVar9 = uVar10 / (ulong)(long)DAT_002489f8;
      }
      if (DAT_00248a00 < uVar9) goto LAB_00133000;
    }
    puVar4 = PTR_00246e40;
    lVar6 = tpidr_el0;
    uVar3 = *(undefined4 *)(puVar4 + lVar6);
    __ptr = malloc(uVar10);
    *(undefined4 *)(puVar4 + lVar6) = uVar3;
    if (__ptr == (undefined1 *)0x0) {
LAB_00133000:
      FUN_00132780(param_1,param_2,param_3,param_4,param_5);
      return;
    }
    puStack_8 = __ptr;
  }
  auStack_28[1] = 4;
  auStack_28[2] = param_4;
  uStack_10 = param_5;
  if (param_3 < 0x21) {
    if ((((ulong)param_1 | param_3) & 3) == 0) {
      if (param_3 == 4) {
        auStack_28[1] = 0;
      }
      else if ((param_3 == 8) && (((ulong)param_1 & 7) == 0)) {
        auStack_28[1] = 1;
      }
      else if ((((ulong)param_1 | param_3) & 7) == 0) {
        auStack_28[1] = 2;
      }
    }
    auStack_28[0] = param_3;
    if (1 < param_2) {
      FUN_00132b40(auStack_28,param_1,param_2);
      free(__ptr);
      return;
    }
  }
  else {
    puVar1 = (ulong *)(puStack_8 + param_2 * 8);
    __dest = puVar1 + param_2;
    if (puVar1 < __dest) {
      pvVar5 = param_1;
      puVar7 = puVar1;
      do {
        puVar8 = puVar7 + 1;
        *puVar7 = (ulong)pvVar5;
        pvVar5 = (void *)((long)pvVar5 + param_3);
        puVar7 = puVar8;
      } while (puVar8 < __dest);
    }
    auStack_28[0] = 8;
    auStack_28[1] = 3;
    if (param_2 < 2) {
      if (param_2 == 0) goto LAB_00132fb4;
    }
    else {
      FUN_00132b40(auStack_28,puStack_8 + param_2 * 8,param_2);
    }
    uVar10 = 0;
    pvVar5 = param_1;
    do {
      while (__src = (void *)puVar1[uVar10], __src != pvVar5) {
        memcpy(__dest,pvVar5,param_3);
        __dest_00 = pvVar5;
        uVar9 = uVar10;
        while( true ) {
          puVar1[uVar9] = (ulong)__dest_00;
          uVar9 = 0;
          if (param_3 != 0) {
            uVar9 = (ulong)((long)__src - (long)param_1) / param_3;
          }
          memcpy(__dest_00,__src,param_3);
          if ((void *)puVar1[uVar9] == pvVar5) break;
          __dest_00 = __src;
          __src = (void *)puVar1[uVar9];
        }
        puVar1[uVar9] = (ulong)__src;
        uVar10 = uVar10 + 1;
        memcpy(__src,__dest,param_3);
        pvVar5 = (void *)((long)pvVar5 + param_3);
        if (param_2 == uVar10) goto LAB_00132fb4;
      }
      uVar10 = uVar10 + 1;
      pvVar5 = (void *)((long)pvVar5 + param_3);
    } while (param_2 != uVar10);
  }
LAB_00132fb4:
  free(__ptr);
  return;
}

