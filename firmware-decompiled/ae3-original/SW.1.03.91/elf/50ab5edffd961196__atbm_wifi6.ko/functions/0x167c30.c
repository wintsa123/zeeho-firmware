// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: atbm_read_max_power_for_specific_channel
// address: 0x167c30
// body: available
// range: 0x167c30-0x167d3b inclusive
// range: 0x167d40-0x167e7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_read_max_power_for_specific_channel(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  char *param0;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  char *pcVar7;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  int local_280 [32];
  char *local_200;
  long alStack_1f8 [63];
  
  _mcount();
  memset(&local_200,0,0x200);
  local_2c0 = 0;
  uStack_2b8 = 0;
  local_2b0 = 0;
  uStack_2a8 = 0;
  local_280[0x14] = 0;
  local_280[0x15] = 0;
  local_280[0x16] = 0;
  local_280[0x17] = 0;
  local_280[0] = 0;
  local_280[1] = 0;
  local_280[2] = 0;
  local_280[3] = 0;
  local_280[4] = 0;
  local_280[5] = 0;
  local_280[6] = 0;
  local_280[7] = 0;
  local_280[0x18] = 0;
  local_280[0x19] = 0;
  local_280[0x1a] = 0;
  local_280[0x1b] = 0;
  local_280[8] = 0;
  local_280[9] = 0;
  local_280[10] = 0;
  local_280[0xb] = 0;
  local_280[0xc] = 0;
  local_280[0xd] = 0;
  local_280[0xe] = 0;
  local_280[0xf] = 0;
  local_280[0x10] = 0;
  local_280[0x11] = 0;
  local_280[0x12] = 0;
  local_280[0x13] = 0;
  local_280[0x1c] = 0;
  local_280[0x1d] = 0;
  local_280[0x1e] = 0;
  local_280[0x1f] = 0;
  local_2a0 = 0;
  uStack_298 = 0;
  local_290 = 0;
  uStack_288 = 0;
  lVar2 = atbm_mem_alloc(0x400,0x24000c0);
  if (lVar2 == 0) {
    printk(&DAT_002c27c0,atbm_log);
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = atbm_access_file(param_1,lVar2,0x400,1);
    if (iVar1 < 1) {
      atbm_mem_free(lVar2);
      uVar4 = 0xffffffff;
    }
    else {
      local_200 = (char *)atbm_strtok(lVar2,&DAT_002c27e0);
      plVar5 = alStack_1f8;
      if (local_200 != (char *)0x0) {
        do {
          lVar3 = atbm_strtok(0,&DAT_002c27e0);
          *plVar5 = lVar3;
          plVar5 = plVar5 + 1;
        } while (lVar3 != 0);
        if (local_200 != (char *)0x0) {
          iVar1 = 0;
          plVar5 = alStack_1f8;
          pcVar7 = local_200;
          iVar6 = 0;
          do {
            while( true ) {
              printk(&DAT_002c2728,atbm_log,pcVar7);
              param0 = strstr(pcVar7,"CHAN=");
              if (param0 == (char *)0x0 || 0x1f < iVar6) break;
              sscanf(param0,"CHAN=%d",(int *)((long)local_280 + (long)iVar6 + -0x40));
              pcVar7 = (char *)*plVar5;
              plVar5 = plVar5 + 1;
              iVar6 = iVar6 + 1;
              if (pcVar7 == (char *)0x0) goto LAB_00167da8;
            }
            pcVar7 = strstr(pcVar7,"POWER_MAX=");
            if (pcVar7 != (char *)0x0 && iVar1 < 0x20) {
              lVar3 = (long)iVar1;
              iVar1 = iVar1 + 1;
              sscanf(pcVar7,"POWER_MAX=%d",local_280 + lVar3);
              *(char *)((long)local_280 + lVar3 + -0x20) = (char)((local_280[lVar3] << 2) / 10);
            }
            pcVar7 = (char *)*plVar5;
            plVar5 = plVar5 + 1;
          } while (pcVar7 != (char *)0x0);
        }
      }
LAB_00167da8:
      *(undefined8 *)(param_2 + 1) = local_2c0;
      *(undefined8 *)(param_2 + 9) = uStack_2b8;
      *(undefined8 *)(param_2 + 0x11) = local_2b0;
      *(undefined8 *)(param_2 + 0x19) = uStack_2a8;
      *(undefined8 *)(param_2 + 0x21) = local_2a0;
      *(undefined8 *)(param_2 + 0x29) = uStack_298;
      *(undefined8 *)(param_2 + 0x31) = local_290;
      *(undefined8 *)(param_2 + 0x39) = uStack_288;
      atbm_mem_free(lVar2);
      uVar4 = 0;
    }
  }
  return uVar4;
}

