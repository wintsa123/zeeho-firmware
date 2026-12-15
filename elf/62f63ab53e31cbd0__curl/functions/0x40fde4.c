// 功能：功能未能确认；可见对 fputc、strchr 的调用。
// rea decompile_all
// name: FUN_0040fde4
// address: 0x40fde4
// body: available
// range: 0x40fde4-0x410253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_0040fde4(undefined **param_1,undefined8 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined **ppuVar7;
  FILE *pFVar9;
  undefined **ppuVar8;
  char *pcVar10;
  undefined *puVar11;
  long lVar12;
  byte *pbVar13;
  int iVar14;
  FILE *__stream;
  byte *local_18;
  byte *local_10;
  undefined8 local_8;
  
  local_18 = (byte *)0x0;
  ppuVar8 = param_1;
  __stream = stdout;
LAB_0040fe28:
  do {
    while( true ) {
      while( true ) {
        if (param_3 == (byte *)0x0) {
          return ppuVar8;
        }
        bVar1 = *param_3;
        if (bVar1 == 0) {
          return (undefined **)0x0;
        }
        if (bVar1 == 0x25) break;
        if ((bVar1 != 0x5c) || (bVar2 = param_3[1], bVar2 == 0)) goto LAB_00410244;
        if (bVar2 == 0x72) {
          uVar4 = 0xd;
        }
        else if (bVar2 == 0x74) {
          uVar4 = 9;
        }
        else if (bVar2 == 0x6e) {
          uVar4 = 10;
        }
        else {
          fputc(0x5c,__stream);
          uVar4 = (uint)param_3[1];
        }
        uVar4 = fputc(uVar4,__stream);
        ppuVar8 = (undefined **)(ulong)uVar4;
        param_3 = param_3 + 2;
      }
      bVar2 = param_3[1];
      if (bVar2 != 0) break;
LAB_00410244:
      param_3 = param_3 + 1;
      uVar4 = fputc((uint)bVar1,__stream);
      ppuVar8 = (undefined **)(ulong)uVar4;
    }
    pbVar13 = param_3 + 2;
    if (bVar2 != 0x25) {
      if (bVar2 != 0x7b) {
        fputc(0x25,__stream);
        uVar4 = (uint)param_3[1];
        goto LAB_0040fe74;
      }
      pcVar6 = strchr((char *)param_3,0x7d);
      if (pcVar6 == (char *)0x0) {
        uVar4 = fputs("%{",__stream);
        ppuVar8 = (undefined **)(ulong)uVar4;
        param_3 = pbVar13;
      }
      else {
        cVar3 = *pcVar6;
        lVar12 = 0;
        *pcVar6 = '\0';
        do {
          if ((&PTR_s_url_effective_0041a698)[lVar12 * 2] == (undefined *)0x0) {
            pcVar10 = "curl: unknown --write-out variable: \'%s\'\n";
            pFVar9 = stderr;
            goto LAB_0040ff88;
          }
          iVar14 = (int)lVar12;
          iVar5 = curl_strequal(pbVar13);
          lVar12 = lVar12 + 1;
        } while (iVar5 == 0);
        ppuVar7 = (undefined **)(ulong)(*(int *)(&DAT_0041a6a0 + (long)iVar14 * 0x10) - 1U);
        ppuVar8 = ppuVar7;
        if (0x1f < *(int *)(&DAT_0041a6a0 + (long)iVar14 * 0x10) - 1U)
        goto switchD_0040ff30_default;
        ppuVar8 = (undefined **)
                  ((long)(short)(&switchD_0040ff30::switchdataD_0041a658)[(long)ppuVar7] * 4 +
                  0x40ff34);
        switch(ppuVar7) {
        case (undefined **)0x0:
          uVar4 = 3;
          goto LAB_0040fff0;
        case (undefined **)0x1:
          uVar4 = 4;
          goto LAB_0040fff0;
        case (undefined **)0x2:
          uVar4 = 5;
          goto LAB_0040fff0;
        case (undefined **)0x3:
          uVar4 = 0x21;
          goto LAB_0040fff0;
        case (undefined **)0x4:
          uVar4 = 6;
          goto LAB_0040fff0;
        case (undefined **)0x5:
          uVar4 = 0x11;
          goto LAB_0040fff0;
        case (undefined **)0x6:
          uVar4 = 8;
          goto LAB_00410070;
        case (undefined **)0x7:
          uVar4 = 7;
LAB_00410070:
          ppuVar8 = (undefined **)curl_easy_getinfo(param_1,uVar4 | 0x300000,&local_8);
          if ((int)ppuVar8 != 0) goto switchD_0040ff30_default;
          puVar11 = &DAT_0041a8de;
          goto LAB_0041000c;
        case (undefined **)0x8:
          uVar4 = 9;
          goto LAB_004100a4;
        case (undefined **)0x9:
          uVar4 = 10;
LAB_004100a4:
          ppuVar8 = (undefined **)curl_easy_getinfo(param_1,uVar4 | 0x300000,&local_8);
          if ((int)ppuVar8 != 0) goto switchD_0040ff30_default;
          puVar11 = &DAT_0041a8e3;
          goto LAB_0041000c;
        case (undefined **)0xa:
          uVar4 = 2;
          goto LAB_0040ff68;
        case (undefined **)0xb:
          uVar4 = 0x16;
LAB_0040ff68:
          ppuVar8 = (undefined **)curl_easy_getinfo(param_1,uVar4 | 0x200000,&local_10);
          if ((int)ppuVar8 != 0) goto switchD_0040ff30_default;
          pcVar10 = "%03ld";
          pbVar13 = local_10;
          goto LAB_0040ff84;
        case (undefined **)0xc:
          uVar4 = 0xb;
          break;
        case (undefined **)0xd:
          uVar4 = 0xc;
          break;
        case (undefined **)0xe:
          uVar4 = 1;
          goto LAB_0040ff3c;
        case (undefined **)0xf:
          uVar4 = 0x12;
          goto LAB_0040ff3c;
        case (undefined **)0x10:
          uVar4 = 0x1a;
          break;
        case (undefined **)0x11:
          uVar4 = 0x13;
LAB_0040fff0:
          ppuVar8 = (undefined **)curl_easy_getinfo(param_1,uVar4 | 0x300000,&local_8);
          if ((int)ppuVar8 == 0) {
            puVar11 = &DAT_0041a8d9;
LAB_0041000c:
            ppuVar8 = (undefined **)curl_mfprintf(local_8,__stream,puVar11);
          }
          goto switchD_0040ff30_default;
        case (undefined **)0x12:
          uVar4 = 0x14;
          break;
        case (undefined **)0x13:
          uVar4 = 0x1e;
          goto LAB_0040ff3c;
        case (undefined **)0x14:
          uVar4 = 0x1f;
LAB_0040ff3c:
          ppuVar8 = (undefined **)curl_easy_getinfo(param_1,uVar4 | 0x100000,&local_18);
          if (((int)ppuVar8 == 0) && (ppuVar8 = (undefined **)0x0, local_18 != (byte *)0x0)) {
            uVar4 = fputs((char *)local_18,__stream);
            ppuVar8 = (undefined **)(ulong)uVar4;
          }
          goto switchD_0040ff30_default;
        case (undefined **)0x15:
          uVar4 = 0xd;
          break;
        case (undefined **)0x16:
          uVar4 = 0x2f;
          break;
        case (undefined **)0x17:
          pbVar13 = (byte *)*param_2;
          if (pbVar13 == (byte *)0x0) goto switchD_0040ff30_default;
          goto LAB_00410114;
        case (undefined **)0x18:
          uVar4 = 0x20;
          goto LAB_00410128;
        case (undefined **)0x19:
          uVar4 = 0x28;
          break;
        case (undefined **)0x1a:
          uVar4 = 0x29;
          goto LAB_00410128;
        case (undefined **)0x1b:
          uVar4 = 0x2a;
          break;
        case (undefined **)0x1c:
          ppuVar8 = (undefined **)curl_easy_getinfo(param_1,0x20002e,&local_10);
          if ((int)ppuVar8 == 0) {
            if (local_10 + -1 < (byte *)0x3) {
              puVar11 = *(undefined **)(&DAT_0041a8b8 + (long)(local_10 + -1) * 8);
            }
            else {
              puVar11 = &DAT_00413310;
            }
            ppuVar8 = (undefined **)curl_mfprintf(__stream,puVar11);
          }
          goto switchD_0040ff30_default;
        case (undefined **)0x1d:
          uVar4 = 0x31;
LAB_00410128:
          ppuVar8 = (undefined **)curl_easy_getinfo(param_1,uVar4 | 0x100000,&local_18);
          if ((int)ppuVar8 != 0) goto switchD_0040ff30_default;
          pbVar13 = local_18;
LAB_00410114:
          pcVar10 = "%s";
          goto LAB_0040ff84;
        case (undefined **)0x1e:
          __stream = stdout;
          goto switchD_0040ff30_default;
        case (undefined **)0x1f:
          ppuVar8 = &PTR_strcspn_0042b000;
          __stream = stderr;
          goto switchD_0040ff30_default;
        }
        ppuVar8 = (undefined **)curl_easy_getinfo(param_1,uVar4 | 0x200000,&local_10);
        if ((int)ppuVar8 == 0) {
          pcVar10 = "%ld";
          pbVar13 = local_10;
LAB_0040ff84:
          pFVar9 = __stream;
LAB_0040ff88:
          ppuVar8 = (undefined **)curl_mfprintf(pFVar9,pcVar10,pbVar13);
        }
switchD_0040ff30_default:
        param_3 = (byte *)(pcVar6 + 1);
        *pcVar6 = cVar3;
      }
      goto LAB_0040fe28;
    }
    uVar4 = 0x25;
LAB_0040fe74:
    uVar4 = fputc(uVar4,__stream);
    ppuVar8 = (undefined **)(ulong)uVar4;
    param_3 = pbVar13;
  } while( true );
}

