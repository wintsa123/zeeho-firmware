// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_dev_best_channel_scan_optional_process
// address: 0x166cc8
// body: available
// range: 0x166cc8-0x166d73 inclusive
// range: 0x166d78-0x166eeb inclusive
// range: 0x166ef4-0x166f03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
atbm_dev_best_channel_scan_optional_process
          (long param_1,long param_2,byte param_3,undefined8 param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  int iVar10;
  long *plVar11;
  int iVar12;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  ulong local_8;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0x160);
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
  printk(&DAT_002c2478,atbm_log,0x40);
  local_10 = atbm_mem_alloc(0x40,0x24000c0);
  if (local_10 == 0) {
    return 0xffffffff;
  }
  iVar12 = 0;
  iVar10 = 0;
  do {
    plVar11 = *(long **)(*(long *)(lVar6 + 0x20) + (long)iVar10 * 8 + 0xf8);
    if ((plVar11 != (long *)0x0) && (0 < *(int *)((long)plVar11 + 0x14))) {
      uVar8 = 0;
      do {
        uVar7 = -(uVar8 >> 0x1f) & 0xffffffc000000000 | uVar8 << 6;
        bVar3 = *(byte *)(param_2 + iVar12);
        if ((ushort)bVar3 == (*(ushort *)(*plVar11 + uVar7 + 6) & 0x1fff)) {
          lVar2 = param_5 + (long)iVar12 * 4;
          if ((bVar3 & 0xf3) == 0x22 || 0xa5 < bVar3) {
            printk(&DAT_002c2490,atbm_log);
            goto LAB_00166d78;
          }
          *(byte *)(param_5 + (long)iVar12 * 4) = bVar3;
          if ((*(uint *)(*plVar11 + uVar7 + 8) & 1) == 0) {
            *(char *)(local_10 + (local_8 & 0xff)) = (char)*(undefined2 *)(*plVar11 + uVar7 + 6);
            local_8 = CONCAT71(local_8._1_7_,(char)local_8 + '\x01');
            printk(&DAT_002c24d8,atbm_log,*(ushort *)(*plVar11 + uVar7 + 6) & 0x1fff);
          }
          else {
            *(byte *)(lVar2 + 3) = *(byte *)(lVar2 + 3) | 1;
            printk(&DAT_002c24b8,atbm_log,*(ushort *)(*plVar11 + uVar7 + 6) & 0x1fff);
          }
          iVar12 = iVar12 + 1;
          if ((int)(uint)param_3 <= iVar12) goto LAB_00166e1c;
        }
        else {
LAB_00166d78:
          if ((int)(uint)param_3 <= iVar12) {
LAB_00166e1c:
            *(int *)(param_5 + 0x100) = iVar12;
            if ((char)local_8 == '\0') {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0x166eec);
              (*pcVar4)();
            }
            uVar9 = 0;
            cVar5 = atbm_internal_channel_auto_select(param_1,&local_20);
            if (cVar5 == '\0') goto LAB_00166e40;
            goto LAB_00166e44;
          }
        }
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar1;
      } while ((int)uVar1 < *(int *)((long)plVar11 + 0x14));
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 2);
LAB_00166e40:
  uVar9 = 0xffffffa1;
LAB_00166e44:
  if (local_10 != 0) {
    atbm_mem_free();
  }
  return uVar9;
}

