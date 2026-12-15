// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012ccc0
// address: 0x12ccc0
// body: available
// range: 0x12ccc0-0x12ce2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012ccc0(long param_1,undefined8 param_2,ulong *param_3)

{
  char *pcVar1;
  ulong uVar2;
  ushort uVar3;
  bool bVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined4 local_c;
  char *local_8;
  
  _mcount();
  local_c = 0;
  local_8 = (char *)0x0;
  lVar10 = *(long *)(*(long *)(param_1 + 0x9e0) + 0x50);
  pcVar5 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar5 == (char *)0x0) {
    printk(&DAT_002b9568,atbm_log);
    return 0xffffffea;
  }
  uVar8 = *param_3;
  uVar12 = (ulong)(ushort)param_3[1];
  lVar6 = sp_el0;
  bVar4 = CARRY8(uVar8,uVar12);
  uVar7 = uVar8 + uVar12;
  uVar2 = 0;
  if (!bVar4 || uVar7 == 0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar4) {
    uVar7 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar7,~uVar2) || CARRY8(uVar7 + ~uVar2,(ulong)bVar4)) && uVar7 != uVar2 + !bVar4) {
    uVar7 = uVar12;
    if (uVar12 != 0) goto LAB_0012cdf0;
LAB_0012cd44:
    pcVar5[(ushort)param_3[1]] = '\0';
    uVar3 = (ushort)param_3[1];
    if (uVar3 != 0) {
      if (*pcVar5 == ',') {
LAB_0012cd84:
        lVar9 = 1;
      }
      else {
        lVar6 = 1;
        do {
          lVar9 = lVar6 + 1;
          if ((uint)uVar3 == (uint)lVar6 || (int)(uint)uVar3 < (int)(uint)lVar6) goto LAB_0012cd84;
          pcVar1 = pcVar5 + lVar6;
          lVar6 = lVar9;
        } while (*pcVar1 != ',');
      }
      local_8 = pcVar5 + lVar9;
      uVar11 = 0;
      atbm_CmdLine_GetSignInteger(&local_8,&local_c);
      printk(&DAT_002b9ba0,atbm_log,local_c);
      *(char *)(lVar10 + 0x1447) = (char)local_c;
      goto LAB_0012cdc0;
    }
  }
  else {
    uVar7 = __arch_copy_from_user(pcVar5,uVar8,uVar12);
    if (uVar7 == 0) goto LAB_0012cd44;
LAB_0012cdf0:
    memset(pcVar5 + (uVar12 - uVar7),0,uVar7);
    if ((int)uVar7 == 0) goto LAB_0012cd44;
  }
  uVar11 = 0xffffffea;
LAB_0012cdc0:
  atbm_mem_free(pcVar5);
  return uVar11;
}

