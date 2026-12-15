// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: atbm_cronus_get_rate_delta_gain
// address: 0x160900
// body: available
// range: 0x160900-0x160ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_cronus_get_rate_delta_gain(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  char *pcVar9;
  int local_204;
  char *local_200 [64];
  
  _mcount();
  local_204 = 0;
  memset(local_200,0,0x200);
  pcVar4 = (char *)atbm_mem_alloc(0x400,0x24000c0);
  if (pcVar4 == (char *)0x0) {
    printk(&DAT_002c16d0,atbm_log);
    uVar5 = 0xffffffff;
  }
  else if (param_2 == 0) {
    atbm_mem_free();
    printk(&DAT_002c15e0,atbm_log);
    uVar5 = 0xffffffff;
  }
  else if (param_1 == 0) {
    atbm_mem_free();
    printk(&DAT_002c16f0,atbm_log);
    uVar5 = 0xffffffff;
  }
  else {
    iVar3 = atbm_access_file(param_1,pcVar4,0x400,1);
    if (iVar3 < 1) {
      atbm_mem_free(pcVar4);
      uVar5 = 0xffffffff;
    }
    else {
      iVar7 = 1;
      local_200[0] = pcVar4;
      iVar6 = 1;
      pcVar9 = pcVar4;
      do {
        lVar2 = (long)iVar7;
        if (*pcVar9 == '\n' && iVar7 < 0x2e) {
          if (iVar3 != iVar6) {
            iVar7 = iVar7 + 1;
            local_200[lVar2] = pcVar9 + 1;
          }
          *pcVar9 = '\0';
        }
        bVar1 = iVar6 < iVar3;
        iVar6 = iVar6 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar1);
      uVar8 = 0;
      do {
        pcVar9 = local_200[uVar8];
        if (pcVar9 != (char *)0x0) {
          printk(&DAT_002c1718,atbm_log,uVar8 & 0xffffffff,pcVar9);
          pcVar9 = strchr(pcVar9,0x3d);
          if (pcVar9 != (char *)0x0) {
            sscanf(pcVar9,"=%d",&local_204);
            *(int *)(param_2 + uVar8 * 4) = local_204;
            if (500 < local_204 + 200U) {
              printk(&DAT_002c1730,atbm_log,uVar8 & 0xffffffff);
              atbm_mem_free(pcVar4);
              return 0xffffffff;
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != 0x2d);
      atbm_mem_free(pcVar4);
      uVar5 = 0;
    }
  }
  return uVar5;
}

