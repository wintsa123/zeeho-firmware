// 功能：功能未能确认；可见对 OPENSSL_gmtime_adj 的调用。
// rea decompile_all
// name: asn1_utctime_to_tm
// address: 0x2b99b0
// body: available
// range: 0x2b99b0-0x2b9c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool asn1_utctime_to_tm(int *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  
  if (param_2[1] != 0x17) {
    return false;
  }
  iVar1 = *param_2;
  if (iVar1 < 0xb) {
    return false;
  }
  pbVar9 = *(byte **)(param_2 + 2);
  lVar7 = 0;
  pbVar8 = pbVar9;
  iVar4 = 0;
  do {
    if (9 < (*pbVar8 - 0x30 & 0xff)) {
      return false;
    }
    if (iVar1 < iVar4 + 1) {
      return false;
    }
    if (9 < (pbVar8[1] - 0x30 & 0xff)) {
      return false;
    }
    iVar10 = iVar4 + 2;
    iVar5 = (uint)pbVar8[1] + (*pbVar8 - 0x30) * 10;
    iVar3 = iVar5 + -0x30;
    if (iVar1 < iVar10) {
      return false;
    }
    if (iVar3 < (int)(&DAT_0030e830)[lVar7]) {
      return false;
    }
    if ((int)(&DAT_0030e850)[lVar7] < iVar3) {
      return false;
    }
    iVar6 = (int)lVar7;
    if (param_1 == (int *)0x0) {
LAB_002b9bb0:
      if (iVar6 == 5) goto LAB_002b9a98;
    }
    else if (iVar6 == 3) {
      param_1[2] = iVar3;
    }
    else if (iVar6 < 4) {
      if (iVar6 == 1) {
        param_1[4] = iVar5 + -0x31;
      }
      else {
        if (iVar6 != 2) goto LAB_002b9ba0;
        param_1[3] = iVar3;
      }
    }
    else {
      if (iVar6 != 4) {
        if (iVar6 == 5) {
          *param_1 = iVar3;
          goto LAB_002b9a98;
        }
LAB_002b9ba0:
        iVar5 = iVar5 + 0x34;
        if (0x31 < iVar3) {
          iVar5 = iVar3;
        }
        param_1[5] = iVar5;
        goto LAB_002b9bb0;
      }
      param_1[1] = iVar3;
    }
    if ((iVar6 == 4) && (pbVar8[2] == 0x5a || (pbVar8[2] - 0x2b & 0xfd) == 0)) {
      if (param_1 != (int *)0x0) {
        *param_1 = 0;
      }
LAB_002b9a98:
      bVar2 = pbVar9[iVar10];
      if (bVar2 == 0x5a) {
        iVar10 = iVar4 + 3;
      }
      else if ((bVar2 - 0x2b & 0xfd) == 0) {
        iVar5 = -1;
        if (bVar2 == 0x2d) {
          iVar5 = 1;
        }
        if (iVar1 <= iVar4 + 6) {
          return false;
        }
        if (9 < (pbVar9[iVar4 + 3] - 0x30 & 0xff)) {
          return false;
        }
        if (9 < (pbVar9[iVar4 + 4] - 0x30 & 0xff)) {
          return false;
        }
        iVar3 = (uint)pbVar9[iVar4 + 4] + (pbVar9[iVar4 + 3] - 0x30) * 10 + -0x30;
        if (0xc < iVar3) {
          return false;
        }
        iVar3 = iVar3 * 0xe10;
        if (param_1 == (int *)0x0) {
          iVar3 = 0;
        }
        if (9 < (pbVar9[iVar4 + 5] - 0x30 & 0xff)) {
          return false;
        }
        if (9 < (pbVar9[iVar4 + 6] - 0x30 & 0xff)) {
          return false;
        }
        iVar6 = (uint)pbVar9[iVar4 + 6] + (pbVar9[iVar4 + 5] - 0x30) * 10 + -0x30;
        if (0x3b < iVar6) {
          return false;
        }
        iVar10 = iVar4 + 7;
        iVar4 = iVar3 + iVar6 * 0x3c;
        if (param_1 == (int *)0x0) {
          iVar4 = iVar3;
        }
        if ((iVar4 != 0) &&
           (iVar4 = OPENSSL_gmtime_adj(param_1,0,(long)(iVar5 * iVar4)), iVar4 == 0)) {
          return false;
        }
      }
      return iVar1 == iVar10;
    }
    lVar7 = lVar7 + 1;
    pbVar8 = pbVar8 + 2;
    iVar4 = iVar10;
  } while( true );
}

