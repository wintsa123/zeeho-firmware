// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_00130628
// address: 0x130628
// body: available
// range: 0x130628-0x1306d3 inclusive
// range: 0x1306d8-0x130843 inclusive
// range: 0x130848-0x130853 inclusive
// range: 0x130858-0x130893 inclusive
// range: 0x130898-0x130937 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00130628(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  size_t __n;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  char local_15;
  undefined1 local_14;
  undefined1 local_13;
  byte local_12;
  undefined1 local_11;
  undefined4 local_10 [2];
  char *local_8;
  
  _mcount();
  local_15 = '\0';
  local_14 = 0;
  local_13 = 0;
  local_12 = 0;
  local_11 = 0;
  lVar11 = *(long *)(*(long *)(param_1 + 0x9e0) + 0x50);
  local_8 = (char *)0x0;
  pcVar5 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar5 == (char *)0x0) {
    uVar6 = 0xfffffff4;
  }
  else {
    uVar9 = (ulong)(ushort)param_3[1];
    lVar8 = sp_el0;
    bVar3 = CARRY8(*param_3,uVar9);
    uVar1 = *param_3 + uVar9;
    uVar2 = 0;
    if (!bVar3 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar8 + 8);
    }
    if (bVar3) {
      uVar1 = 0xffffffffffffffff;
    }
    __n = uVar9;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3) {
      __n = __arch_copy_from_user();
    }
    if (__n != 0) {
      memset(pcVar5 + (uVar9 - __n),0,__n);
      atbm_mem_free(pcVar5);
      return 0xffffffea;
    }
    uVar7 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] < 2) {
      printk(&DAT_002b97a8,atbm_log);
      printk(&DAT_002b9de0,atbm_log);
      atbm_mem_free(pcVar5);
      uVar6 = 0xffffffea;
    }
    else {
      iVar4 = 0;
      do {
        while (pcVar5[iVar4] == ',') {
          pcVar5[iVar4] = ' ';
          iVar4 = iVar4 + 1;
          uVar7 = (uint)(ushort)param_3[1];
          if ((int)(uint)(ushort)param_3[1] <= iVar4) goto LAB_00130704;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar7);
LAB_00130704:
      if (*pcVar5 == ' ') {
        printk(&DAT_002b97a8,atbm_log);
        atbm_mem_free(pcVar5);
        uVar6 = 0xffffffea;
      }
      else {
        local_8 = pcVar5 + 0x11;
        atbm_CmdLine_GetInteger(&local_8,&local_15);
        local_8 = pcVar5 + 0x13;
        atbm_CmdLine_GetInteger(&local_8,&local_14);
        local_8 = pcVar5 + 0x15;
        atbm_CmdLine_GetInteger(&local_8,&local_13);
        if (local_8 != (char *)0x0) {
          local_8 = pcVar5 + 0x17;
          atbm_CmdLine_GetInteger(&local_8,&local_12);
          if (local_8 != (char *)0x0) {
            if (local_12 < 9) {
              local_8 = pcVar5 + 0x19;
            }
            else {
              local_8 = pcVar5 + 0x1a;
            }
            atbm_CmdLine_GetInteger(&local_8,&local_11);
          }
        }
        plVar10 = (long *)(lVar11 + 0x530);
        iVar4 = 0;
        printk(&DAT_002b9e08,atbm_log,local_15,local_14,local_13,local_12,local_11);
        lVar8 = *plVar10;
        bVar3 = false;
        if (lVar8 == 0) goto LAB_00130820;
        while (!bVar3) {
          if (local_15 == '\x01') {
            local_10[0] = CONCAT31(CONCAT21(CONCAT11(local_11,local_12),local_13),local_14);
            wsm_write_mib(lVar11,0x1074,local_10,4,*(undefined4 *)(lVar8 + 0x178));
          }
          else if (local_15 == '\0') {
            local_10[0] = 0;
            wsm_read_mib(lVar11,0x1075,local_10,4,*(undefined4 *)(lVar8 + 0x178));
          }
          else {
            printk(&DAT_002b9e50,atbm_log,local_10,4);
          }
          while( true ) {
            plVar10 = plVar10 + 1;
            lVar8 = *plVar10;
            iVar4 = iVar4 + 1;
            bVar3 = iVar4 == 2;
            if (lVar8 != 0) break;
LAB_00130820:
            if (bVar3) goto LAB_00130824;
          }
        }
LAB_00130824:
        atbm_mem_free(pcVar5);
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}

