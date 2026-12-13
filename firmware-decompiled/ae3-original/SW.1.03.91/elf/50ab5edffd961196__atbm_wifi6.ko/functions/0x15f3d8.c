// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_0015f3d8
// address: 0x15f3d8
// body: available
// range: 0x15f3d8-0x15f4bb inclusive
// range: 0x15f4c0-0x15f56b inclusive
// range: 0x15f570-0x15f5bb inclusive
// range: 0x15f5c0-0x15f5c3 inclusive
// range: 0x15f5c8-0x15f5fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015f3d8(long param_1,long param_2,uint param_3,long param_4,byte param_5)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  code *pcVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  long lVar8;
  uint local_90 [2];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x50);
  if (((param_2 == 0) || (*(long *)(lVar8 + 0x770) == 0)) || (*(int *)(lVar8 + 0x778) == 1)) {
    return -0x5f;
  }
  if (*(int *)(lVar8 + 0x624) != 0) {
    if (*(int *)(param_2 + 0x170) == 0) {
      printk(&DAT_002c1428,atbm_log,"atbm_set_frame_filter");
    }
    else {
      if (param_3 < 0xb) {
        local_90[0] = (uint)param_5;
        if ((param_5 & param_3 != 0) != 0) {
          puVar7 = (undefined2 *)((long)&local_88 + 6);
          local_88 = 0;
          local_80 = 0;
          puVar1 = (undefined2 *)(param_4 + (ulong)(param_3 - 1) * 8 + 9);
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          uStack_30 = 0;
          local_28 = 0;
          uStack_20 = 0;
          local_18 = 0;
          uStack_10 = 0;
          puVar6 = (undefined2 *)(param_4 + 1);
          local_8 = 0;
          do {
            while( true ) {
              uVar3 = *(undefined1 *)((long)puVar6 + -1);
              *puVar7 = *puVar6;
              *(undefined1 *)(puVar7 + -1) = uVar3;
              *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar6 + 1);
              uVar2 = *(uint *)((long)puVar6 + 3);
              if ((uVar2 & 1) == 0) break;
              *(undefined1 *)((long)puVar7 + -1) = 8;
LAB_0015f4c4:
              puVar6 = puVar6 + 4;
              puVar7 = puVar7 + 4;
              if (puVar6 == puVar1) goto LAB_0015f50c;
            }
            if ((uVar2 >> 1 & 1) == 0) {
              if ((uVar2 >> 2 & 1) == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0x15f5c4);
                (*pcVar4)();
              }
              *(undefined1 *)((long)puVar7 + -1) = 0x10;
              goto LAB_0015f4c4;
            }
            puVar6 = puVar6 + 4;
            *(undefined1 *)((long)puVar7 + -1) = 0x30;
            puVar7 = puVar7 + 4;
          } while (puVar6 != puVar1);
LAB_0015f50c:
          local_88 = (ulong)param_3;
          iVar5 = wsm_write_mib(lVar8,0x1004,&local_88,(ulong)param_3 * 8 + 4,
                                *(undefined4 *)(param_2 + 0x178));
          if (iVar5 != 0) {
            return iVar5;
          }
        }
        local_90[1] = 1;
        iVar5 = wsm_write_mib(lVar8,0x1005,local_90,8,*(undefined4 *)(param_2 + 0x178));
        return iVar5;
      }
      printk(&DAT_002c1448,atbm_log,"atbm_set_frame_filter",param_3);
    }
  }
  return -0x5f;
}

