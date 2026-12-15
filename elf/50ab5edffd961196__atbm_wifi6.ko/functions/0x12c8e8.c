// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012c8e8
// address: 0x12c8e8
// body: available
// range: 0x12c8e8-0x12ca4b inclusive
// range: 0x12ca50-0x12cac3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012c8e8(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  size_t __n;
  uint uVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  char *local_8;
  
  _mcount();
  local_20[0] = 0;
  local_18 = 0;
  uStack_14 = 0;
  local_10 = 0;
  uStack_c = 0;
  local_8 = (char *)0x0;
  uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  pcVar6 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar6 == (char *)0x0) {
    printk(&DAT_002b9568,atbm_log);
    iVar5 = -0x16;
  }
  else {
    uVar8 = *param_3;
    uVar10 = (ulong)(ushort)param_3[1];
    lVar3 = sp_el0;
    bVar4 = CARRY8(uVar8,uVar10);
    uVar1 = uVar8 + uVar10;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar3 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    __n = uVar10;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
      __n = __arch_copy_from_user(pcVar6,uVar8,uVar10);
    }
    if ((__n == 0) || (memset(pcVar6 + (uVar10 - __n),0,__n), (int)__n == 0)) {
      pcVar6[(ushort)param_3[1]] = '\0';
      if (((ushort)param_3[1] == 0) || (*pcVar6 == ',')) {
LAB_0012c9b4:
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        pcVar9 = pcVar6;
        do {
          pcVar9 = pcVar9 + 1;
          uVar7 = uVar7 + 1;
          if (uVar7 == (ushort)param_3[1]) goto LAB_0012c9b4;
        } while (*pcVar9 != ',');
      }
      local_8 = pcVar6 + (int)uVar7;
      printk(&DAT_002b9b70,atbm_log,local_8);
      atbm_CmdLine_GetSignInteger(&local_8,&local_18);
      atbm_CmdLine_GetSignInteger(&local_8,&uStack_14);
      atbm_CmdLine_GetSignInteger(&local_8,&local_10);
      atbm_CmdLine_GetSignInteger(&local_8,&uStack_c);
      local_20[0] = CONCAT13((char)uStack_c,
                             CONCAT12((char)local_10,(short)CONCAT31((int3)uStack_14,(char)local_18)
                                     ));
      iVar5 = wsm_write_mib(uVar11,0x106f,local_20,4,0);
      if (iVar5 != 0) {
        printk(&DAT_002b9b80,atbm_log,iVar5);
      }
      atbm_mem_free(pcVar6);
    }
    else {
      atbm_mem_free(pcVar6);
      iVar5 = -0x16;
    }
  }
  return iVar5;
}

