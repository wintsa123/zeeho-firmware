// 功能：功能未能确认；可见对 cstrConstruct、cstrGetSzStrNoNULL 的调用。
// rea decompile_all
// name: FUN_0042b1a0
// address: 0x42b1a0
// body: available
// range: 0x42b1a0-0x42b507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042b1a0(long param_1,long *param_2,char param_3,char param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  byte local_1;
  
  iVar1 = cstrConstruct(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0042adc8(param_1,&local_1);
    if (iVar1 == 0) {
      if (*(long *)(param_1 + 0x268) != 0) {
        uVar3 = cstrGetSzStrNoNULL();
        dbgprintf("readLine: have previous line segment: \'%s\'\n",uVar3);
        iVar1 = cstrAppendCStr(*param_2,*(undefined8 *)(param_1 + 0x268));
        if (iVar1 != 0) goto LAB_0042b2b0;
        rsCStrDestruct(param_1 + 0x268);
      }
      if (param_3 == '\0') {
        do {
          if (local_1 == 10) {
            if ((param_5 != 0) && (param_5 < (uint)*(undefined8 *)(*param_2 + 0x10))) {
              dbgprintf("Truncate long line at %u, mode %d\n",param_5,0);
              rsCStrTruncate(*param_2,(int)*(undefined8 *)(*param_2 + 0x10) - param_5);
              cstrAppendChar(*param_2,10);
            }
            lVar4 = ((long *)*param_2)[2];
            if (lVar4 == 0) {
              return 0;
            }
            *(undefined1 *)(*(long *)*param_2 + lVar4) = 0;
            return 0;
          }
          iVar1 = cstrAppendChar(*param_2,local_1);
          if (iVar1 != 0) break;
          iVar1 = FUN_0042adc8(param_1,&local_1);
          if (iVar1 == -0x7ea) {
            iVar2 = rsCStrConstructFromCStr(param_1 + 0x268,*param_2);
            iVar1 = -0x7ea;
            if (iVar2 != 0) {
              iVar1 = iVar2;
            }
            break;
          }
        } while (iVar1 == 0);
      }
      else if (param_3 == '\x01') {
        while( true ) {
          while (lVar4 = *param_2, local_1 != 10) {
            iVar1 = cstrAppendChar();
            if ((iVar1 != 0) || (iVar1 = FUN_0042adc8(param_1,&local_1), iVar1 != 0))
            goto LAB_0042b2b0;
            *(undefined1 *)(param_1 + 0x58) = 0;
          }
          if (*(long *)(lVar4 + 0x10) == 0) goto LAB_0042b384;
          if (*(char *)(param_1 + 0x58) != '\0') {
            uVar3 = 4;
            if (param_4 == '\0') {
              uVar3 = 1;
            }
            rsCStrTruncate(lVar4,uVar3);
            goto LAB_0042b384;
          }
          if (param_4 == '\0') {
            iVar1 = cstrAppendChar();
          }
          else {
            iVar1 = rsCStrAppendStrWithLen(lVar4,&DAT_0045e1d7,4);
          }
          if ((iVar1 != 0) || (iVar1 = FUN_0042adc8(param_1,&local_1), iVar1 != 0)) break;
          *(undefined1 *)(param_1 + 0x58) = 1;
        }
      }
      else {
        if (param_3 != '\x02') {
LAB_0042b33c:
          return 0;
        }
        do {
          while( true ) {
            lVar4 = *param_2;
            uVar5 = (uint)local_1;
            if (*(long *)(lVar4 + 0x10) == 0) {
              if (uVar5 != 10) goto LAB_0042b444;
              goto LAB_0042b398;
            }
            if (*(char *)(param_1 + 0x58) == '\0') break;
            if (local_1 != 0x20 && local_1 != 9) {
              *(uint *)(param_1 + 0xa8) = uVar5;
              *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + -1;
              uVar3 = 4;
              if (param_4 == '\0') {
                uVar3 = 1;
              }
              rsCStrTruncate(*param_2,uVar3);
              if ((param_5 != 0) && (param_5 < (uint)*(undefined8 *)(*param_2 + 0x10))) {
                dbgprintf("Truncate long line at %u, mode %d\n",param_5,2);
                rsCStrTruncate(*param_2,(int)*(undefined8 *)(*param_2 + 0x10) - param_5);
                cstrAppendChar(*param_2,10);
              }
LAB_0042b384:
              lVar4 = ((long *)*param_2)[2];
              if (lVar4 != 0) {
                *(undefined1 *)(*(long *)*param_2 + lVar4) = 0;
              }
LAB_0042b398:
              *(undefined1 *)(param_1 + 0x58) = 0;
              goto LAB_0042b33c;
            }
            iVar1 = cstrAppendChar();
            if ((iVar1 != 0) || (iVar1 = FUN_0042adc8(param_1,&local_1), iVar1 != 0))
            goto LAB_0042b2b0;
            *(undefined1 *)(param_1 + 0x58) = 0;
          }
          if (uVar5 == 10) {
            *(undefined1 *)(param_1 + 0x58) = 1;
            if (param_4 == '\0') {
              lVar4 = *param_2;
              goto LAB_0042b444;
            }
            iVar1 = rsCStrAppendStrWithLen(*param_2,&DAT_0045e1d7,4);
          }
          else {
LAB_0042b444:
            iVar1 = cstrAppendChar(lVar4);
          }
        } while ((iVar1 == 0) && (iVar1 = FUN_0042adc8(param_1,&local_1), iVar1 == 0));
      }
    }
  }
LAB_0042b2b0:
  if (*param_2 != 0) {
    if (0 < (int)*(undefined8 *)(*param_2 + 0x10)) {
      rsCStrConstructFromCStr(param_1 + 0x268);
    }
    rsCStrDestruct(param_2);
  }
  return iVar1;
}

