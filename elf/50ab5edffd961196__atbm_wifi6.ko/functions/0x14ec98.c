// 功能：功能未能确认；可见对 _mcount、init_timer_key 的调用。
// rea decompile_all
// name: atbm_queue_init
// address: 0x14ec98
// body: available
// range: 0x14ec98-0x14ee37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
atbm_queue_init(undefined8 *param_1,undefined8 param_2,undefined1 param_3,ulong param_4,
               undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  
  _mcount();
  puVar1 = param_1 + 9;
  memset(param_1,0,0x130);
  *(undefined1 *)(param_1 + 0x11) = param_3;
  *param_1 = param_2;
  param_1[7] = param_1 + 7;
  param_1[0x25] = param_5;
  puVar7 = param_1 + 0x24;
  *(int *)(param_1 + 1) = (int)param_4;
  iVar6 = 0;
  param_1[8] = param_1 + 7;
  param_1[0xb] = param_1 + 0xb;
  param_1[0xc] = param_1 + 0xb;
  param_1[9] = puVar1;
  param_1[10] = puVar1;
  puVar5 = param_1 + 0x12;
  do {
    puVar5[8] = 0;
    puVar5[3] = &DAT_0014e6f8;
    puVar5[4] = puVar5;
    init_timer_key(puVar5,0,0,0);
    *(char *)puVar7 = (char)iVar6;
    iVar6 = iVar6 + 1;
    puVar5[6] = 0x14e830;
    puVar5[7] = puVar7;
    puVar7 = (undefined8 *)((long)puVar7 + 1);
    puVar5 = puVar5 + 9;
  } while (iVar6 != 2);
  lVar2 = atbm_mem_zalloc(param_4 * 0x38,0x24000c0);
  param_1[6] = lVar2;
  if (lVar2 != 0) {
    lVar2 = atbm_mem_zalloc(200,0x24000c0);
    param_1[0xe] = lVar2;
    if (lVar2 == 0) {
      atbm_mem_free();
    }
    else {
      lVar2 = atbm_mem_zalloc(200,0x24000c0);
      param_1[0xf] = lVar2;
      if (lVar2 != 0) {
        iVar6 = 0;
        uVar3 = 0;
        if (param_4 != 0) {
          do {
            plVar4 = (long *)param_1[10];
            iVar6 = iVar6 + 1;
            lVar2 = param_1[6] + uVar3 * 0x38;
            param_1[10] = lVar2;
            *(undefined8 **)(param_1[6] + uVar3 * 0x38) = puVar1;
            *(long **)(lVar2 + 8) = plVar4;
            *plVar4 = lVar2;
            uVar3 = (long)iVar6;
          } while ((ulong)(long)iVar6 < param_4);
        }
        return 0;
      }
      atbm_mem_free();
      atbm_mem_free(param_1[0xe]);
    }
    atbm_mem_free(param_1[6]);
    param_1[6] = 0;
  }
  return 0xfffffff4;
}

