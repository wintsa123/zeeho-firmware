// 功能：功能未能确认；可见对 OPENSSL_gmtime_adj 的调用。
// rea decompile_all
// name: asn1_generalizedtime_to_tm
// address: 0x2b9f08
// body: available
// range: 0x2b9f08-0x2ba20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool asn1_generalizedtime_to_tm(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  if (param_2[1] != 0x18) {
    return false;
  }
  iVar2 = *param_2;
  if (iVar2 < 0xd) {
    return false;
  }
  pbVar10 = *(byte **)(param_2 + 2);
  lVar8 = 0;
  pbVar9 = pbVar10;
  iVar4 = 0;
  while( true ) {
    if (9 < (*pbVar9 - 0x30 & 0xff)) {
      return false;
    }
    if (iVar2 < iVar4 + 1) {
      return false;
    }
    if (9 < (pbVar9[1] - 0x30 & 0xff)) {
      return false;
    }
    iVar5 = iVar4 + 2;
    iVar1 = (uint)pbVar9[1] + (*pbVar9 - 0x30) * 10;
    iVar3 = iVar1 + -0x30;
    if (iVar2 < iVar5) {
      return false;
    }
    if (iVar3 < (int)(&DAT_0030e8a0)[lVar8]) {
      return false;
    }
    if ((int)(&DAT_0030e8d0)[lVar8] < iVar3) {
      return false;
    }
    iVar7 = (int)lVar8;
    if (param_1 == (int *)0x0) break;
    if (iVar7 == 3) {
      param_1[3] = iVar3;
    }
    else if (iVar7 < 4) {
      if (iVar7 == 1) {
        param_1[5] = param_1[5] + iVar3;
      }
      else {
        if (iVar7 != 2) {
LAB_002ba0f0:
          param_1[5] = iVar3 * 100 + -0x76c;
          break;
        }
        param_1[4] = iVar1 + -0x31;
      }
    }
    else if (iVar7 == 5) {
      param_1[1] = iVar3;
    }
    else {
      if (4 < iVar7) {
        if (iVar7 != 6) goto LAB_002ba0f0;
        *param_1 = iVar3;
        goto LAB_002b9fdc;
      }
      param_1[2] = iVar3;
    }
LAB_002ba108:
    if ((iVar7 == 5) && (pbVar9[2] == 0x5a || (pbVar9[2] - 0x2b & 0xfd) == 0)) {
      if (param_1 != (int *)0x0) {
        *param_1 = 0;
      }
      goto LAB_002b9fdc;
    }
    lVar8 = lVar8 + 1;
    pbVar9 = pbVar9 + 2;
    iVar4 = iVar5;
  }
  if (iVar7 != 6) goto LAB_002ba108;
LAB_002b9fdc:
  bVar6 = pbVar10[iVar5];
  if (bVar6 == 0x2e) {
    iVar1 = iVar4 + 3;
    if (iVar2 < iVar1) {
      return false;
    }
    if (9 < (byte)(pbVar10[iVar1] - 0x30)) {
      return false;
    }
    lVar8 = (long)(iVar4 + 4);
    do {
      bVar6 = pbVar10[lVar8];
      iVar5 = (int)lVar8;
      lVar8 = lVar8 + 1;
    } while ((byte)(bVar6 - 0x30) < 10 && iVar5 <= iVar2);
    if (iVar1 == iVar5) {
      return false;
    }
  }
  if (bVar6 == 0x5a) {
    iVar5 = iVar5 + 1;
LAB_002ba17c:
    return iVar2 == iVar5;
  }
  if ((bVar6 - 0x2b & 0xfd) == 0) {
    iVar4 = -1;
    if (bVar6 == 0x2d) {
      iVar4 = 1;
    }
    if ((((iVar5 + 4 < iVar2) && ((pbVar10[iVar5 + 1] - 0x30 & 0xff) < 10)) &&
        ((pbVar10[iVar5 + 2] - 0x30 & 0xff) < 10)) &&
       (iVar1 = (uint)pbVar10[iVar5 + 2] + (pbVar10[iVar5 + 1] - 0x30) * 10 + -0x30, iVar1 < 0xd)) {
      iVar1 = iVar1 * 0xe10;
      if (param_1 == (int *)0x0) {
        iVar1 = 0;
      }
      if ((((pbVar10[iVar5 + 3] - 0x30 & 0xff) < 10) && ((pbVar10[iVar5 + 4] - 0x30 & 0xff) < 10))
         && (iVar3 = (uint)pbVar10[iVar5 + 4] + (pbVar10[iVar5 + 3] - 0x30) * 10 + -0x30,
            iVar3 < 0x3c)) {
        iVar5 = iVar5 + 5;
        iVar3 = iVar1 + iVar3 * 0x3c;
        if (param_1 == (int *)0x0) {
          iVar3 = iVar1;
        }
        if ((iVar3 == 0) ||
           (iVar4 = OPENSSL_gmtime_adj(param_1,0,(long)(iVar4 * iVar3)), iVar4 != 0))
        goto LAB_002ba17c;
      }
    }
  }
  else if (bVar6 == 0) goto LAB_002ba17c;
  return false;
}

