// 功能：功能未能确认；可见对 putp、fflush 的调用。
// rea decompile_all
// name: FUN_00409a74
// address: 0x409a74
// body: available
// range: 0x409a74-0x409d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409a74(int param_1,uint param_2)

{
  int iVar1;
  char *param6;
  byte bVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  ulong uVar11;
  char *param3;
  char *param12;
  uint uVar12;
  char *param10;
  uchar param4;
  char *param5;
  char *param7;
  ulong uVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  char acStack_858 [2];
  undefined1 auStack_856 [86];
  char acStack_800 [2048];
  
  lVar4 = DAT_00424320;
  uVar5 = 0x3a;
  iVar3 = DAT_00425780 + -4;
  if (DAT_00425568 < 0xb) {
    uVar12 = 0;
  }
  else {
    uVar12 = DAT_00425568 / 0xb;
    uVar5 = 0;
    if (uVar12 != 0) {
      uVar5 = 0x3a / uVar12;
    }
    uVar12 = (uint)(uVar5 * uVar12 != 0x3a);
  }
  if ((int)(uVar5 + uVar12) <= iVar3) {
    iVar14 = 0;
    if (iVar3 != 0) {
      iVar14 = 0x3a / iVar3;
    }
    if (iVar14 * iVar3 != 0x3a) {
      iVar14 = iVar14 + 1;
    }
    if (iVar14 < 2) {
      iVar14 = 0;
      iVar6 = DAT_00425568;
    }
    else {
      iVar6 = 0;
      if (iVar14 != 0) {
        iVar6 = DAT_00425568 / iVar14;
      }
      iVar14 = 1;
    }
    iVar1 = iVar14 + 0x20;
    if (iVar6 < iVar14 + 0x20) {
      iVar1 = iVar6;
    }
    iVar14 = iVar1 - (iVar14 + 10);
    if (-1 < iVar14) {
      if ((DAT_00426338 != DAT_00425568) || (DAT_00425780 != DAT_0042633c)) {
        DAT_00426338 = DAT_00425568;
        DAT_0042633c = DAT_00425780;
        putp();
      }
      lVar16 = 0;
      fflush(stdout);
      do {
        iVar15 = (int)lVar16;
        iVar6 = 0;
        if (iVar3 != 0) {
          iVar6 = iVar15 / iVar3;
        }
        bVar2 = *(byte *)(lVar4 + lVar16 + 0xf0);
        uVar5 = param_2 & 1;
        uVar13 = (ulong)((bVar2 & 0x7f) - 0x25) & 0xff;
        if (param_1 != iVar15) {
          uVar5 = 0;
        }
        param6 = "";
        if (uVar5 != 0) {
          param6 = (char *)(lVar4 + 0x248);
        }
        uVar11 = FUN_004080c4((&DAT_0044bb08)[uVar13],iVar14 + -2);
        snprintf(acStack_858,0x58,"= %.*s",uVar11 & 0xffffffff,(&DAT_0044bb08)[uVar13]);
        uVar7 = FUN_004080c4((&DAT_0044bcd8)[uVar13],7);
        FUN_004044ac(&DAT_0040f850,uVar7,(&DAT_0044bcd8)[uVar13]);
        iVar8 = FUN_00408050();
        iVar9 = FUN_00408050(auStack_856);
        param3 = (char *)FUN_00405ab8(iVar6 * iVar1,(iVar15 - iVar6 * iVar3) + 4);
        if ((char)bVar2 < '\0') {
          param5 = (char *)(lVar4 + 0x308);
          param10 = (char *)(&DAT_0044bcd8)[uVar13];
          if (param_1 == iVar15) {
            param4 = '*';
            goto LAB_00409cd8;
          }
          param7 = "";
          param4 = '*';
LAB_00409ce8:
          param12 = (char *)(lVar4 + 0x308);
        }
        else {
          param5 = &DAT_00425b3c;
          param4 = ' ';
          if (param_1 == iVar15) {
LAB_00409cd8:
            param7 = (char *)(lVar4 + 0x248);
          }
          else {
            param7 = "";
          }
          param10 = (char *)(&DAT_0044bcd8)[uVar13];
          if ((char)bVar2 < '\0') goto LAB_00409ce8;
          param12 = "";
        }
        lVar16 = lVar16 + 1;
        snprintf(acStack_800,0x800,"%s%c%s%s %s%-*.*s%s%s%s %-*.*s%s",param3,param4,param5,param6,
                 param7,iVar8 + 7,iVar8 + 7,param10,&DAT_00425b3c,param12,param6,iVar14 + iVar9,
                 iVar14 + iVar9,acStack_858,&DAT_00425b3c);
        putp(acStack_800);
      } while (lVar16 != 0x3a);
      puVar10 = &DAT_0042556c;
      goto LAB_00409af8;
    }
  }
  putp(&DAT_0040f77b);
  puVar10 = DAT_0044baa0;
LAB_00409af8:
  putp(puVar10);
  return;
}

