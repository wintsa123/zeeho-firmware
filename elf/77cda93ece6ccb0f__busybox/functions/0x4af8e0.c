// 功能：功能未能确认；检查 bVar2 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004af8e0
// address: 0x4af8e0
// body: available
// range: 0x4af8e0-0x4afbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004af8e0(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  undefined8 *puVar12;
  char *pcVar13;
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
    auVar17 = FUN_004a956c("bad substitution");
  }
  lVar5 = DAT_00529368;
  uVar10 = auVar17._8_8_;
  uVar4 = auVar17._8_4_;
  local_4 = uVar4 & 0x80;
  lVar9 = auVar17._0_8_ + 1;
  bVar6 = true;
  if (((uVar10 & 0x80) != 0) && (bVar6 = false, *(char *)(auVar17._0_8_ + 1) == '@')) {
    bVar6 = *DAT_00529378 != 0;
  }
  uVar14 = DAT_00526d80 - *(long *)(DAT_00529368 + 8);
  lVar8 = FUN_00401f70(lVar9,0x3d);
  pcVar13 = (char *)(lVar8 + 1);
  do {
    lVar8 = FUN_004ad6a8(lVar9,bVar2,uVar10 & 0xffffffff,&local_4);
    uVar16 = lVar8 - ((ulong)(bVar2 >> 4) & 1);
    if (bVar1 == 3) {
      uVar16 = ~uVar16;
LAB_004af9c4:
      if ((long)uVar16 < 0) {
        FUN_004aed14(pcVar13,uVar4 | 0x42);
      }
      else {
LAB_004afa7c:
        if (bVar6) {
LAB_004afa80:
          FUN_004a88e4(uVar14 & 0xffffffff,(int)DAT_00526d80 - (int)*(undefined8 *)(lVar5 + 8),
                       local_4);
        }
      }
      if (bVar1 == 1) {
        return pcVar13;
      }
LAB_004afb10:
      bVar6 = false;
      iVar7 = 1;
      puVar12 = DAT_00526d70;
      do {
        cVar3 = *pcVar13;
        pcVar11 = pcVar13 + 1;
        if (cVar3 == -0x7f) {
          pcVar11 = pcVar13 + 2;
        }
        else if (cVar3 == -0x7c) {
          if (-1 < (long)uVar16) {
            bVar6 = true;
            puVar12 = (undefined8 *)*puVar12;
          }
        }
        else if (cVar3 == -0x7e) {
          pcVar11 = pcVar13 + 2;
          if ((pcVar13[1] & 0xfU) != 1) {
            iVar7 = iVar7 + 1;
          }
        }
        else if ((cVar3 == -0x7d) && (iVar7 = iVar7 + -1, iVar7 == 0)) {
          if (bVar6) {
            DAT_00526d70 = puVar12;
          }
          return pcVar11;
        }
        pcVar13 = pcVar11;
      } while( true );
    }
    if (bVar1 == 2) goto LAB_004af9c4;
    if (1 < (byte)(bVar1 - 4)) {
      if (((long)uVar16 < 0) && (*(char *)(DAT_00529370 + 0x61) != '\0')) {
        FUN_004a8ccc("%.*s: %s%s",((int)pcVar13 - (int)lVar9) + -1,lVar9,"parameter not set",
                     DAT_00529370 + 0x54);
      }
      if (bVar1 == 10) {
        uVar10 = uVar16;
        if ((long)uVar16 < 0) {
          uVar10 = 0;
        }
        FUN_004ab7f4(uVar10);
      }
      else {
        if (bVar1 == 1) {
          if (!bVar6) {
            return pcVar13;
          }
          goto LAB_004afa80;
        }
        if ((long)uVar16 < 0) goto LAB_004afb10;
        DAT_00526d80 = FUN_004abc18(0,DAT_00526d80);
        uVar15 = DAT_00526d80 - *(long *)(lVar5 + 8);
        lVar9 = FUN_004af250(pcVar13,0,uVar15 & 0xffffffff,bVar1,uVar14 & 0xffffffff,bVar2,
                             uVar10 & 0xffffffff);
        if (lVar9 == 0) {
          DAT_00526d80 = DAT_00526d80 +
                         (((int)*(undefined8 *)(lVar5 + 8) + (int)uVar15 + -1) - (int)DAT_00526d80);
        }
        FUN_004a895c(uVar14 & 0xffffffff);
      }
      if (bVar6) goto LAB_004afa80;
      goto LAB_004afb10;
    }
    if (-1 < (long)uVar16) goto LAB_004afa7c;
    FUN_004af250(pcVar13,lVar9,0,bVar1,(int)uVar14,bVar2,uVar4 & 0xffffffee);
    FUN_004a895c((int)uVar14);
    bVar2 = bVar2 & 0xef;
  } while( true );
}

