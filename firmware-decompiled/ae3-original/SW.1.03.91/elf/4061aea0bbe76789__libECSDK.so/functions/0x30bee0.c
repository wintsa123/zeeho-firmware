// 功能：功能未能确认；可见对 x_StrNCmp 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::TokenPos::FindAttrib
// address: 0x30bee0
// body: available
// range: 0x30bee0-0x30c2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::TokenPos::FindAttrib(char const*, int, std::__cxx11::string*) */

undefined8 __thiscall
ECSDK_MARKUP::TokenPos::FindAttrib(TokenPos *this,char *param_1,int param_2,string *param_3)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  byte *pbVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  lVar13 = *(long *)(this + 0x10);
  bVar5 = false;
  iVar15 = 0;
  iVar16 = -1;
LAB_0030bf30:
  iVar14 = *(int *)(this + 8);
  lVar10 = (long)iVar14;
  pbVar12 = (byte *)(lVar13 + lVar10);
  uVar7 = *(byte *)(lVar13 + iVar14) - 9;
  if (0x17 < (uVar7 & 0xff)) goto LAB_0030c0e8;
LAB_0030bf50:
  if ((&DAT_00423c28)[(int)uVar7] == '\0') goto LAB_0030c0e8;
  pbVar6 = (byte *)(lVar13 + lVar10 + 1);
  iVar11 = iVar14;
  do {
    iVar9 = iVar11;
    pbVar12 = pbVar6;
    iVar11 = iVar9 + 1;
    *(int *)(this + 8) = iVar11;
    if (0x17 < (*pbVar12 - 9 & 0xff)) break;
    pbVar6 = pbVar12 + 1;
  } while ((&DAT_00423c28)[(int)(*pbVar12 - 9)] != '\0');
  *(int *)this = iVar11;
  *(int *)(this + 4) = iVar9;
  bVar2 = *pbVar12;
  do {
    if (bVar2 == 0) {
      if (iVar15 == 0) {
        return 0;
      }
LAB_0030c264:
      if (bVar5) {
        return 1;
      }
LAB_0030c290:
      *(int *)(this + 8) = iVar15 + 1;
      *(int *)this = *(int *)(this + 0x1c) + *(int *)(this + 0x20);
      *(int *)(this + 4) = iVar15;
      return 1;
    }
    if (bVar2 == 0x22 || bVar2 == 0x27) {
      iVar9 = iVar11 + 1;
      *(int *)this = iVar9;
      *(int *)(this + 8) = iVar9;
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 0x8000;
      bVar4 = *(byte *)(lVar13 + iVar9);
      if (bVar4 != 0 && bVar4 != bVar2) {
        lVar10 = (long)(iVar11 + 2);
        do {
          iVar9 = (int)lVar10;
          *(int *)(this + 8) = iVar9;
          bVar4 = *(byte *)(lVar13 + lVar10);
          lVar10 = lVar10 + 1;
        } while (bVar4 != 0 && bVar4 != bVar2);
      }
      *(int *)(this + 4) = iVar9 + -1;
      if (bVar4 != 0) {
        *(int *)(this + 8) = iVar9 + 1;
      }
    }
    else {
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) & 0xffff7fff;
      uVar7 = (uint)*pbVar12;
      iVar9 = iVar11;
      if (bVar5) {
        if (uVar7 != 0) {
          pbVar12 = (byte *)(lVar13 + iVar11);
          do {
            if (((uVar7 - 9 & 0xff) < 0x36) && ((&DAT_00423ce0)[(int)(uVar7 - 9)] != '\0')) break;
            iVar9 = iVar9 + 1;
            *(int *)(this + 8) = iVar9;
            pbVar12 = pbVar12 + 1;
            uVar7 = (uint)*pbVar12;
          } while (uVar7 != 0);
          goto joined_r0x0030c1c4;
        }
LAB_0030c238:
        iVar9 = iVar11 + 1;
        *(int *)(this + 8) = iVar9;
      }
      else {
        if (uVar7 == 0) goto LAB_0030c238;
        pbVar12 = (byte *)(lVar13 + iVar11);
        do {
          if (((uVar7 - 9 & 0xff) < 0x37) && ((&DAT_00423d18)[(int)(uVar7 - 9)] != '\0')) break;
          iVar9 = iVar9 + 1;
          *(int *)(this + 8) = iVar9;
          pbVar12 = pbVar12 + 1;
          uVar7 = (uint)*pbVar12;
        } while (uVar7 != 0);
joined_r0x0030c1c4:
        if (iVar11 == iVar9) {
          iVar9 = iVar9 + 1;
          *(int *)(this + 8) = iVar9;
        }
      }
      *(int *)(this + 4) = iVar9 + -1;
    }
    if ((bVar5) || ((*(uint *)(this + 0x18) >> 0xf & 1) != 0)) {
      if (iVar15 != 0) goto LAB_0030c264;
      bVar5 = false;
      goto LAB_0030bf30;
    }
    iVar9 = *(int *)this;
    pcVar1 = (char *)(lVar13 + iVar9);
    cVar3 = *(char *)(lVar13 + iVar9);
    if (cVar3 == '=') {
      bVar5 = true;
      goto LAB_0030bf30;
    }
    if (cVar3 == '/' || (byte)(cVar3 - 0x3eU) < 2) {
      *(int *)(this + 8) = iVar14;
      if (iVar15 == 0) {
        return 0;
      }
      goto LAB_0030c290;
    }
    if (iVar15 != 0) goto LAB_0030c290;
    if (iVar16 != -1) {
      if (param_1 == (char *)0x0) {
        if (iVar16 == param_2) {
          if (param_3 == (string *)0x0) {
            return 1;
          }
          local_20[0] = auStack_10;
          FUN_0030b5f0((string *)local_20,pcVar1,pcVar1 + ((*(int *)(this + 4) - iVar9) + 1));
          std::__cxx11::string::operator=(param_3,(string *)local_20);
          if (local_20[0] != auStack_10) {
            operator_delete(local_20[0]);
          }
LAB_0030c0b0:
          iVar15 = *(int *)(this + 4);
          lVar13 = *(long *)(this + 0x10);
          if (iVar15 != 0) {
            *(int *)(this + 0x1c) = iVar14;
            *(int *)(this + 0x20) = iVar11 - iVar14;
          }
        }
      }
      else {
        iVar9 = (*(int *)(this + 4) - iVar9) + 1;
        iVar8 = x_StrNCmp(pcVar1,param_1,iVar9,*(uint *)(this + 0x18) & 8);
        if (iVar8 == 0) {
          bVar2 = param_1[iVar9];
          if ((bVar2 == 0) ||
             (((0x1f < bVar2 && (bVar2 < 0x5e)) && ((&DAT_00423ca0)[(int)(bVar2 - 0x20)] != '\0'))))
          goto LAB_0030c0b0;
          iVar15 = 0;
          lVar13 = *(long *)(this + 0x10);
        }
        else {
          lVar13 = *(long *)(this + 0x10);
        }
      }
    }
    iVar16 = iVar16 + 1;
    iVar14 = *(int *)(this + 8);
    lVar10 = (long)iVar14;
    pbVar12 = (byte *)(lVar13 + lVar10);
    uVar7 = *(byte *)(lVar13 + iVar14) - 9;
    bVar5 = false;
    if ((uVar7 & 0xff) < 0x18) goto LAB_0030bf50;
LAB_0030c0e8:
    *(int *)this = iVar14;
    *(int *)(this + 4) = iVar14 + -1;
    bVar2 = *pbVar12;
    iVar11 = iVar14;
  } while( true );
}

