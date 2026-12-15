// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00195418
// address: 0x195418
// body: available
// range: 0x195418-0x1956fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00195418(long param_1,long param_2,int param_3,long param_4)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  int extraout_w8;
  ulong uVar8;
  long lVar9;
  int local_c;
  long local_8;
  
  do {
    if (*(int *)(param_1 + 0x34) != 0) {
      return;
    }
    local_c = 0;
    uVar8 = (ulong)*(ushort *)(*(long *)(param_2 + 0x60) + 4);
    lVar7 = param_2 + uVar8 * 0x78 + 0x68;
    local_8 = lVar7;
    if (param_3 == 0) {
LAB_001956a0:
      (**(code **)(param_2 + uVar8 * 0x78 + 0x90))(param_1,lVar7,&local_c);
    }
    else {
      lVar5 = param_2 + uVar8 * 0x78;
      lVar9 = *(long *)(lVar5 + 0xb8);
      if (lVar9 == 0) goto LAB_001956a0;
      uVar1 = *(uint *)(lVar5 + 0x70);
      if ((uVar1 >> 1 & 1) == 0) {
        iVar4 = *(int *)(lVar5 + 0x74);
        while (((*(int *)(param_1 + 0x34) == 0 && (*(int *)(lVar9 + 0x14) == 0)) &&
               (*(long *)(lVar9 + 0x20) < param_4))) {
          iVar4 = *(int *)(lVar9 + 0x1c);
          FUN_00194474(param_1,lVar9,0);
        }
        lVar5 = param_2 + uVar8 * 0x78;
        if (iVar4 <= *(int *)(lVar5 + 0x74)) goto LAB_0019567c;
        if (*(int *)(*(long *)(lVar5 + 0x68) + 8) < iVar4) {
LAB_001954e0:
          *(undefined4 *)(param_1 + 0x34) = 0x10b;
        }
        else {
          sqlite3_free(*(undefined8 *)(lVar5 + 0x80));
          *(undefined8 *)(lVar5 + 0x80) = 0;
          *(int *)(lVar5 + 0x74) = iVar4 + -1;
          FUN_00194574(param_1,lVar7);
          if (*(int *)(param_1 + 0x34) == 0) {
            puVar6 = (undefined1 *)**(undefined8 **)(lVar5 + 0x78);
            uVar2 = CONCAT11(*puVar6,puVar6[1]);
            if (*(int *)((long)*(undefined8 **)(lVar5 + 0x78) + 0xc) <= (int)(uint)uVar2 ||
                uVar2 < 4) goto LAB_001954e0;
            uVar3 = FUN_00113324(puVar6 + uVar2,param_2 + uVar8 * 0x78 + 0xd0);
            *(uint *)(lVar5 + 0x88) = extraout_w8 + (uVar3 & 0xff);
            FUN_0012153c(param_1,lVar7);
          }
        }
      }
      else {
        while (((*(int *)(param_1 + 0x34) == 0 && (*(int *)(lVar9 + 0x14) == 0)) &&
               (param_4 < *(long *)(lVar9 + 0x20)))) {
          FUN_00195154(param_1,lVar9,0);
        }
        lVar5 = param_2 + uVar8 * 0x78;
        if (*(int *)(lVar5 + 0x74) <= *(int *)(lVar9 + 0x1c)) goto LAB_0019567c;
        *(int *)(lVar5 + 0x74) = *(int *)(lVar9 + 0x1c) + 1;
        FUN_00195310(param_1,lVar7);
      }
      while (lVar5 = param_2 + uVar8 * 0x78, *(long *)(lVar5 + 0x78) != 0) {
        lVar5 = *(long *)(lVar5 + 0xd0);
        if ((uVar1 & 2) == 0) {
          if (param_4 <= lVar5) break;
        }
        else if (lVar5 <= param_4) break;
        if (*(int *)(param_1 + 0x34) != 0) break;
LAB_0019567c:
        if (*(int *)(param_1 + 0x34) == 0) {
          (**(code **)(param_2 + uVar8 * 0x78 + 0x90))(param_1,lVar7,0);
        }
      }
    }
    if (((*(long *)(local_8 + 0x10) == 0) || (local_c != 0)) ||
       (iVar4 = FUN_001186e8(param_2,uVar8,&local_8), iVar4 != 0)) {
      FUN_0011b2a0(param_1,param_2,uVar8,1);
      uVar8 = (ulong)*(ushort *)(*(long *)(param_2 + 0x60) + 4);
      lVar7 = param_2 + uVar8 * 0x78;
      lVar5 = *(long *)(lVar7 + 0x78);
      *(bool *)(param_2 + 0x14) = lVar5 == 0;
      *(undefined8 *)(param_2 + 0x58) = *(undefined8 *)(lVar7 + 0xd0);
      local_8 = param_2 + uVar8 * 0x78 + 0x68;
      if (lVar5 == 0) {
        return;
      }
    }
    if ((*(char *)(param_2 + 0x50) == '\0') || (param_3 = 0, *(int *)(local_8 + 0x70) != 0)) {
      (**(code **)(param_2 + 0x40))(param_2);
      return;
    }
  } while( true );
}

