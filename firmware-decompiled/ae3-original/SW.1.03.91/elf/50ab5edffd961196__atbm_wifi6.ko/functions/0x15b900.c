// 功能：功能未能确认；可见对 _mcount、wsm_lock_tx 的调用。
// rea decompile_all
// name: FUN_0015b900
// address: 0x15b900
// body: available
// range: 0x15b900-0x15bb73 inclusive
// range: 0x15bb78-0x15bb8b inclusive
// range: 0x15bb90-0x15bb9b inclusive
// range: 0x15bba0-0x15bbb7 inclusive
// range: 0x15bbc0-0x15bbc3 inclusive
// range: 0x15bbc8-0x15bbcb inclusive
// range: 0x15bbd0-0x15bbd3 inclusive
// range: 0x15bc14-0x15bc3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0015bbc0) */

undefined8 FUN_0015b900(long param_1)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  long lVar12;
  undefined8 uVar13;
  uint local_50 [2];
  undefined4 local_48;
  undefined1 local_44;
  undefined8 local_40;
  undefined8 local_38;
  char local_30 [32];
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  local_48 = 0;
  uVar13 = *(undefined8 *)(param_1 + 0x730);
  local_44 = 1;
  if ((*(int *)(param_1 + 0xfc) != 3) ||
     ((*(int *)(param_1 + 0x240) == 5 &&
      (*(uint *)(param_1 + 0x104) == (uint)*(ushort *)(*(long *)(param_1 + 0x728) + 0x26))))) {
    return 0;
  }
  wsm_lock_tx(uVar13);
  if ((*(int *)(param_1 + 0x240) != 0) &&
     (iVar7 = wsm_reset(uVar13,&local_48,*(undefined4 *)(param_1 + 8)), iVar7 != 0)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x15bbb8);
    (*pcVar4)();
  }
  lVar8 = *(long *)(param_1 + 0x728);
  lVar12 = *(long *)(param_1 + 0x730);
  *(undefined4 *)(param_1 + 0x240) = 0;
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  local_30[0x10] = '\0';
  local_30[0x11] = '\0';
  local_30[0x12] = '\0';
  local_30[0x13] = '\0';
  local_30[0x14] = '\0';
  local_30[0x15] = '\0';
  local_30[0x16] = '\0';
  local_30[0x17] = '\0';
  local_30[0x18] = '\0';
  local_30[0x19] = '\0';
  local_30[0x1a] = '\0';
  local_30[0x1b] = '\0';
  local_30[0x1c] = '\0';
  local_30[0x1d] = '\0';
  local_30[0x1e] = '\0';
  local_30[0x1f] = '\0';
  local_10 = 0;
  uStack_8 = 0;
  local_40._0_2_ = (ushort)*(byte *)(lVar8 + 0x136);
  local_40._0_4_ =
       CONCAT22(*(undefined2 *)((long)*(int **)(lVar12 + 0x608) + 6),(ushort)local_40) & 0x1fffffff;
  uVar2 = (uint)local_40 >> 0x10;
  local_40._0_2_ = CONCAT11(**(int **)(lVar12 + 0x608) == 1,(undefined1)local_40);
  local_40 = (ulong)CONCAT22((short)uVar2,(ushort)local_40);
  local_38._0_7_ =
       CONCAT16(100,CONCAT15(*(undefined1 *)(lVar8 + 0x21),
                             CONCAT14(*(undefined1 *)(lVar8 + 0x24),(uint)*(ushort *)(lVar8 + 0x26))
                            ));
  local_38 = (ulong)(uint7)local_38;
  uVar6 = atbm_rate_mask_to_wsm(lVar12,*(undefined4 *)(lVar8 + 0x40));
  local_10 = CONCAT44(local_10._4_4_,uVar6);
  if (*(int *)(param_1 + 8) == 0) {
    local_40 = local_40 & 0xffffffffffffffef;
  }
  else {
    local_40 = local_40 | 0x10;
  }
  cVar1 = *(char *)(*(long *)(param_1 + 0x728) + 0x136);
  *(undefined1 *)(lVar12 + 0x12f9) = 0;
  bVar5 = cVar1 == '\0';
  uVar10 = 0xf;
  if (bVar5) {
    uVar10 = 0x28;
  }
  *(uint *)(param_1 + 0x104) = (uint)*(ushort *)(lVar8 + 0x26);
  local_38 = CONCAT17(*(byte *)(param_1 + 0x108),(uint7)local_38);
  *(uint *)(param_1 + 0x24c) = (uint)*(byte *)(lVar8 + 0x24);
  uVar11 = 5;
  if (bVar5) {
    uVar11 = 10;
  }
  memcpy(local_30,(void *)(param_1 + 0x10c),(ulong)*(byte *)(param_1 + 0x108));
  memset((void *)(param_1 + 0x268),0,0x400);
  uVar3 = local_10;
  iVar7 = *(int *)(*(long *)(param_1 + 0x728) + 0x60);
  if (start_choff < 4) {
    iVar7 = start_choff;
  }
  local_10 = CONCAT44(iVar7,(undefined4)local_10);
  printk(&DAT_002c1020,atbm_log,"atbm_start_ap",iVar7,local_40._2_2_,uVar3 & 0xffffffff,
         *(undefined4 *)(lVar8 + 0x40));
  iVar7 = wsm_start(lVar12,&local_40,*(undefined4 *)(param_1 + 8));
  if (iVar7 != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x15bbd4);
    (*pcVar4)();
  }
  pcVar9 = strstr(local_30,"6.1.12");
  if (pcVar9 == (char *)0x0) {
    local_50[0] = (uint)CONCAT11(uVar11,uVar10);
    wsm_write_mib(lVar12,0x1035,local_50,4,*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x240) = 5;
  local_50[0] = 0x12;
  iVar7 = wsm_write_mib(lVar12,0x1006,local_50,4,*(undefined4 *)(param_1 + 8));
  if (iVar7 != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x15bbcc);
    (*pcVar4)();
  }
  if ((*(uint *)(param_1 + 0x260) & 0xfffffffb) == 0xfac01) {
    local_50[0] = 6;
    wsm_write_mib(lVar12,0x1020,local_50,4,*(undefined4 *)(param_1 + 8));
  }
  atbm_set_priv_queue_cap(param_1);
  wsm_unlock_tx(uVar13);
  return 0;
}

