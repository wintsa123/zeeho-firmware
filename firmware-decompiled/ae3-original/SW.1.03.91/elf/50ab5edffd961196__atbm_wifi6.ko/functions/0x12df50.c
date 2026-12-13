// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012df50
// address: 0x12df50
// body: available
// range: 0x12df50-0x12e1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012df50(long param_1,undefined8 param_2,ulong *param_3,char *param_4)

{
  char *pcVar1;
  ulong uVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int local_30 [2];
  char *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  _mcount();
  local_20 = 0;
  uStack_18 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_28 = (char *)0x0;
  local_10 = 0;
  lVar11 = *(long *)(*(long *)(param_1 + 0x9e0) + 0x50);
  local_8 = 0;
  pcVar6 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar6 == (char *)0x0) {
    printk(&DAT_002b9568,atbm_log);
    return -0x16;
  }
  uVar9 = *param_3;
  uVar12 = (ulong)(ushort)param_3[1];
  lVar7 = sp_el0;
  bVar4 = CARRY8(uVar9,uVar12);
  uVar8 = uVar9 + uVar12;
  uVar2 = 0;
  if (!bVar4 || uVar8 == 0) {
    uVar2 = *(ulong *)(lVar7 + 8);
  }
  if (bVar4) {
    uVar8 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar8,~uVar2) || CARRY8(uVar8 + ~uVar2,(ulong)bVar4)) && uVar8 != uVar2 + !bVar4) {
    uVar8 = uVar12;
    if (uVar12 != 0) goto LAB_0012e0f8;
LAB_0012dfe4:
    pcVar6[(ushort)param_3[1]] = '\0';
    uVar3 = (ushort)param_3[1];
    if (uVar3 != 0) {
      if (*pcVar6 == ',') {
LAB_0012e024:
        lVar10 = 1;
      }
      else {
        lVar7 = 1;
        do {
          lVar10 = lVar7 + 1;
          if ((uint)uVar3 == (uint)lVar7 || (int)(uint)uVar3 < (int)(uint)lVar7) goto LAB_0012e024;
          pcVar1 = pcVar6 + lVar7;
          lVar7 = lVar10;
        } while (*pcVar1 != ',');
      }
      local_28 = pcVar6 + lVar10;
      atbm_CmdLine_GetSignInteger(&local_28,local_30);
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = 0;
      iVar5 = wsm_read_mib(lVar11,0x103c,&local_20,0x1c,0xffffffff);
      if (iVar5 == 0) {
        *(undefined8 *)(lVar11 + 0x1420) = local_20;
        *(undefined8 *)(lVar11 + 0x1428) = uStack_18;
        *(undefined4 *)(lVar11 + 0x1438) = local_8;
        *(undefined8 *)(lVar11 + 0x1430) = local_10;
      }
      else {
        printk(&DAT_002b90f8,atbm_log);
      }
      if (local_30[0] != 0) {
        atbm_CmdLine_GetSignInteger(&local_28,local_30 + 1);
        local_20._0_4_ = CONCAT13((char)local_30[1],(undefined3)local_20);
        atbm_CmdLine_GetSignInteger(&local_28,local_30 + 1);
        local_20._0_5_ = CONCAT14((char)local_30[1],(undefined4)local_20);
        atbm_CmdLine_GetSignInteger(&local_28,local_30 + 1);
        local_20._0_6_ = CONCAT15((char)local_30[1],(undefined5)local_20);
        atbm_CmdLine_GetSignInteger(&local_28,local_30 + 1);
        local_20._0_7_ = CONCAT16((char)local_30[1],(undefined6)local_20);
        atbm_CmdLine_GetSignInteger(&local_28,local_30 + 1);
        local_8._0_2_ = CONCAT11((char)local_30[1],(undefined1)local_8);
        atbm_CmdLine_GetSignInteger(&local_28,local_30 + 1);
        local_8._0_3_ = CONCAT12((char)local_30[1],(undefined2)local_8);
        atbm_CmdLine_GetSignInteger(&local_28,local_30 + 1);
        local_8 = CONCAT13((char)local_30[1],(undefined3)local_8);
      }
      iVar5 = wsm_set_efuse_data_temporary(lVar11,&local_20,0);
      if (iVar5 != 0) {
        printk(&DAT_002b9ca8,atbm_log,iVar5);
      }
      if (param_4 != (char *)0x0) {
        builtin_strncpy(param_4,"none\n",6);
        *(undefined2 *)(param_3 + 1) = 5;
      }
      goto LAB_0012e0c8;
    }
  }
  else {
    uVar8 = __arch_copy_from_user(pcVar6,uVar9,uVar12);
    if (uVar8 == 0) goto LAB_0012dfe4;
LAB_0012e0f8:
    memset(pcVar6 + (uVar12 - uVar8),0,uVar8);
    if ((int)uVar8 == 0) goto LAB_0012dfe4;
  }
  iVar5 = -0x16;
LAB_0012e0c8:
  atbm_mem_free(pcVar6);
  return iVar5;
}

