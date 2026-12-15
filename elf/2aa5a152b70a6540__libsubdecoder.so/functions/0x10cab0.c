// 功能：功能未能确认；可见对 strlen、strncpy 的调用。
// rea decompile_all
// name: process_external_sub_control_symbols
// address: 0x10cab0
// body: available
// range: 0x10cab0-0x10ce87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_U8 * process_external_sub_control_symbols(OMX_U8 *curPtr,OMX_S32 subFormat)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  byte bVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  OMX_U8 dstBuf [1025];
  
                    /* Unresolved local var: OMX_U32 len@[???]
                       Unresolved local var: OMX_U32 i@[???]
                       Unresolved local var: OMX_U32 j@[???] */
  memset(dstBuf,0,0x401);
  sVar6 = strlen((char *)curPtr);
  uVar1 = (uint)sVar6;
  if (uVar1 == 0) {
    return curPtr;
  }
  strncpy((char *)dstBuf,(char *)curPtr,sVar6 & 0xffffffff);
  memset(curPtr,0,sVar6 & 0xffffffff);
  uVar8 = 0;
  do {
    uVar5 = (uint)uVar8;
    bVar7 = dstBuf[uVar8];
    if ((1 < (byte)(bVar7 - 0x22) &&
         (bVar7 != 0x3d &&
         (bVar7 != 0x5c && (bVar7 != 0x3a && (bVar7 != 0x7b && (bVar7 != 0x2c && bVar7 != 0x20))))))
       && (1 < (byte)(bVar7 + 0x83))) {
      if ((bVar7 != 0x4e) || ((dstBuf[uVar5 + 1] != 'T' || (dstBuf[uVar5 + 2] != 'P')))) {
        if (uVar1 <= uVar5) {
          return curPtr;
        }
        uVar11 = 0;
        uVar9 = 0;
        if (bVar7 == 0xd) goto LAB_0010cce8;
        break;
      }
      uVar5 = uVar5 + 2;
    }
    uVar8 = (ulong)(uVar5 + 1);
    if (uVar1 <= uVar5 + 1) {
      return curPtr;
    }
  } while( true );
LAB_0010cc00:
  iVar4 = (int)uVar8;
  iVar10 = (int)uVar11;
  if (bVar7 == 10) {
    curPtr[uVar11] = '\r';
    uVar8 = (ulong)(iVar4 + 1);
    uVar11 = (ulong)(iVar10 + 3);
    curPtr[iVar10 + 1] = '\n';
    curPtr[iVar10 + 2] = '\0';
  }
  else if ((bVar7 == 0x23) || (bVar7 < 0x20)) {
LAB_0010cccc:
    uVar8 = (ulong)(iVar4 + 1);
  }
  else if (bVar7 == 0x20) {
    if (dstBuf[iVar4 + 1U] == ' ') {
      uVar8 = (ulong)(iVar4 + 1U);
    }
    else {
LAB_0010cd50:
      curPtr[uVar11] = bVar7;
      uVar8 = (ulong)(iVar4 + 1);
      uVar11 = (ulong)(iVar10 + 1);
    }
  }
  else {
    if (bVar7 == 0x22 || bVar7 == 0x7d) goto LAB_0010cccc;
    if (bVar7 == 0x3c) {
      bVar2 = false;
      if (dstBuf[iVar4 + 1] == 'P') {
        bVar3 = false;
        if (dstBuf[iVar4 + 2] != '>') goto LAB_0010cc8c;
        curPtr[uVar11] = '\r';
        uVar8 = (ulong)(iVar4 + 3);
        uVar11 = (ulong)(iVar10 + 2);
        curPtr[iVar10 + 1] = '\n';
      }
      else {
        bVar3 = false;
        if (((dstBuf[iVar4 + 1] != 'b') || (bVar3 = false, dstBuf[iVar4 + 2] != 'r')) ||
           (bVar3 = false, dstBuf[iVar4 + 3] != '>')) goto LAB_0010cc8c;
        curPtr[uVar11] = '\r';
        uVar8 = (ulong)(iVar4 + 4);
        uVar11 = (ulong)(iVar10 + 2);
        curPtr[iVar10 + 1] = '\n';
      }
    }
    else {
      if (((bVar7 & 0xbf) != 0x3c && (bVar7 != 0x2f && bVar7 != 0x7e)) && (1 < (byte)(bVar7 + 0xa5))
         ) goto LAB_0010cd50;
      bVar2 = bVar7 == 0x5b;
      bVar3 = bVar7 == 0x5c;
LAB_0010cc8c:
      if (iVar4 == 0) {
        uVar8 = 1;
        curPtr[uVar11] = bVar7;
        uVar11 = (ulong)(iVar10 + 1);
      }
      else {
        uVar5 = iVar4 + 1;
        bVar7 = dstBuf[uVar5];
        if (bVar7 == 0x2f) {
          uVar9 = iVar4 + 2;
        }
        else {
          uVar9 = uVar5;
          if (bVar2) {
            if (((bVar7 == 0x62) && (dstBuf[iVar4 + 2] == 'r')) &&
               (uVar9 = iVar4 + 4, dstBuf[iVar4 + 3] != ']')) {
              uVar9 = uVar5;
            }
          }
          else if (bVar3) {
            uVar9 = iVar4 + 2;
            if ((bVar7 & 0xdf) != 0x4e) {
              uVar9 = uVar5;
            }
          }
        }
        curPtr[uVar11] = '\r';
        uVar8 = (ulong)uVar9;
        uVar11 = (ulong)(iVar10 + 2);
        curPtr[iVar10 + 1] = '\n';
      }
    }
  }
  while( true ) {
    uVar9 = (uint)uVar11;
    uVar5 = (uint)uVar8;
    if (uVar1 <= uVar5) {
      return curPtr;
    }
    bVar7 = dstBuf[uVar8];
    if (bVar7 != 0xd) break;
LAB_0010cce8:
    curPtr[uVar9] = '\r';
    curPtr[uVar9 + 1] = '\n';
    uVar11 = (ulong)(uVar9 + 3);
    curPtr[uVar9 + 2] = '\0';
    uVar9 = uVar5 + 2;
    if (dstBuf[uVar5 + 1] != '\n') {
      uVar9 = uVar5 + 1;
    }
    uVar8 = (ulong)uVar9;
  }
  goto LAB_0010cc00;
}

