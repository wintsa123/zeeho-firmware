// 功能：功能未能确认；可见对 __errno_location、copywin 的调用。
// rea decompile_all
// name: _nc_Refresh_Current_Field
// address: 0x106f64
// body: available
// range: 0x106f64-0x1071f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1071a0 to 0x103210 _nc_Position_Form_Cursor (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _nc_Refresh_Current_Field(long param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  uint *puVar5;
  long lVar6;
  uint uVar7;
  undefined4 uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  long lVar14;
  
  if (param_1 == 0) {
    puVar5 = (uint *)__errno_location();
    uVar7 = 0xfffffffe;
LAB_00106f88:
    *puVar5 = uVar7;
    return (ulong)uVar7;
  }
  lVar6 = *(long *)(param_1 + 0x38);
  if ((lVar6 == 0) || (puVar12 = *(ushort **)(param_1 + 0x48), puVar12 == (ushort *)0x0)) {
    puVar5 = (uint *)__errno_location();
    uVar7 = 0xffffffff;
    goto LAB_00106f88;
  }
  lVar14 = *(long *)(param_1 + 0x30);
  if ((lVar14 == 0) && (lVar14 = *(long *)(param_1 + 0x28), lVar14 == 0)) {
    lVar14 = *(long *)(_SP + 0x90);
  }
  if ((*(uint *)(puVar12 + 0x18) >> 2 & 1) == 0) goto LAB_0010716c;
  uVar2 = puVar12[1];
  if (((int)(short)uVar2 < *(int *)(puVar12 + 6)) ||
     ((int)(short)puVar12[2] < *(int *)(puVar12 + 8))) {
    iVar11 = (int)(short)uVar2;
    if (iVar11 + *(int *)(puVar12 + 0xc) == 1) {
      iVar11 = *(int *)(param_1 + 0xc);
      uVar3 = puVar12[2];
      if (iVar11 < *(int *)(param_1 + 0x14)) {
LAB_00107034:
        *(int *)(param_1 + 0x14) = iVar11;
      }
      else if (*(int *)(param_1 + 0x14) + (int)(short)uVar3 <= iVar11) {
        iVar11 = (iVar11 - (short)uVar3) + 1;
        goto LAB_00107034;
      }
      uVar10 = (ulong)(short)puVar12[3];
      uVar2 = puVar12[4];
      iVar13 = 0;
      uVar9 = uVar10 & 0xffffffff;
      iVar1 = (int)(short)uVar2 + (int)(short)uVar3;
      uVar8 = *(undefined4 *)(param_1 + 0x14);
LAB_0010705c:
      copywin(lVar6,lVar14,iVar13,uVar8,uVar9,(long)(short)uVar2,uVar10,iVar1 + -1,0);
    }
    else {
      iVar13 = *(int *)(param_1 + 0x10);
      iVar1 = iVar11 + iVar13;
      if (iVar11 < *(int *)(puVar12 + 6)) {
        iVar11 = *(int *)(param_1 + 8);
        if (iVar11 < iVar13) {
          uVar3 = *puVar12;
          *(int *)(param_1 + 0x10) = iVar11;
          *puVar12 = uVar3 | 2;
        }
        if (iVar1 <= iVar11) {
          uVar3 = *puVar12;
          *(int *)(param_1 + 0x10) = (iVar11 - (short)uVar2) + 1;
          *puVar12 = uVar3 | 2;
        }
        iVar13 = *(int *)(param_1 + 0x10);
        if ((*puVar12 >> 1 & 1) != 0) {
          *puVar12 = *puVar12 & 0xfffd;
          iVar11 = (short)uVar2 + iVar13;
          goto LAB_001070e0;
        }
        for (; iVar13 < iVar1; iVar13 = iVar13 + 1) {
          lVar6 = *(long *)(param_1 + 0x38);
          if ((((lVar6 == 0) || (*(short *)(lVar6 + 4) + 1 < iVar13)) || (iVar13 < 0)) ||
             (cVar4 = is_linetouched(lVar6,iVar13), cVar4 != '\0')) {
            iVar11 = iVar13;
            goto LAB_001071d0;
          }
        }
      }
      else {
        iVar11 = iVar1;
LAB_001070e0:
        if (iVar13 != iVar11) {
          uVar8 = 0;
          uVar2 = puVar12[4];
          iVar1 = (int)(short)puVar12[2] + (int)(short)uVar2;
          uVar9 = (ulong)(uint)(((short)puVar12[3] + iVar13) - *(int *)(param_1 + 0x10));
          uVar10 = (ulong)((((short)puVar12[3] + iVar11) - *(int *)(param_1 + 0x10)) - 1);
          lVar6 = *(long *)(param_1 + 0x38);
          goto LAB_0010705c;
        }
      }
    }
    lVar6 = lVar14;
  }
  wsyncup(lVar6);
LAB_0010716c:
  lVar6 = *(long *)(param_1 + 0x38);
  if (lVar6 == 0) {
    iVar11 = -1;
  }
  else {
    iVar11 = *(short *)(lVar6 + 4) + 1;
  }
  wtouchln(lVar6,0,iVar11,0);
  uVar9 = _nc_Position_Form_Cursor(param_1);
  return uVar9;
  while (iVar11 = iVar11 + 1, iVar11 < iVar1) {
LAB_001071d0:
    lVar6 = *(long *)(param_1 + 0x38);
    if (((lVar6 != 0) && (iVar11 <= *(short *)(lVar6 + 4) + 1)) &&
       ((-1 < iVar11 && (cVar4 = is_linetouched(lVar6,iVar11), cVar4 == '\0')))) break;
  }
  goto LAB_001070e0;
}

