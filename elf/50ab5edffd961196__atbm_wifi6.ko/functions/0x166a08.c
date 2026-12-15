// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_dev_best_channel_scan_end_process
// address: 0x166a08
// body: available
// range: 0x166a08-0x166ba3 inclusive
// range: 0x166ba8-0x166bfb inclusive
// range: 0x166c00-0x166c8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
atbm_dev_best_channel_scan_end_process
          (long param_1,byte param_2,byte param_3,undefined8 param_4,long param_5)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  ulong uVar8;
  ushort uVar9;
  long lVar10;
  long lVar11;
  undefined4 uVar12;
  int iVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  ulong local_8;
  
  uVar9 = (ushort)param_3;
  _mcount();
  lVar10 = *(long *)(param_1 + 0x160);
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
  printk(&DAT_002c2478,atbm_log,0x40);
  local_10 = atbm_mem_alloc(0x40,0x24000c0);
  if (local_10 == 0) {
    return 0xffffffff;
  }
  uVar16 = 0;
  bVar3 = false;
  iVar13 = 0;
  do {
    plVar15 = *(long **)(*(long *)(lVar10 + 0x20) + (long)iVar13 * 8 + 0xf8);
    if ((plVar15 != (long *)0x0) && (iVar7 = *(int *)((long)plVar15 + 0x14), 0 < iVar7)) {
      uVar14 = 0;
      lVar11 = *plVar15;
      do {
        uVar17 = -(uVar14 >> 0x1f) & 0xffffffc000000000 | uVar14 << 6;
        if (bVar3) {
          if (bVar3) {
            uVar6 = *(ushort *)(lVar11 + uVar17 + 6);
            uVar2 = uVar6 & 0x1fff;
            goto LAB_00166b04;
          }
LAB_00166ac8:
          if (uVar9 <= (*(ushort *)(lVar11 + uVar17 + 6) & 0x1fff)) {
            *(int *)(param_5 + 0x100) = (int)uVar16;
            if ((char)local_8 == '\0') {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0x166c8c);
              (*pcVar4)();
            }
            cVar5 = atbm_internal_channel_auto_select(param_1,&local_20);
            uVar12 = 0xffffffa1;
            if (cVar5 != '\0') {
              uVar12 = 0;
            }
            goto LAB_00166bd0;
          }
          iVar7 = *(int *)((long)plVar15 + 0x14);
        }
        else {
          uVar6 = *(ushort *)(lVar11 + uVar17 + 6);
          uVar2 = uVar6 & 0x1fff;
          if (param_2 <= uVar2) {
LAB_00166b04:
            if ((uVar6 & 0x1ff3) == 0x22 || 0xa5 < uVar2) {
              printk(&DAT_002c2490,atbm_log);
              bVar3 = true;
              lVar11 = *plVar15;
            }
            else {
              uVar8 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
              lVar11 = param_5 + uVar8;
              *(char *)(param_5 + uVar8) = (char)uVar2;
              if ((*(uint *)(*plVar15 + uVar17 + 8) & 1) == 0) {
                *(char *)(local_10 + (local_8 & 0xff)) =
                     (char)*(undefined2 *)(*plVar15 + uVar17 + 6);
                local_8 = CONCAT71(local_8._1_7_,(char)local_8 + '\x01');
                printk(&DAT_002c24d8,atbm_log,*(ushort *)(*plVar15 + uVar17 + 6) & 0x1fff);
              }
              else {
                *(byte *)(lVar11 + 3) = *(byte *)(lVar11 + 3) | 1;
                printk(&DAT_002c24b8,atbm_log,*(ushort *)(*plVar15 + uVar17 + 6) & 0x1fff);
              }
              uVar16 = (ulong)((int)uVar16 + 1);
              bVar3 = true;
              lVar11 = *plVar15;
            }
            goto LAB_00166ac8;
          }
          if (uVar9 <= uVar2) break;
        }
        uVar1 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar1;
      } while ((int)uVar1 < iVar7);
    }
    iVar13 = iVar13 + 1;
    if (iVar13 == 2) {
      uVar12 = 0xffffffa1;
      printk(&DAT_002c24f0,atbm_log,(ushort)param_2,uVar9);
LAB_00166bd0:
      if (local_10 != 0) {
        atbm_mem_free();
      }
      return uVar12;
    }
  } while( true );
}

