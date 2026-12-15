// 功能：功能未能确认；可见对 uncompress、dbgprintf 的调用。
// rea decompile_all
// name: FUN_0011ee64
// address: 0x11ee64
// body: available
// range: 0x11ee64-0x11f207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011ee64(long param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *__ptr;
  long *plVar6;
  ushort **ppuVar7;
  code *pcVar8;
  ushort uVar9;
  char *pcVar10;
  long lVar11;
  byte *pbVar12;
  long local_8;
  
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 == 0) {
    iVar5 = -0x85f;
  }
  else {
    pcVar10 = *(char **)(param_1 + 0x70);
    if (*pcVar10 == 'z') {
      iVar4 = (*DAT_0016a9a0)();
      local_8 = (long)iVar4;
      __ptr = malloc(local_8 + 1);
      if (__ptr == (void *)0x0) {
        return -6;
      }
      iVar4 = uncompress(__ptr,&local_8,pcVar10 + 1,(long)iVar5 + -1);
      if (Debug != 0) {
        dbgprintf("Compressed message uncompressed with status %d, length: new %ld, old %d.\n",iVar4
                  ,local_8,iVar5 + -1);
      }
      if (iVar4 == 0) {
        MsgSetRawMsg(param_1,__ptr,local_8);
      }
      else {
        (*DAT_0016ab78)(0,0xffffffff,
                        "Uncompression of a message failed with return code %d - enable debug logging if you need further information. Message ignored."
                        ,iVar4);
      }
      free(__ptr);
    }
    if (Debug != 0) {
      uVar1 = *(uint *)(param_1 + 0x58);
      if ((uVar1 >> 6 & 1) == 0) {
        pcVar10 = (char *)getRcvFrom(param_1);
      }
      else {
        pcVar10 = "~NOTRESOLVED~";
      }
      dbgprintf("msg parser: flags %x, from \'%s\', msg \'%.60s\'\n",uVar1,pcVar10,
                *(undefined8 *)(param_1 + 0x70));
    }
    plVar6 = (long *)(*DAT_0016abf8)(_ourConf,param_1);
    if (plVar6 == (long *)0x0) {
      plVar6 = pDfltParsLst;
    }
    if (Debug != 0) {
      pcVar10 = " (the default list)";
      if (pDfltParsLst != plVar6) {
        pcVar10 = "";
      }
      dbgprintf("parse using parser list %p%s.\n",plVar6,pcVar10);
    }
    bVar3 = false;
    bVar2 = false;
    iVar5 = -3000;
    for (; plVar6 != (long *)0x0; plVar6 = (long *)plVar6[1]) {
      lVar11 = *plVar6;
      if ((*(char *)(lVar11 + 0x28) != '\0') && (!bVar2)) {
        iVar5 = FUN_0011e8a0(param_1);
        if (iVar5 != 0) {
          return iVar5;
        }
        if (*(char *)(lVar11 + 0x29) == '\0') {
          bVar2 = true;
        }
        else {
          bVar2 = bVar3;
          if (!bVar3) {
            if ((*(uint *)(param_1 + 0x58) >> 8 & 1) == 0) {
              pbVar12 = *(byte **)(param_1 + 0x70);
              if (*pbVar12 == 0x3c) {
                iVar5 = *(int *)(param_1 + 0x5c);
                uVar9 = 0;
                while (iVar5 = iVar5 + -1, 0 < iVar5) {
                  ppuVar7 = __ctype_b_loc();
                  pbVar12 = pbVar12 + 1;
                  if ((((*ppuVar7)[*pbVar12] >> 0xb & 1) == 0) || (0xbf < uVar9)) break;
                  uVar9 = uVar9 * 10 + -0x30 + (ushort)*pbVar12;
                }
                if (*pbVar12 == 0x3e) {
                  pbVar12 = pbVar12 + 1;
                  if (0xbf < uVar9) {
                    uVar9 = 199;
                  }
                }
                else {
                  uVar9 = 199;
                }
              }
              else {
                uVar9 = 0xd;
              }
              msgSetPRI(param_1,uVar9);
              if (uVar9 == 199) {
                iVar5 = 0;
              }
              else {
                iVar5 = (int)(short)((short)pbVar12 - (short)*(undefined8 *)(param_1 + 0x70));
              }
            }
            else {
              iVar5 = 0;
            }
            bVar2 = true;
            MsgSetAfterPRIOffs(param_1,iVar5);
          }
          bVar3 = bVar2;
        }
      }
      pcVar8 = *(code **)(*(long *)(lVar11 + 0x18) + 0xd0);
      if (pcVar8 == (code *)0x0) {
        iVar5 = (**(code **)(*(long *)(lVar11 + 0x18) + 0xd8))(param_1);
      }
      else {
        iVar5 = (*pcVar8)(*(undefined8 *)(lVar11 + 0x20),param_1);
      }
      if (Debug != 0) {
        dbgprintf("Parser \'%s\' returned %d\n",*(undefined8 *)(lVar11 + 0x10),iVar5);
      }
      if (iVar5 != -0x870) {
        if (iVar5 == 0) {
          *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xffffffef;
          return 0;
        }
        break;
      }
    }
    DAT_0016db90 = DAT_0016db90 + 1;
    if (1000 < DAT_0016db90) {
      (*DAT_0016ab78)(0,iVar5,
                      "Error: one message could not be processed by any parser, message is being discarded (start of raw msg: \'%.50s\')"
                      ,*(undefined8 *)(param_1 + 0x70));
    }
    if (Debug != 0) {
      dbgprintf("No parser could process the message (state %d), we need to discard it.\n",iVar5);
    }
  }
  return iVar5;
}

