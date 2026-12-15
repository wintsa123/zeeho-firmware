// 功能：功能未能确认；可见对 AudioOGGpack_readinit、AudioOGGpack_read 的调用。
// rea decompile_all
// name: AudioOGGaw_v_synthesis_headerin
// address: 0x108340
// body: available
// range: 0x108340-0x108577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 AudioOGGaw_v_synthesis_headerin(long param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined2 local_34;
  undefined1 auStack_30 [48];
  
  if (param_3 == (undefined8 *)0x0) {
    return 0xffffff7b;
  }
  AudioOGGpack_readinit(auStack_30,*param_3);
  iVar2 = AudioOGGpack_read(auStack_30,8);
  local_34 = 0;
  local_38 = 0;
  _v_readstring(auStack_30,&local_38,6);
  iVar3 = memcmp(&local_38,"vorbis",6);
  if (iVar3 == 0) {
    if (iVar2 == 3) {
      if (*(int *)(param_1 + 8) == 0) {
        return 0xffffff7b;
      }
      iVar2 = AudioOGGpack_read(auStack_30,0x20);
      if (-1 < iVar2) {
        lVar5 = alib_calloc(iVar2 + 1,1);
        param_2[3] = lVar5;
        _v_readstring(auStack_30,lVar5,iVar2);
        iVar2 = AudioOGGpack_read(auStack_30,0x20);
        *(int *)(param_2 + 2) = iVar2;
        if (-1 < iVar2) {
          lVar5 = 0;
          iVar3 = 0;
          lVar6 = alib_calloc(iVar2 + 1,8);
          *param_2 = lVar6;
          lVar6 = alib_calloc((int)param_2[2] + 1,4);
          param_2[1] = lVar6;
          if (0 < (int)param_2[2]) {
            do {
              lVar6 = lVar5 * 2;
              iVar3 = iVar3 + 1;
              iVar2 = AudioOGGpack_read(auStack_30,0x20);
              if (iVar2 < 0) goto LAB_00108550;
              lVar1 = *param_2;
              *(int *)(param_2[1] + lVar5) = iVar2;
              lVar5 = lVar5 + 4;
              uVar7 = alib_calloc(iVar2 + 1,1);
              *(undefined8 *)(lVar1 + lVar6) = uVar7;
              _v_readstring(auStack_30,*(undefined8 *)(*param_2 + lVar6),iVar2);
            } while (iVar3 < (int)param_2[2]);
          }
          iVar2 = AudioOGGpack_read(auStack_30,1);
          if (iVar2 == 1) {
            return 0;
          }
        }
      }
LAB_00108550:
      uVar4 = 0xffffff7b;
      AudioOGGaw_v_comment_clear(param_2);
    }
    else if (iVar2 == 5) {
      uVar4 = 0xffffff7b;
      if ((*(int *)(param_1 + 8) != 0) && (param_2[3] != 0)) {
        uVar4 = _vorbis_unpack_books(param_1,auStack_30);
      }
    }
    else {
      if (iVar2 != 1) {
        return 0xffffff7b;
      }
      uVar4 = 0xffffff7b;
      if ((*(int *)((long)param_3 + 0xc) != 0) && (*(int *)(param_1 + 8) == 0)) {
        uVar4 = _vorbis_unpack_info(param_1,auStack_30);
      }
    }
  }
  else {
    uVar4 = 0xffffff7c;
  }
  return uVar4;
}

