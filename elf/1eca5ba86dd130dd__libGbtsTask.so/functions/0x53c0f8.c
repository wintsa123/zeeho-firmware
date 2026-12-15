// 功能：功能未能确认；可见对 strchr、strcpy 的调用。
// rea decompile_all
// name: FUN_0053c0f8
// address: 0x53c0f8
// body: available
// range: 0x53c0f8-0x53c3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0053c0f8(byte *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  undefined1 *puVar7;
  byte bVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  
  bVar1 = *param_1;
  uVar12 = (uint)bVar1;
  if (bVar1 == 0) {
    iVar9 = 3;
    iVar13 = 0;
  }
  else {
    bVar3 = false;
    pbVar10 = param_1;
    bVar8 = bVar1;
    do {
      bVar2 = bVar8 - 1;
      bVar4 = bVar8 == 0x5c;
      bVar5 = bVar8 == 0x22;
      pbVar10 = pbVar10 + 1;
      bVar8 = *pbVar10;
      bVar3 = (bool)(bVar3 | (bVar2 < 0x1f || (bVar4 || bVar5)));
    } while (bVar8 != 0);
    if (bVar3) {
      pcVar6 = strchr("\"\\\b\f\n\r\t",(uint)bVar1);
      pbVar10 = param_1;
      iVar9 = 0;
      do {
        if (pcVar6 == (char *)0x0) {
          bVar3 = 0x1f < uVar12;
          uVar12 = (uint)pbVar10[1];
          iVar13 = iVar9 + 6;
          if (bVar3) {
            iVar13 = iVar9 + 1;
          }
          if (uVar12 == 0) goto LAB_0053c1b4;
        }
        else {
          uVar12 = (uint)pbVar10[1];
          iVar13 = iVar9 + 2;
          if (pbVar10[1] == 0) goto LAB_0053c1b4;
        }
        pbVar10 = pbVar10 + 1;
        pcVar6 = strchr("\"\\\b\f\n\r\t",uVar12);
        iVar9 = iVar13;
      } while( true );
    }
    iVar13 = (int)pbVar10 - (int)param_1;
    iVar9 = iVar13 + 3;
  }
  if (param_2 == 0) {
    puVar7 = (undefined1 *)(*(code *)PTR_CsrPmemAlloc_00706f58)((long)iVar9);
  }
  else {
    puVar7 = (undefined1 *)FUN_0053bf20(param_2);
  }
  if (puVar7 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *puVar7 = 0x22;
  pcVar6 = strcpy(puVar7 + 1,(char *)param_1);
  pcVar6[iVar13] = '\"';
  pcVar6[(long)iVar13 + 1] = '\0';
  return puVar7;
LAB_0053c1b4:
  if (param_2 == 0) {
    puVar7 = (undefined1 *)(*(code *)PTR_CsrPmemAlloc_00706f58)((long)(iVar13 + 3));
  }
  else {
    puVar7 = (undefined1 *)FUN_0053bf20(param_2);
  }
  if (puVar7 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *puVar7 = 0x22;
  bVar1 = *param_1;
  pbVar10 = puVar7 + 1;
  do {
    if (bVar1 == 0) {
      pbVar10[1] = 0;
      *pbVar10 = 0x22;
      return puVar7;
    }
    if ((bVar1 == 0x22 || bVar1 < 0x20) || (bVar1 == 0x5c)) {
      *pbVar10 = 0x5c;
      bVar1 = *param_1;
      if (bVar1 == 0xc) {
        pbVar10[1] = 0x66;
        pbVar11 = pbVar10 + 2;
      }
      else {
        uVar12 = (uint)bVar1;
        if (bVar1 < 0xd) {
          if (uVar12 == 9) {
            pbVar11 = pbVar10 + 2;
            pbVar10[1] = 0x74;
          }
          else if (uVar12 == 10) {
            pbVar11 = pbVar10 + 2;
            pbVar10[1] = 0x6e;
          }
          else if (uVar12 == 8) {
            pbVar11 = pbVar10 + 2;
            pbVar10[1] = 0x62;
          }
          else {
LAB_0053c2e8:
            pbVar11 = pbVar10 + 6;
            sprintf((char *)(pbVar10 + 1),"u%04x",uVar12);
          }
        }
        else if (bVar1 == 0x22) {
          pbVar10[1] = 0x22;
          pbVar11 = pbVar10 + 2;
        }
        else if (bVar1 == 0x5c) {
          pbVar10[1] = 0x5c;
          pbVar11 = pbVar10 + 2;
        }
        else {
          if (bVar1 != 0xd) goto LAB_0053c2e8;
          pbVar10[1] = 0x72;
          pbVar11 = pbVar10 + 2;
        }
      }
    }
    else {
      *pbVar10 = bVar1;
      pbVar11 = pbVar10 + 1;
    }
    bVar1 = param_1[1];
    pbVar10 = pbVar11;
    param_1 = param_1 + 1;
  } while( true );
}

