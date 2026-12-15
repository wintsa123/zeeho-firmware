// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: FUN_001054a0
// address: 0x1054a0
// body: available
// range: 0x1054a0-0x1054eb inclusive
// range: 0x1054f0-0x1055ab inclusive
// range: 0x1055b0-0x10569b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001054a0(long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_4 [2];
  short local_2;
  
  uVar6 = 1;
  _mcount();
  lVar7 = *(long *)(param_1 + 0xd0);
  lVar8 = *(long *)(lVar7 + 8);
  *(undefined4 *)(lVar7 + 0xf4) = 0;
  uVar4 = *(uint *)(lVar8 + 0x4b8);
  if (uVar4 != 0) {
    do {
      plVar3 = *(long **)(*(long *)(lVar7 + 0x1f8) + (ulong)(uVar6 - 1) * 8);
      lVar5 = *plVar3;
      if (lVar5 != 0) {
        if ((*(byte *)(lVar5 + 0x484) & 1) != 0) {
          plVar3 = plVar3 + 1;
          if (*(long *)(lVar5 + 0xe8) == 0) {
            dev_warn(plVar3,"device %s not suspended yet\n",*(undefined8 *)(lVar5 + 0xa8));
          }
          else {
            dev_warn(plVar3,"device %s not suspended yet\n");
          }
          if ((param_2 & 0x400) != 0) {
            return 0xfffffff0;
          }
        }
        if ((*(long *)(lVar5 + 0x370) == 0) || (*(int *)(lVar5 + 0x4b8) == 0)) {
          iVar2 = 0;
          uVar4 = *(byte *)(lVar5 + 0x4d8) & 1;
        }
        else {
          iVar2 = 0;
          uVar4 = *(byte *)(lVar5 + 0x4d8) & 1;
          lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x370) + 0x98) + 0xd0);
          if (lVar5 != 0) {
            iVar2 = *(int *)(lVar5 + 0xf4);
          }
        }
        *(uint *)(lVar7 + 0xf4) = *(int *)(lVar7 + 0xf4) + iVar2 + uVar4;
        uVar4 = *(uint *)(lVar8 + 0x4b8);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 <= uVar4);
  }
  if ((*(byte *)(lVar8 + 0x4d8) & 1) != 0) {
    if (((*(byte *)(lVar7 + 0xf8) >> 4 & 1) == 0) || (*(int *)(*(long *)(lVar7 + 8) + 0x4b8) < 1)) {
      if (*(char *)(lVar8 + 0x34e) != '\x03') goto LAB_001055cc;
    }
    else {
      iVar2 = 1;
      do {
        iVar1 = iVar2 + 1;
        iVar2 = FUN_00101b88(lVar7,iVar2,0,auStack_4,&local_2,0);
        if ((iVar2 == 0) && (local_2 != 0)) {
          if ((param_2 >> 10 & 1) != 0) {
            return 0xfffffff0;
          }
          pm_wakeup_event(lVar8 + 0x98,2000);
          break;
        }
        iVar2 = iVar1;
      } while (iVar1 <= *(int *)(*(long *)(lVar7 + 8) + 0x4b8));
      if ((*(char *)(lVar8 + 0x34e) != '\x03') || ((*(byte *)(lVar8 + 0x4d8) & 1) == 0))
      goto LAB_001055cc;
      uVar4 = *(uint *)(lVar8 + 0x4b8);
    }
    if (uVar4 != 0) {
      uVar6 = 1;
      do {
        uVar4 = uVar6 | 0x700;
        uVar6 = uVar6 + 1;
        FUN_00101240(lVar8,uVar4,0x1b);
      } while (uVar6 <= *(uint *)(lVar8 + 0x4b8));
    }
  }
LAB_001055cc:
  FUN_00105370(lVar7,2);
  return 0;
}

