// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0043b6cc
// address: 0x43b6cc
// body: available
// range: 0x43b6cc-0x43b9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0043b6cc(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  uint local_4;
  
  auVar17._8_8_ = param_2;
  auVar17._0_8_ = param_1;
  bVar2 = *param_1;
  bVar1 = bVar2 & 0xf;
  if ((bVar2 & 0xf) == 0) {
    auVar17 = FUN_00434134("bad substitution");
  }
  lVar5 = DAT_004be058;
  uVar10 = auVar17._8_8_;
  uVar4 = auVar17._8_4_;
  local_4 = uVar4 & 0x80;
  pcVar12 = (char *)(auVar17._0_8_ + 1);
  if ((uVar10 & 0x80) == 0) {
    bVar6 = true;
  }
  else if (*(char *)(auVar17._0_8_ + 1) == '@') {
    bVar6 = *DAT_004be050 != 0;
  }
  else {
    bVar6 = false;
  }
  uVar14 = DAT_004bde98 - *(long *)(DAT_004be058 + 8);
  pcVar8 = strchr(pcVar12,0x3d);
  pcVar8 = pcVar8 + 1;
  uVar13 = (ulong)bVar2;
  do {
    lVar9 = FUN_00438248(pcVar12,uVar13,uVar10 & 0xffffffff,&local_4);
    uVar16 = lVar9 - (uVar13 >> 4 & 1);
    if (bVar1 == 3) {
      uVar16 = ~uVar16;
LAB_0043b79c:
      if ((long)uVar16 < 0) {
        FUN_0043ab00(pcVar8,uVar4 | 0x42);
      }
      else {
LAB_0043b910:
        if (bVar6) {
LAB_0043b914:
          FUN_00433480(uVar14 & 0xffffffff,(int)DAT_004bde98 - (int)*(undefined8 *)(lVar5 + 8),
                       local_4);
        }
      }
      if (bVar1 == 1) {
        return pcVar8;
      }
LAB_0043b884:
      bVar6 = false;
      iVar7 = 1;
      puVar11 = DAT_004bddc8;
      do {
        cVar3 = *pcVar8;
        pcVar12 = pcVar8 + 1;
        if (cVar3 == -0x7f) {
          pcVar12 = pcVar8 + 2;
        }
        else if (cVar3 == -0x7c) {
          if (-1 < (long)uVar16) {
            puVar11 = (undefined8 *)*puVar11;
            bVar6 = true;
          }
        }
        else if (cVar3 == -0x7e) {
          pcVar12 = pcVar8 + 2;
          if ((pcVar8[1] & 0xfU) != 1) {
            iVar7 = iVar7 + 1;
          }
        }
        else if ((cVar3 == -0x7d) && (iVar7 = iVar7 + -1, iVar7 == 0)) {
          if (!bVar6) {
            return pcVar12;
          }
          DAT_004bddc8 = puVar11;
          return pcVar12;
        }
        pcVar8 = pcVar12;
      } while( true );
    }
    if (bVar1 == 2) goto LAB_0043b79c;
    if (1 < (byte)(bVar1 - 4)) {
      if (((long)uVar16 < 0) && (*(char *)(DAT_004be048 + 0x61) != '\0')) {
        FUN_00433874("%.*s: %s%s",((int)pcVar8 - (int)pcVar12) + -1,pcVar12,"parameter not set",
                     DAT_004be048 + 0x54);
      }
      if (bVar1 == 10) {
        uVar10 = uVar16;
        if ((long)uVar16 < 0) {
          uVar10 = 0;
        }
        FUN_004363d0(uVar10);
      }
      else {
        if (bVar1 == 1) {
          if (!bVar6) {
            return pcVar8;
          }
          goto LAB_0043b914;
        }
        if ((long)uVar16 < 0) goto LAB_0043b884;
        DAT_004bde98 = FUN_004367fc(0,DAT_004bde98);
        uVar15 = DAT_004bde98 - *(long *)(lVar5 + 8);
        lVar9 = FUN_0043b054(pcVar8,0,uVar15 & 0xffffffff,bVar1,uVar14 & 0xffffffff,uVar13,
                             uVar10 & 0xffffffff);
        if (lVar9 == 0) {
          DAT_004bde98 = DAT_004bde98 +
                         (((int)*(undefined8 *)(lVar5 + 8) + (int)uVar15 + -1) - (int)DAT_004bde98);
        }
        FUN_004334f8(uVar14 & 0xffffffff);
      }
      if (bVar6) goto LAB_0043b914;
      goto LAB_0043b884;
    }
    if (-1 < (long)uVar16) goto LAB_0043b910;
    FUN_0043b054(pcVar8,pcVar12,0,bVar1,(int)uVar14,uVar13,uVar4 & 0xffffffee);
    FUN_004334f8((int)uVar14);
    uVar13 = (ulong)((uint)uVar13 & 0xffffffef);
  } while( true );
}

