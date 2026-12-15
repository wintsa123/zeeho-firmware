// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012e398
// address: 0x12e398
// body: available
// range: 0x12e398-0x12e4e3 inclusive
// range: 0x12e4e8-0x12e55f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012e398(long param_1,undefined8 param_2,ulong *param_3)

{
  char *pcVar1;
  ulong uVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  int local_54;
  char *local_50;
  ulong local_48 [8];
  undefined1 local_8;
  
  _mcount();
  local_54 = 0;
  local_50 = (char *)0x0;
  uVar12 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  pcVar6 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar6 == (char *)0x0) {
    printk(&DAT_002b9568,atbm_log);
    return -0x16;
  }
  uVar10 = *param_3;
  uVar13 = (ulong)(ushort)param_3[1];
  lVar7 = sp_el0;
  bVar4 = CARRY8(uVar10,uVar13);
  uVar9 = uVar10 + uVar13;
  uVar2 = 0;
  if (!bVar4 || uVar9 == 0) {
    uVar2 = *(ulong *)(lVar7 + 8);
  }
  if (bVar4) {
    uVar9 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar9,~uVar2) || CARRY8(uVar9 + ~uVar2,(ulong)bVar4)) && uVar9 != uVar2 + !bVar4) {
    uVar9 = uVar13;
    if (uVar13 != 0) goto LAB_0012e4f8;
LAB_0012e41c:
    pcVar6[(ushort)param_3[1]] = '\0';
    uVar3 = (ushort)param_3[1];
    if (uVar3 != 0) {
      if (*pcVar6 == ',') {
LAB_0012e45c:
        lVar11 = 1;
      }
      else {
        lVar7 = 1;
        do {
          lVar11 = lVar7 + 1;
          if ((uint)uVar3 == (uint)lVar7 || (int)(uint)uVar3 < (int)(uint)lVar7) goto LAB_0012e45c;
          pcVar1 = pcVar6 + lVar7;
          lVar7 = lVar11;
        } while (*pcVar1 != ',');
      }
      local_50 = pcVar6 + lVar11;
      atbm_CmdLine_GetSignInteger(&local_50,&local_54);
      uVar8 = atbm_get_channel_max_power_pathfile(uVar12);
      local_48[1] = 0;
      local_48[0] = (ulong)(byte)local_54;
      local_48[2] = 0;
      local_48[3] = 0;
      local_48[4] = 0;
      local_48[5] = 0;
      local_48[6] = 0;
      local_48[7] = 0;
      local_8 = 0;
      if (((local_54 != 0) &&
          (iVar5 = atbm_read_max_power_for_specific_channel(uVar8,local_48), iVar5 != 0)) ||
         (iVar5 = wsm_set_max_power_for_specific_channel(uVar12,local_48,0), iVar5 != 0)) {
        printk(&DAT_002b9ce0,atbm_log,iVar5);
      }
      goto LAB_0012e4c4;
    }
  }
  else {
    uVar9 = __arch_copy_from_user(pcVar6,uVar10,uVar13);
    if (uVar9 == 0) goto LAB_0012e41c;
LAB_0012e4f8:
    memset(pcVar6 + (uVar13 - uVar9),0,uVar9);
    if ((int)uVar9 == 0) goto LAB_0012e41c;
  }
  iVar5 = -0x16;
LAB_0012e4c4:
  atbm_mem_free(pcVar6);
  return iVar5;
}

