// 功能：功能未能确认；可见对 x_GetFreePos、x_ParseElem 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_AddSubDoc
// address: 0x319528
// body: available
// range: 0x319528-0x319af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_AddSubDoc(char const*, int) */

bool __thiscall ECSDK_MARKUP::CMarkup::x_AddSubDoc(CMarkup *this,char *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  byte *pbVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  int iVar16;
  byte *pbVar17;
  uint *puVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  uint local_98;
  uint local_64;
  undefined8 local_60;
  int local_58;
  uint local_54;
  undefined1 *local_50;
  ulong local_48;
  undefined1 local_40 [16];
  int local_30 [4];
  char *local_20;
  undefined4 local_18;
  undefined8 local_8;
  
  uVar2 = *(uint *)(this + 0x60);
  if ((uVar2 >> 4 & 1) != 0) {
    return false;
  }
  uVar21 = uVar2 & 0x10;
  if (((uint)param_2 >> 0xe & 1) == 0) {
    *(undefined8 *)(this + 0x28) = 0;
    **(undefined1 **)(this + 0x20) = 0;
    uVar2 = *(uint *)(this + 0x40);
    local_64 = *(uint *)(this + 0x44);
    local_58 = *(int *)(this + 0x5c);
    local_60 = (ulong)*(uint *)(this + 0x58) << 0x20;
  }
  else {
    if ((uVar2 >> 5 & 1) != 0) {
      return false;
    }
    *(undefined8 *)(this + 0x28) = 0;
    **(undefined1 **)(this + 0x20) = 0;
    local_60 = 0;
    uVar2 = *(uint *)(this + 0x44);
    local_58 = 0;
    if (uVar2 == 0) {
      return false;
    }
    local_64 = *(uint *)(this + 0x48);
  }
  local_50 = local_40;
  local_40[0] = 0;
  local_48 = 0;
  local_18 = *(undefined4 *)(this + 0x60);
  local_30[0] = 0;
  local_30[1] = -1;
  local_30[2] = 0;
  local_8 = 0;
  local_54 = param_2;
  local_20 = param_1;
                    /* try { // try from 003195c4 to 00319ad3 has its CatchHandler @ 00319af4 */
  uVar12 = x_GetFreePos(this);
  iVar16 = (int)uVar12;
  lVar4 = ((ulong)uVar2 & 0xffff) * 0x20;
  lVar14 = (uVar12 & 0xffff) * 0x20;
  lVar20 = (long)(iVar16 >> 0x10);
  puVar1 = (undefined8 *)(*(long *)(**(long **)(this + 0x78) + lVar20 * 8) + lVar14);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  lVar13 = *(long *)(**(long **)(this + 0x78) + lVar20 * 8) + lVar14;
  *(uint *)(lVar13 + 0xc) =
       *(ushort *)
        (*(long *)(**(long **)(this + 0x78) + (long)((int)uVar2 >> 0x10) * 8) + lVar4 + 0xc) + 1 |
       *(uint *)(lVar13 + 0xc) & 0xffff0000;
  uVar8 = x_ParseElem(this,iVar16,(TokenPos *)local_30);
  lVar13 = **(long **)(this + 0x78);
  uVar9 = *(uint *)(*(long *)(lVar13 + lVar20 * 8) + lVar14 + 0xc);
  uVar19 = (uVar9 ^ 0x800000) >> 0x17 & 1;
  if (uVar8 == 0) {
    uVar19 = 0;
  }
  if ((uVar9 >> 0x15 & 1) != 0) {
    lVar4 = *(long *)(lVar13 + (long)((int)uVar2 >> 0x10) * 8) + lVar4;
    *(uint *)(lVar4 + 0xc) = *(uint *)(lVar4 + 0xc) | 0x200000;
  }
  iVar10 = (int)uVar8 >> 0x10;
  lVar4 = ((ulong)uVar8 & 0xffff) * 0x20;
  lVar14 = (long)iVar10;
  lVar20 = *(long *)(lVar13 + lVar14 * 8);
  puVar18 = (uint *)(lVar20 + lVar4);
  if ((*(uint *)(this + 0x60) >> 5 & 1) == 0) {
    local_98 = 0;
    goto LAB_00319850;
  }
  if (uVar19 == 0) {
    if (uVar8 != 0) {
      local_98 = 1;
      goto LAB_003196c4;
    }
    uVar9 = puVar18[7];
    local_98 = 1;
    goto LAB_00319a20;
  }
  local_98 = uVar19;
  if (puVar18[5] == 0) {
    local_98 = (uint)(puVar18[6] != 0);
  }
  if (uVar8 != 0) {
LAB_003196c4:
    uVar9 = uVar8;
    do {
      lVar5 = ((ulong)uVar9 & 0xffff) * 0x20;
      iVar3 = *(int *)(lVar20 + lVar5);
      local_30[2] = iVar3 + 1;
      pbVar17 = (byte *)(local_20 + local_30[2]);
      if ((((byte)local_20[local_30[2]] - 9 & 0xff) < 0x18) &&
         ((&DAT_00423c28)[(int)((byte)local_20[local_30[2]] - 9)] != '\0')) {
        pbVar6 = (byte *)(local_20 + (long)local_30[2] + 1);
        iVar3 = iVar3 + 2;
        do {
          local_30[2] = iVar3;
          pbVar17 = pbVar6;
          if (0x17 < (*pbVar17 - 9 & 0xff)) break;
          pbVar6 = pbVar17 + 1;
          iVar3 = local_30[2] + 1;
        } while ((&DAT_00423c28)[(int)(*pbVar17 - 9)] != '\0');
      }
      local_30[0] = local_30[2];
      uVar9 = (uint)*pbVar17;
      if (*pbVar17 != 0) {
        pbVar17 = (byte *)(local_20 + local_30[2]);
        do {
          if (((uVar9 - 9 & 0xff) < 0x54) && ((&DAT_00423c48)[(int)(uVar9 - 9)] != '\0')) break;
          local_30[2] = local_30[2] + 1;
          pbVar17 = pbVar17 + 1;
          uVar9 = (uint)*pbVar17;
        } while (uVar9 != 0);
        if (local_30[0] == local_30[2]) {
          local_30[2] = local_30[2] + 1;
        }
      }
      local_30[1] = local_30[2] + -1;
      ElemStack::PushTagAndCount((ElemStack *)(*(long *)(this + 0x68) + 0x78),(TokenPos *)local_30);
      lVar13 = **(long **)(this + 0x78);
      uVar9 = *(uint *)(*(long *)(lVar13 + (long)iVar10 * 8) + lVar5 + 0x18);
      if (uVar9 == 0) goto LAB_003199ec;
      iVar10 = (int)uVar9 >> 0x10;
      lVar20 = *(long *)(lVar13 + (long)iVar10 * 8);
    } while( true );
  }
  uVar9 = puVar18[7];
LAB_0031985c:
  bVar7 = uVar8 == uVar9;
  uVar21 = *puVar18;
  uVar19 = puVar18[1];
  if (!bVar7) {
    lVar20 = ((ulong)uVar9 & 0xffff) * 0x20;
    lVar13 = *(long *)(lVar13 + (long)((int)uVar9 >> 0x10) * 8);
    uVar19 = (*(int *)(lVar13 + lVar20) - uVar21) + *(int *)(lVar13 + lVar20 + 4);
  }
  std::__cxx11::string::_M_replace
            ((string *)&local_50,0,local_48,param_1 + (int)uVar21,(long)(int)uVar19);
LAB_003198b0:
  iVar10 = x_InsertNew(this,uVar2,(int *)&local_64,(NodePos *)&local_60);
  if ((*(uint *)(this + 0x60) >> 5 & 1) == 0) {
    iVar3 = local_60._4_4_ - uVar21;
    if (uVar8 == 0 || iVar3 == 0) {
      if (uVar8 != 0) {
        plVar15 = *(long **)(this + 0x78);
        uVar21 = uVar8;
        goto LAB_00319974;
      }
    }
    else {
      x_Adjust(this,uVar8,iVar3,false);
      plVar15 = *(long **)(this + 0x78);
      lVar13 = *(long *)(*plVar15 + lVar14 * 8);
      *(int *)(lVar13 + lVar4) = *(int *)(lVar13 + lVar4) + iVar3;
      uVar21 = uVar8;
LAB_00319974:
      while( true ) {
        uVar19 = uVar21;
        uVar21 = *(uint *)(*(long *)(*plVar15 + (long)((int)uVar19 >> 0x10) * 8) +
                           ((ulong)uVar19 & 0xffff) * 0x20 + 0x18);
        x_LinkElem(this,uVar2,local_64,uVar19);
        local_64 = uVar19;
        if (uVar21 == 0) break;
        plVar15 = *(long **)(this + 0x78);
      }
    }
    x_ReleasePos(this,iVar16);
    x_Adjust(this,uVar9,(int)local_48 - iVar10,true);
  }
  else {
    if (local_98 != 0) {
      uVar11 = x_UnlinkPrevElem(this,uVar2,local_64,0);
      *(undefined4 *)(this + 0x40) = uVar11;
      *(undefined4 *)(this + 0x44) = 0;
      *(undefined8 *)(this + 0x4c) = 1;
      *(undefined4 *)(this + 0x54) = 0;
      *(int *)(this + 0x58) = local_60._4_4_ + local_58;
      *(undefined4 *)(this + 0x5c) = 0;
      goto LAB_00319908;
    }
    lVar13 = *(long *)(**(long **)(this + 0x78) + lVar14 * 8);
    *(uint *)(this + 0x44) = uVar8;
    *(int *)(lVar13 + lVar4) = local_60._4_4_;
    uVar11 = x_UnlinkPrevElem(this,uVar2,local_64,uVar8);
    *(undefined4 *)(this + 0x40) = uVar11;
    x_ReleasePos(this,iVar16);
  }
  if ((param_2 & 0x4000U) == 0) {
    x_SetPos(this,*(int *)(this + 0x40),uVar8,0);
  }
  else {
    x_SetPos(this,*(int *)(this + 0x40),uVar2,uVar8);
  }
LAB_00319908:
  if (local_50 == local_40) {
    return bVar7;
  }
  operator_delete(local_50);
  return bVar7;
LAB_003199ec:
  puVar18 = (uint *)(*(long *)(lVar13 + lVar14 * 8) + lVar4);
LAB_00319850:
  uVar9 = puVar18[7];
  if (uVar19 != 0) goto LAB_0031985c;
LAB_00319a20:
  std::__cxx11::string::assign((string *)&local_50,param_1);
  bVar7 = false;
  local_54 = local_54 | 2;
  goto LAB_003198b0;
}

