// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0032ab80
// address: 0x32ab80
// body: available
// range: 0x32ab80-0x32ad0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0032ab80(short *param_1,int *param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  bool bVar3;
  ushort *puVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  int local_4;
  
  iVar7 = -1;
  uVar8 = 0;
  *param_2 = -1;
  do {
    puVar4 = (ushort *)
             FUN_0032a5a8(param_1 + (ulong)((ushort)(*param_1 - 0x8bU) < 2 ||
                                           (ushort)(*param_1 - 0x86U) < 2) + 2,1);
    uVar2 = *puVar4;
    uVar6 = (uint)uVar2;
    if (uVar2 < 0x32) {
      if (uVar2 < 0x30) {
        if (uVar2 < 0x25) {
          if ((uVar6 < 0x23) && (uVar6 != 0x1d)) {
            if (uVar6 != 0x1e) {
              return 0;
            }
            goto LAB_0032ac88;
          }
        }
        else if (uVar2 == 0x29) {
          puVar4 = puVar4 + 1;
        }
        else if (uVar6 != 0x2b) {
          return 0;
        }
        if (param_3 == 0) {
          return 0;
        }
        uVar5 = (ulong)puVar4[1];
        if (iVar7 != -1) {
LAB_0032ac54:
          bVar3 = (int)uVar8 == (int)uVar5;
          goto LAB_0032acd8;
        }
        iVar7 = 0;
      }
      else {
LAB_0032ac88:
        if (param_3 == 0) {
          return 0;
        }
        uVar5 = (ulong)puVar4[1];
        if (iVar7 != -1) goto LAB_0032ac54;
        iVar7 = 1;
      }
    }
    else {
      if (uVar6 < 0x88) {
        if (uVar6 < 0x82) {
          if (uVar6 != 0x38) {
            if (uVar6 == 0x7e) goto LAB_0032acac;
            if (uVar6 != 0x36) {
              return 0;
            }
            puVar4 = puVar4 + 1;
          }
          goto LAB_0032ac88;
        }
      }
      else if (1 < uVar6 - 0x8b) {
        return 0;
      }
LAB_0032acac:
      iVar1 = param_3;
      if (uVar6 == 0x7e) {
        iVar1 = param_3 + 1;
      }
      uVar5 = FUN_0032ab80(puVar4,&local_4,iVar1);
      if (local_4 < 0) {
        return 0;
      }
      if (iVar7 == -1) {
        iVar7 = local_4;
        goto LAB_0032acdc;
      }
      if ((int)uVar8 != (int)uVar5) {
        return 0;
      }
      bVar3 = local_4 == iVar7;
LAB_0032acd8:
      if (!bVar3) {
        return 0;
      }
    }
LAB_0032acdc:
    param_1 = param_1 + (ushort)param_1[1];
    if (*param_1 != 0x78) {
      *param_2 = iVar7;
      return uVar5;
    }
    uVar8 = uVar5 & 0xffffffff;
  } while( true );
}

