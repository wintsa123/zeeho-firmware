// 功能：功能未能确认；可见对 _mcount、memcmp 的调用。
// rea decompile_all
// name: FUN_00114a40
// address: 0x114a40
// body: available
// range: 0x114a40-0x114ae3 inclusive
// range: 0x114ae8-0x114bfb inclusive
// range: 0x114c00-0x114c6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00114a40(long param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  lVar10 = *(long *)(param_1 + 0x9e0);
  if ((*(int *)(lVar10 + 0x23c) != 0) || ((*(ulong *)(param_1 + 0x9f0) & 1) != 0)) {
    return -0x10;
  }
  uVar8 = (uint)*(ushort *)(*(long *)(lVar10 + 0x20) + 0x2e);
  if (uVar8 != 0) {
    lVar9 = *(long *)(*(long *)(lVar10 + 0x20) + 0x10);
    uVar6 = 0;
    do {
      iVar4 = memcmp((void *)(param_1 + 0x1620),(void *)(lVar9 + uVar6 * 6),6);
      uVar1 = (int)uVar6 + 1;
      if (iVar4 == 0) {
        if ((int)uVar6 == 0) {
          plVar7 = *(long **)(lVar10 + 0xdf8);
          if (plVar7 == (long *)(lVar10 + 0xdf8)) goto LAB_00114b24;
          goto LAB_00114b00;
        }
        break;
      }
      uVar6 = (ulong)(byte)uVar1;
    } while ((uVar1 & 0xff) < uVar8);
  }
  printk(&DAT_002b7968,atbm_log,param_1 + 0xa00);
  return -0x10;
  while (plVar7 = (long *)*plVar7, plVar7 != (long *)(lVar10 + 0xdf8)) {
LAB_00114b00:
    iVar4 = memcmp((void *)(lVar9 + 6),plVar7 + 0x1b4,6);
    if (iVar4 == 0) {
      uStack_8 = param_2[1];
      local_10._0_2_ = (undefined2)*param_2;
      uVar2 = (undefined2)local_10;
      local_10._0_6_ = CONCAT42(*(undefined4 *)((long)param_2 + 2),(undefined2)local_10);
      local_10 = CONCAT44(*(undefined4 *)((long)param_2 + 4),(undefined4)local_10);
      local_10 = CONCAT53(local_10._3_5_,CONCAT12((char)*(undefined4 *)((long)param_2 + 2),uVar2)) ^
                 0x20000;
      iVar4 = eth_mac_addr(plVar7[0x2b],&local_10);
      if (iVar4 == 0) {
        *(undefined4 *)(plVar7 + 0x1b4) = local_10._2_4_;
        *(undefined4 *)((long)plVar7 + 0xda2) = local_10._4_4_;
        call_netdevice_notifiers(8,plVar7[0x2b]);
      }
      printk(&DAT_002b7990,atbm_log,plVar7 + 0x30,(long)&local_10 + 2);
      break;
    }
  }
LAB_00114b24:
  iVar4 = eth_mac_addr(param_1,param_2);
  if (iVar4 != 0) {
    return iVar4;
  }
  *(undefined4 *)(param_1 + 0x1620) = *(undefined4 *)((long)param_2 + 2);
  *(undefined4 *)(param_1 + 0x1622) = *(undefined4 *)((long)param_2 + 4);
  if (*(ushort *)(*(long *)(lVar10 + 0x20) + 0x2e) < 2) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x114bfc);
    (*pcVar3)();
  }
  puVar5 = *(undefined4 **)(*(long *)(lVar10 + 0x20) + 0x10);
  *puVar5 = *(undefined4 *)(param_1 + 0x1620);
  *(undefined4 *)((long)puVar5 + 2) = *(undefined4 *)(param_1 + 0x1622);
  lVar9 = *(long *)(*(long *)(lVar10 + 0x20) + 0x10);
  *(undefined4 *)(lVar9 + 6) = *(undefined4 *)(param_1 + 0x1620);
  *(undefined4 *)(lVar9 + 8) = *(undefined4 *)(param_1 + 0x1622);
  lVar9 = *(long *)(*(long *)(lVar10 + 0x20) + 0x10);
  *(byte *)(lVar9 + 6) = *(byte *)(lVar9 + 6) ^ 2;
  puVar5 = *(undefined4 **)(lVar10 + 0x20);
  *puVar5 = **(undefined4 **)(puVar5 + 4);
  *(undefined4 *)((long)puVar5 + 2) = *(undefined4 *)((long)*(undefined4 **)(puVar5 + 4) + 2);
  return 0;
}

