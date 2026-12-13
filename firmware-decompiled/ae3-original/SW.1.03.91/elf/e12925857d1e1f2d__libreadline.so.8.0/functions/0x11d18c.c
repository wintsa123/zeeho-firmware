// 功能：功能未能确认；可见对 _rl_insert_char、fileno 的调用。
// rea decompile_all
// name: rl_insert_close
// address: 0x11d18c
// body: available
// range: 0x11d18c-0x11d3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 rl_insert_close(undefined8 param_1,uint param_2)

{
  undefined *__s;
  uint uVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  uint __c;
  uint uVar8;
  timeval local_90;
  fd_set local_80;
  
  if ((rl_explicit_arg != 0) || (rl_blink_matching_paren == 0)) {
    _rl_insert_char(param_1,param_2);
    return 0;
  }
  _rl_insert_char(1);
  (*(code *)rl_redisplay_function)();
  lVar3 = rl_line_buffer;
  __s = rl_basic_quote_characters;
  if (param_2 == 0x5d) {
    uVar8 = 0x5b;
  }
  else if (param_2 == 0x7d) {
    uVar8 = 0x7b;
  }
  else {
    if (param_2 != 0x29) {
      return 1;
    }
    uVar8 = 0x28;
  }
  uVar1 = 0;
  iVar7 = 1;
  lVar6 = (long)(rl_point + -2);
  do {
    if ((int)lVar6 < 0) {
      return 1;
    }
    __c = (uint)*(byte *)(lVar3 + lVar6);
    if (uVar1 == 0) {
      if (__s == (undefined *)0x0) {
LAB_0011d394:
        if (param_2 == __c) {
          iVar7 = iVar7 + 1;
        }
        else if ((__c == uVar8) && (iVar7 = iVar7 + -1, iVar7 == 0)) {
          lVar3 = 0;
          do {
            local_80.fds_bits[lVar3] = 0;
            lVar3 = lVar3 + 1;
          } while (lVar3 != 0x10);
          uVar1 = fileno(rl_instream);
          iVar2 = fileno(rl_instream);
          iVar7 = rl_point;
          uVar8 = uVar1 & 0x3f;
          if (-1 < (int)-uVar1) {
            uVar8 = -(-uVar1 & 0x3f);
          }
          uVar5 = -(ulong)((uint)(iVar2 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                  (ulong)(uint)(iVar2 / 0x40) << 3;
          rl_point = (int)lVar6;
          *(ulong *)((long)local_80.fds_bits + uVar5) =
               1L << ((ulong)uVar8 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar5);
          local_90.tv_sec = (__time_t)(DAT_00152d20 / 1000000);
          local_90.tv_usec = (__suseconds_t)(DAT_00152d20 % 1000000);
          (*(code *)rl_redisplay_function)();
          select(1,&local_80,(fd_set *)0x0,(fd_set *)0x0,&local_90);
          rl_point = iVar7;
          return 0;
        }
        goto LAB_0011d290;
      }
LAB_0011d378:
      pcVar4 = strchr(__s,__c);
      if (pcVar4 == (char *)0x0) {
        if (uVar1 == 0) goto LAB_0011d394;
      }
      else {
        uVar1 = __c;
      }
    }
    else {
      if (uVar1 != __c) {
        if (__s != (undefined *)0x0) goto LAB_0011d378;
        goto LAB_0011d36c;
      }
LAB_0011d290:
      uVar1 = 0;
    }
LAB_0011d36c:
    lVar6 = lVar6 + -1;
  } while( true );
}

