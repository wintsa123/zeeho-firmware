// 功能：功能未能确认；可见对 zip_source_read、zip_source_stat 的调用。
// rea decompile_all
// name: FUN_0010c644
// address: 0x10c644
// body: available
// range: 0x10c644-0x10c89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010c644(undefined8 param_1,int *param_2,ulong *param_3,ulong param_4,undefined4 param_5)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint local_40 [6];
  long local_28;
  int local_10;
  
  switch(param_5) {
  case 0:
    param_2[8] = 0;
    param_2[9] = 0;
    break;
  case 1:
    uVar2 = zip_source_read(param_1,param_3);
    if (-1 < (long)uVar2) {
      uVar3 = *(ulong *)(param_2 + 8);
      if (uVar2 == 0) {
        if (*(ulong *)(param_2 + 10) == uVar3) {
          param_2[1] = 1;
          *(ulong *)(param_2 + 6) = *(ulong *)(param_2 + 10);
          if (*param_2 != 0) {
            iVar1 = zip_source_stat(param_1,local_40);
            if (iVar1 < 0) goto LAB_0010c6ac;
            if (((local_40[0] >> 5 & 1) == 0) || (local_10 == param_2[0xc])) {
              if (((local_40[0] >> 2 & 1) == 0) || (local_28 == *(long *)(param_2 + 6)))
              goto LAB_0010c768;
              uVar5 = 0x15;
            }
            else {
              uVar5 = 7;
            }
            goto LAB_0010c718;
          }
        }
      }
      else if ((param_2[1] == 0) && (uVar3 <= *(ulong *)(param_2 + 10))) {
        for (uVar3 = *(ulong *)(param_2 + 10) - uVar3; uVar3 < uVar2; uVar3 = uVar3 + uVar6) {
          uVar6 = uVar2 - uVar3;
          if (0xffffffff < uVar6) {
            uVar6 = 0xffffffff;
          }
          iVar1 = crc32(param_2[0xc],(long)param_3 + uVar3,uVar6 & 0xffffffff);
          param_2[0xc] = iVar1;
          *(ulong *)(param_2 + 10) = *(long *)(param_2 + 10) + uVar6;
        }
      }
LAB_0010c768:
      *(ulong *)(param_2 + 8) = *(long *)(param_2 + 8) + uVar2;
      return uVar2;
    }
    goto LAB_0010c6ac;
  case 2:
    break;
  case 3:
    if (param_2[1] != 0) {
      uVar2 = *(ulong *)(param_2 + 6);
      iVar1 = param_2[0xc];
      param_3[3] = uVar2;
      param_3[4] = uVar2;
      *(int *)(param_3 + 6) = iVar1;
      *(undefined4 *)((long)param_3 + 0x34) = 0;
      *param_3 = *param_3 | 0xec;
    }
    break;
  case 4:
    uVar2 = zip_error_to_data(param_2 + 2,param_3);
    return uVar2;
  case 5:
    free(param_2);
    break;
  case 6:
    if (param_4 < 0x10) {
      uVar5 = 0x12;
      goto LAB_0010c718;
    }
    if (param_3 == (ulong *)0x0) {
      return 0xffffffffffffffff;
    }
    iVar1 = zip_source_seek(param_1,*param_3,(int)param_3[1]);
    if ((-1 < iVar1) && (lVar4 = zip_source_tell(param_1), -1 < lVar4)) {
      *(long *)(param_2 + 8) = lVar4;
      return 0;
    }
    goto LAB_0010c6ac;
  case 7:
    return *(ulong *)(param_2 + 8);
  default:
    uVar5 = 0x1c;
LAB_0010c718:
    zip_error_set(param_2 + 2,uVar5,0);
    return 0xffffffffffffffff;
  case 0xe:
    uVar2 = FUN_0010ddcc(param_1,0x10c688,param_4);
    if (-1 < (long)uVar2) {
      uVar3 = zip_source_make_command_bitmap(8,9,10,0xc,0xd,0xf,0x10,0xffffffff);
      return uVar2 & (uVar3 ^ 0xffffffffffffffff);
    }
LAB_0010c6ac:
    FUN_00106be0(param_2 + 2,param_1);
    return 0xffffffffffffffff;
  }
  return 0;
}

