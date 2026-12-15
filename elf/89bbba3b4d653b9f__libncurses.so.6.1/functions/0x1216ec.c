// 功能：功能未能确认；可见对 vidputs_sp、tparm 的调用。
// rea decompile_all
// name: FUN_001216ec
// address: 0x1216ec
// body: available
// range: 0x1216ec-0x1219b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001216ec(long param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((*(long *)(*(long *)(cur_term + 0x20) + 0x128) == 0) &&
     (*(long *)(*(long *)(cur_term + 0x20) + 0x3c8) == 0)) {
    for (lVar10 = 0; (int)lVar10 < param_3; lVar10 = lVar10 + 1) {
      FUN_00121394(param_1,param_2[lVar10]);
    }
  }
  else {
    for (; 0 < param_3; param_3 = param_3 - iVar6) {
      while( true ) {
        uVar3 = *param_2;
        uVar11 = (ulong)uVar3;
        if (param_3 == 1) {
          FUN_00121394(param_1,uVar11);
          return 0;
        }
        if (param_2[1] == uVar3) break;
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
        FUN_00121394(param_1,uVar11);
      }
      lVar10 = 2;
      do {
        iVar6 = (int)lVar10;
        if (param_3 <= iVar6) break;
        puVar1 = param_2 + lVar10;
        lVar10 = lVar10 + 1;
      } while (*puVar1 == uVar3);
      if (((*(long *)(*(long *)(cur_term + 0x20) + 0x128) == 0) ||
          (iVar6 <= *(int *)(param_1 + 0x380) + *(int *)(param_1 + 0x38c))) ||
         (cVar7 = FUN_001212e0(param_1,uVar11), cVar7 == '\0')) {
        if ((*(long *)(*(long *)(cur_term + 0x20) + 0x3c8) == 0) ||
           (iVar6 <= *(int *)(param_1 + 900))) {
          lVar10 = 0;
          do {
            puVar1 = param_2 + lVar10;
            lVar10 = lVar10 + 1;
            FUN_00121394(param_1,*puVar1);
          } while ((int)lVar10 < iVar6);
        }
        else {
          sVar4 = *(short *)(param_1 + 0x76);
          iVar2 = iVar6 + *(int *)(param_1 + 0x2f8);
          iVar5 = iVar6 - (uint)(sVar4 <= iVar2);
          if (((uVar3 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
            vidputs_sp(param_1,uVar3 & 0xffffff00,_nc_outch_sp);
          }
          uVar8 = uVar3;
          if ((((uVar3 >> 0x16 & 1) != 0) && (*(long *)(param_1 + 0x3f8) != 0)) &&
             (uVar8 = (uint)*(byte *)(*(long *)(param_1 + 0x3f8) + (uVar11 & 0xff) * 4), uVar8 == 0)
             ) {
            uVar8 = uVar3;
          }
          uVar9 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x3c8),uVar8 & 0xff,(long)iVar5
                       );
          tputs_sp(param_1,uVar9,1,_nc_outch_sp);
          *(int *)(param_1 + 0x2f8) = *(int *)(param_1 + 0x2f8) + iVar5;
          if (sVar4 <= iVar2) {
            FUN_00121394(param_1,uVar11);
          }
        }
      }
      else {
        if (((uVar3 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
          vidputs_sp(param_1,uVar3 & 0xffffff00,_nc_outch_sp);
        }
        uVar9 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x128),(long)iVar6);
        _nc_putp_sp(param_1,"erase_chars",uVar9);
        if (param_3 <= iVar6) {
          return 1;
        }
        FUN_00121380(param_1,*(undefined4 *)(param_1 + 0x2f4),iVar6 + *(int *)(param_1 + 0x2f8));
      }
      param_2 = param_2 + iVar6;
    }
  }
  return 0;
}

