// 功能：功能未能确认；可见将 0xffffffff 写入 this 偏移 0x10 处的操作。
// rea decompile_all
// name: ECSDK_MARKUP::PathPos::ParsePath
// address: 0x30c9c8
// body: available
// range: 0x30c9c8-0x30cd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::PathPos::ParsePath() */

undefined8 __thiscall ECSDK_MARKUP::PathPos::ParsePath(PathPos *this)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  long lVar10;
  byte *pbVar11;
  char *pcVar12;
  
  pcVar12 = *(char **)(this + 8);
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  if (pcVar12 == (char *)0x0) {
LAB_0030caf4:
    *(undefined4 *)this = 0;
    return 1;
  }
  if (*pcVar12 == '/') {
    if (pcVar12[1] == '/') {
      iVar3 = 2;
      uVar4 = 3;
      *(undefined4 *)(this + 0x10) = 2;
    }
    else {
      iVar3 = 1;
      uVar4 = 2;
      *(undefined4 *)(this + 0x10) = 1;
    }
  }
  else {
    if (*pcVar12 == '\0') goto LAB_0030caf4;
    uVar4 = 1;
    iVar3 = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined4 *)this = uVar4;
  *(int *)(this + 0x18) = iVar3;
LAB_0030ca18:
  lVar5 = (long)iVar3;
  uVar6 = (uint)(byte)pcVar12[lVar5];
  if (pcVar12[lVar5] == 0) {
    return 0;
  }
LAB_0030ca2c:
  lVar5 = lVar5 + 1;
  if ((0x3d < (uVar6 - 0x20 & 0xff)) || ((&DAT_00423ca0)[(int)(uVar6 - 0x20)] == '\0'))
  goto LAB_0030ca48;
  if (uVar6 == 0x5b) {
    iVar7 = iVar3 + 1;
    *(int *)(this + 0x10) = iVar7;
    lVar5 = (long)iVar7;
    bVar2 = pcVar12[iVar7];
    uVar6 = (uint)bVar2;
    if (bVar2 < 0x31) {
LAB_0030cba4:
      if (this[4] != (PathPos)0x0) {
        return 0;
      }
      if (bVar2 == 0) {
        return 0;
      }
      lVar5 = (long)(iVar3 + 2);
      while ((0x3d < (uVar6 - 0x20 & 0xff) || ((&DAT_00423ca0)[(int)(uVar6 - 0x20)] == '\0'))) {
        *(int *)(this + 0x10) = (int)lVar5;
        uVar6 = (uint)(byte)pcVar12[lVar5];
        lVar5 = lVar5 + 1;
        if (uVar6 == 0) {
          return 0;
        }
      }
LAB_0030cbe8:
      iVar7 = *(int *)(this + 0x10);
      lVar5 = (long)iVar7;
    }
    else if (bVar2 < 0x3a) {
      iVar7 = iVar3 + 2;
      while( true ) {
        lVar5 = lVar5 + 1;
        *(int *)(this + 0x10) = iVar7;
        if (9 < (byte)(pcVar12[lVar5] - 0x30U)) break;
        iVar7 = iVar7 + 1;
      }
    }
    else {
      if (bVar2 != 0x40) goto LAB_0030cba4;
      iVar3 = iVar3 + 2;
      *(int *)(this + 0x10) = iVar3;
      uVar6 = (uint)(byte)pcVar12[iVar3];
      if (pcVar12[iVar3] == 0) {
        return 0;
      }
      pbVar11 = (byte *)(pcVar12 + (long)iVar3 + 1);
      while ((0x3d < (uVar6 - 0x20 & 0xff) || ((&DAT_00423ca0)[(int)(uVar6 - 0x20)] == '\0'))) {
        iVar3 = iVar3 + 1;
        *(int *)(this + 0x10) = iVar3;
        uVar6 = (uint)*pbVar11;
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 0) {
          return 0;
        }
      }
      if (uVar6 != 0x3d) goto LAB_0030cbe8;
      iVar7 = iVar3 + 1;
      *(int *)(this + 0x10) = iVar7;
      lVar5 = (long)iVar7;
      cVar9 = pcVar12[iVar7];
      if (cVar9 == '\'' || cVar9 == '\"') {
        iVar7 = iVar3 + 2;
        *(int *)(this + 0x10) = iVar7;
        cVar9 = pcVar12[lVar5];
        if (pcVar12[iVar7] != '\0' && cVar9 != pcVar12[iVar7]) goto LAB_0030ccac;
        iVar8 = 0;
      }
      else {
        if (cVar9 == ']' || cVar9 == '\0') {
          *(undefined4 *)(this + 0x1c) = 0;
          goto LAB_0030cbf0;
        }
        cVar9 = ']';
LAB_0030ccac:
        lVar5 = (long)(iVar7 + 1);
        do {
          iVar3 = (int)lVar5;
          *(int *)(this + 0x10) = iVar3;
          pcVar1 = pcVar12 + lVar5;
          lVar5 = lVar5 + 1;
        } while (*pcVar1 != '\0' && cVar9 != *pcVar1);
        iVar8 = iVar3 - iVar7;
        iVar7 = iVar3;
      }
      *(int *)(this + 0x1c) = iVar8;
      if (cVar9 == ']') goto LAB_0030cbe8;
      iVar7 = iVar7 + 1;
      *(int *)(this + 0x10) = iVar7;
      lVar5 = (long)iVar7;
    }
LAB_0030cbf0:
    lVar10 = *(long *)(this + 8);
    if (*(char *)(lVar10 + lVar5) != ']') {
      return 0;
    }
    iVar7 = iVar7 + 1;
    *(int *)(this + 0x10) = iVar7;
    cVar9 = *(char *)(lVar10 + iVar7);
    goto joined_r0x0030cc14;
  }
  iVar3 = *(int *)(this + 0x10);
  lVar10 = *(long *)(this + 8);
  lVar5 = (long)iVar3;
  goto LAB_0030ca60;
LAB_0030ca48:
  iVar3 = iVar3 + 1;
  *(int *)(this + 0x10) = iVar3;
  uVar6 = (uint)(byte)pcVar12[lVar5];
  if (uVar6 == 0) goto code_r0x0030ca58;
  goto LAB_0030ca2c;
code_r0x0030ca58:
  lVar10 = *(long *)(this + 8);
LAB_0030ca60:
  cVar9 = *(char *)(lVar10 + lVar5);
  iVar7 = iVar3;
joined_r0x0030cc14:
  if (cVar9 != '/') {
    if (cVar9 != '\0') {
      return 0;
    }
    goto LAB_0030cae0;
  }
  if (*(int *)this == 3) {
    return 0;
  }
  iVar3 = iVar7 + 1;
  *(int *)(this + 0x10) = iVar3;
  if (*(char *)(lVar10 + iVar3) == '@') {
    iVar3 = iVar7 + 2;
    *(int *)(this + 0x10) = iVar3;
    *(int *)(this + 0x14) = iVar3;
    uVar6 = (uint)*(byte *)(lVar10 + iVar3);
    lVar5 = (long)(iVar7 + 3);
    if (*(byte *)(lVar10 + iVar3) != 0) {
      do {
        if (((uVar6 - 0x20 & 0xff) < 0x3e) && ((&DAT_00423ca0)[(int)(uVar6 - 0x20)] != '\0')) {
          return 0;
        }
        *(int *)(this + 0x10) = (int)lVar5;
        lVar5 = lVar5 + 1;
        uVar6 = (uint)*(byte *)(lVar10 + -1 + lVar5);
      } while (uVar6 != 0);
    }
LAB_0030cae0:
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0x18);
    return 1;
  }
  goto LAB_0030ca18;
}

