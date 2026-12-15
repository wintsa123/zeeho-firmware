// 功能：功能未能确认；可见对 memcpy、nettle_memxor 的调用。
// rea decompile_all
// name: nettle_ctr_crypt
// address: 0x110314
// body: available
// range: 0x110314-0x1105ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_ctr_crypt(undefined8 param_1,code *param_2,ulong param_3,void *param_4,ulong param_5,
                     void *param_6,void *param_7)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined1 *__dest;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  undefined1 auStack_e0 [128];
  
  uVar6 = (uint)param_3;
  if (param_7 == param_6) {
    if (param_3 < param_5) {
      uVar8 = param_3 * 4;
      lVar7 = -(uVar8 + 0x1e & 0xfffffffffffffff0);
      puVar5 = auStack_e0 + lVar7 + 0x80;
      for (; uVar8 <= param_5; param_5 = param_5 + param_3 * -4) {
        iVar9 = 4;
        __dest = auStack_e0 + lVar7 + 0x80;
        do {
          pvVar4 = memcpy(__dest,param_4,param_3);
          uVar2 = uVar6;
          do {
            uVar2 = uVar2 - 1;
            cVar1 = *(char *)((long)param_4 + (ulong)uVar2) + '\x01';
            *(char *)((long)param_4 + (ulong)uVar2) = cVar1;
            if (cVar1 != '\0') break;
          } while (uVar2 != 0);
          __dest = (undefined1 *)((long)pvVar4 + param_3);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        (*param_2)(param_1,uVar8,auStack_e0 + lVar7 + 0x80,auStack_e0 + lVar7 + 0x80);
        param_7 = (void *)((long)param_7 + uVar8);
        nettle_memxor(param_6,auStack_e0 + lVar7 + 0x80,uVar8);
        param_6 = (void *)((long)param_6 + uVar8);
      }
      if (param_5 == 0) {
        return;
      }
      uVar8 = 0;
      do {
        memcpy(auStack_e0 + uVar8 + lVar7 + 0x80,param_4,param_3);
        uVar2 = uVar6;
        do {
          uVar2 = uVar2 - 1;
          cVar1 = *(char *)((long)param_4 + (ulong)uVar2) + '\x01';
          *(char *)((long)param_4 + (ulong)uVar2) = cVar1;
          if (cVar1 != '\0') break;
        } while (uVar2 != 0);
        uVar8 = uVar8 + param_3;
      } while (uVar8 < param_5);
      (*param_2)(param_1,uVar8,auStack_e0 + lVar7 + 0x80,auStack_e0 + lVar7 + 0x80);
    }
    else {
      if (param_5 == 0) {
        return;
      }
      lVar7 = -(param_3 + 0x1e & 0xfffffffffffffff0);
      puVar5 = auStack_e0 + lVar7 + 0x80;
      (*param_2)(param_1,param_3,auStack_e0 + lVar7 + 0x80);
      do {
        uVar6 = (int)param_3 - 1;
        param_3 = (ulong)uVar6;
        cVar1 = *(char *)((long)param_4 + param_3) + '\x01';
        *(char *)((long)param_4 + param_3) = cVar1;
        if (cVar1 != '\0') break;
      } while (uVar6 != 0);
      param_7 = param_6;
    }
  }
  else {
    if (param_5 == param_3) {
      (*param_2)(param_1,param_3,param_6);
      do {
        uVar6 = uVar6 - 1;
        cVar1 = *(char *)((long)param_4 + (ulong)uVar6) + '\x01';
        *(char *)((long)param_4 + (ulong)uVar6) = cVar1;
        if (cVar1 != '\0') break;
      } while (uVar6 != 0);
      nettle_memxor(param_6,param_7,param_3);
      return;
    }
    pvVar4 = param_6;
    for (uVar8 = param_5; param_3 <= uVar8; uVar8 = uVar8 - param_3) {
      pvVar4 = memcpy(pvVar4,param_4,param_3);
      uVar2 = uVar6;
      do {
        uVar2 = uVar2 - 1;
        cVar1 = *(char *)((long)param_4 + (ulong)uVar2) + '\x01';
        *(char *)((long)param_4 + (ulong)uVar2) = cVar1;
        if (cVar1 != '\0') break;
      } while (uVar2 != 0);
      pvVar4 = (void *)((long)pvVar4 + param_3);
    }
    lVar7 = param_5 - uVar8;
    (*param_2)(param_1,lVar7,param_6,param_6);
    nettle_memxor(param_6,param_7,lVar7);
    if (uVar8 == 0) {
      return;
    }
    lVar3 = -(param_3 + 0x1e & 0xfffffffffffffff0);
    puVar5 = auStack_e0 + lVar3 + 0x80;
    (*param_2)(param_1,param_3,auStack_e0 + lVar3 + 0x80,param_4);
    do {
      uVar6 = (int)param_3 - 1;
      param_3 = (ulong)uVar6;
      cVar1 = *(char *)((long)param_4 + param_3) + '\x01';
      *(char *)((long)param_4 + param_3) = cVar1;
      if (cVar1 != '\0') break;
    } while (uVar6 != 0);
    param_6 = (void *)((long)param_6 + lVar7);
    param_7 = (void *)((long)param_7 + lVar7);
    param_5 = uVar8;
  }
  nettle_memxor3(param_6,param_7,puVar5,param_5);
  return;
}

