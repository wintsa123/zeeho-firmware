// 功能：功能未能确认；可见对 dbgprintf、strchr 的调用。
// rea decompile_all
// name: DecodePRIFilter
// address: 0x11b294
// body: available
// range: 0x11b294-0x11b687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 DecodePRIFilter(byte *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  char acStack_8c8 [200];
  byte local_800 [2048];
  
  dbgprintf("Decoding traditional PRI filter \'%s\'\n",param_1);
  lVar7 = 0;
  do {
    *(undefined1 *)(param_2 + lVar7) = 0;
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x1a);
  do {
    if ((*param_1 & 0xdf) == 0 || *param_1 == 9) {
      return 0;
    }
    pbVar12 = param_1;
    do {
      bVar1 = *pbVar12;
      if (bVar1 == 0 || bVar1 == 9) break;
      pbVar12 = pbVar12 + 1;
    } while (bVar1 != 0x2e);
    lVar7 = 0;
    while( true ) {
      bVar1 = pbVar12[lVar7];
      pbVar13 = pbVar12 + lVar7;
      if (((bVar1 == 0) || (pcVar8 = strchr("\t ,;",(uint)bVar1), pcVar8 != (char *)0x0)) ||
         (lVar7 == 0x7ff)) break;
      local_800[lVar7] = bVar1;
      lVar7 = lVar7 + 1;
    }
    local_800[lVar7] = 0;
    if (bVar1 != 0) {
      while (pcVar8 = strchr(",;",(uint)*pbVar13), pcVar8 != (char *)0x0) {
        pbVar13 = pbVar13 + 1;
      }
    }
    if (local_800[0] == 0x21) {
      pbVar12 = local_800;
      while( true ) {
        pbVar12 = pbVar12 + 1;
        if (*pbVar12 == 0) break;
        pbVar12[-1] = *pbVar12;
      }
      pbVar12[-1] = 0;
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    bVar4 = local_800[0] != 0x3d;
    if (bVar4) {
      uVar5 = decodeSyslogName(local_800,&syslogPriNames);
    }
    else {
      uVar5 = decodeSyslogName(local_800 + 1,&syslogPriNames);
    }
    if ((int)uVar5 < 0) {
      pcVar8 = "unknown priority name \"%s\"";
LAB_0011b454:
      snprintf(acStack_8c8,200,pcVar8,local_800);
      (*DAT_00169bd8)(0,0xfffff448,"%s",acStack_8c8);
      return 0xfffff448;
    }
    bVar1 = (byte)(1 << (ulong)(uVar5 & 0x1f));
    while ((*param_1 != 0 && (pcVar8 = strchr("\t .;",(uint)*param_1), pcVar8 == (char *)0x0))) {
      lVar7 = 0;
      while( true ) {
        bVar9 = param_1[lVar7];
        pbVar12 = param_1 + lVar7;
        if (((bVar9 == 0) || (pcVar8 = strchr("\t ,;.",(uint)bVar9), pcVar8 != (char *)0x0)) ||
           (lVar7 == 0x7ff)) break;
        local_800[lVar7] = bVar9;
        lVar7 = lVar7 + 1;
      }
      local_800[lVar7] = 0;
      if (local_800[0] == 0x2a) {
        lVar7 = 0;
        do {
          if (uVar5 == 0x10) {
            bVar9 = 0xff;
            if (!bVar3) {
              bVar9 = 0;
            }
          }
          else if (bVar4) {
            if (uVar5 == 0xff) {
              bVar9 = 0;
              if (!bVar3) {
                bVar9 = 0xff;
              }
            }
            else {
              uVar10 = (uint)*(byte *)(param_2 + lVar7);
              uVar11 = 0;
              if (bVar3) {
                do {
                  uVar2 = uVar11 & 0x1f;
                  uVar11 = uVar11 + 1;
                  uVar10 = uVar10 & (1 << (ulong)uVar2 ^ 0xffffffffU);
                  bVar9 = (byte)uVar10;
                } while ((int)uVar11 <= (int)uVar5);
              }
              else {
                do {
                  uVar2 = 1 << (ulong)(uVar11 & 0x1f);
                  uVar11 = uVar11 + 1;
                  bVar9 = (byte)uVar2 | (byte)uVar10;
                  uVar10 = uVar2 & 0xff | uVar10;
                } while ((int)uVar11 <= (int)uVar5);
              }
            }
          }
          else {
            bVar9 = ~bVar1 & *(byte *)(param_2 + lVar7);
            if (!bVar3) {
              bVar9 = bVar1 | *(byte *)(param_2 + lVar7);
            }
          }
          *(byte *)(param_2 + lVar7) = bVar9;
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0x1a);
      }
      else {
        iVar6 = decodeSyslogName(local_800,&syslogFacNames);
        if (iVar6 < 0) {
          pcVar8 = "unknown facility name \"%s\"";
          goto LAB_0011b454;
        }
        lVar7 = (long)(iVar6 >> 3);
        if (uVar5 == 0x10) {
          bVar9 = -bVar3;
        }
        else if (bVar4) {
          if (uVar5 == 0xff) {
            bVar9 = -!bVar3;
          }
          else {
            uVar10 = (uint)*(byte *)(param_2 + lVar7);
            uVar11 = 0;
            if (bVar3) {
              do {
                uVar2 = uVar11 & 0x1f;
                uVar11 = uVar11 + 1;
                uVar10 = uVar10 & (1 << (ulong)uVar2 ^ 0xffffffffU);
                bVar9 = (byte)uVar10;
              } while ((int)uVar11 <= (int)uVar5);
            }
            else {
              do {
                uVar2 = 1 << (ulong)(uVar11 & 0x1f);
                uVar11 = uVar11 + 1;
                bVar9 = (byte)uVar2 | (byte)uVar10;
                uVar10 = uVar2 & 0xff | uVar10;
              } while ((int)uVar11 <= (int)uVar5);
            }
          }
        }
        else {
          bVar9 = ~bVar1 & *(byte *)(param_2 + lVar7);
          if (!bVar3) {
            bVar9 = bVar1 | *(byte *)(param_2 + lVar7);
          }
        }
        *(byte *)(param_2 + lVar7) = bVar9;
      }
      for (; param_1 = pbVar12, *pbVar12 == 0x2c || *pbVar12 == 0x20; pbVar12 = pbVar12 + 1) {
      }
    }
    param_1 = pbVar13;
  } while( true );
}

