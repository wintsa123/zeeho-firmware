// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: _lzo1b_store_run
// address: 0x107b30
// body: available
// range: 0x107b30-0x107cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * _lzo1b_store_run(char *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  char *pcVar4;
  ulong uVar5;
  char cVar6;
  long lVar7;
  
  uVar1 = param_3;
  if (0x1ff < param_3) {
    lVar7 = (param_3 >> 0xf) * 0x8002;
    pcVar4 = param_1 + 2;
    pvVar2 = param_2;
    while (pcVar4 != param_1 + lVar7 + 2) {
      pcVar4[-2] = '\0';
      pcVar4[-1] = -1;
      pvVar3 = memcpy(pcVar4,pvVar2,0x8000);
      pvVar2 = (void *)((long)pvVar2 + 0x8000);
      pcVar4 = (char *)((long)pvVar3 + 0x8002);
    }
    uVar1 = param_3 & 0xffffffffffff8000;
    param_1 = param_1 + lVar7;
    cVar6 = -2;
    uVar5 = 0x4000;
    param_3 = param_3 + (param_3 >> 0xf) * -0x8000;
    pvVar2 = (void *)((long)param_2 + uVar1);
    do {
      param_2 = pvVar2;
      if (uVar5 <= param_3) {
        param_3 = param_3 - uVar5;
        param_2 = (void *)((long)pvVar2 + uVar5);
        *param_1 = '\0';
        param_1[1] = cVar6;
        pvVar2 = memcpy(param_1 + 2,pvVar2,uVar5);
        param_1 = (char *)((long)pvVar2 + uVar5);
      }
      cVar6 = cVar6 + -1;
      uVar5 = uVar5 >> 1;
      pvVar2 = param_2;
      uVar1 = param_3;
    } while (cVar6 != -8);
  }
  for (; pvVar2 = (void *)((long)param_2 + (uVar1 - param_3)), 0x117 < param_3;
      param_3 = param_3 - 0x118) {
    *param_1 = '\0';
    pcVar4 = param_1 + 2;
    param_1[1] = -8;
    param_1 = param_1 + 0x11a;
    memcpy(pcVar4,pvVar2,0x118);
  }
  if (param_3 < 0x20) {
    if (param_3 != 0) {
      *param_1 = (char)param_3;
      uVar1 = 0;
      do {
        uVar5 = uVar1 + 1;
        param_1[uVar1 + 1] = *(char *)((long)pvVar2 + uVar1);
        uVar1 = uVar5;
      } while (param_3 != uVar5);
      param_1 = param_1 + param_3 + 1;
    }
  }
  else {
    *param_1 = '\0';
    param_1[1] = (char)param_3 + -0x20;
    uVar1 = 0;
    do {
      param_1[uVar1 + 2] = *(char *)((long)pvVar2 + uVar1);
      uVar1 = uVar1 + 1;
    } while (param_3 != uVar1);
    param_1 = param_1 + param_3 + 2;
  }
  return param_1;
}

