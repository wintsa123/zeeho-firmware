// 功能：功能未能确认；检查 uVar13 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: snd1_pcm_adpcm_decode
// address: 0x1717bc
// body: available
// range: 0x1717bc-0x171963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd1_pcm_adpcm_decode
               (long param_1,int param_2,long *param_3,int param_4,ulong param_5,long param_6,
               ulong param_7,long param_8)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  ulong uVar4;
  ulong extraout_x8;
  long extraout_x9;
  long extraout_x9_00;
  uint extraout_w10;
  uint extraout_w10_00;
  uint uVar5;
  byte *extraout_x11;
  byte *extraout_x11_00;
  byte *pbVar6;
  ulong uVar7;
  ulong extraout_x13;
  undefined8 uVar8;
  undefined8 extraout_x16;
  undefined8 extraout_x16_00;
  code *UNRECOVERED_JUMPTABLE;
  code *extraout_x17;
  code *extraout_x17_00;
  undefined8 uVar9;
  undefined8 extraout_x18;
  undefined8 extraout_x18_00;
  int iVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  undefined *puVar14;
  undefined1 auVar15 [12];
  
  pcVar3 = "snd_pcm_adpcm_hw_params";
  UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_001d7ce0)[param_7 & 0xffffffff];
  lVar2 = param_8 + (param_5 & 0xffffffff) * 8 + 8;
  puVar14 = &UNK_001ba104;
  uVar9 = 8;
  uVar8 = 0x7fff;
  while( true ) {
    auVar15._8_4_ = param_2;
    auVar15._0_8_ = param_1;
    param_8 = param_8 + 8;
    if (param_8 == lVar2) {
      return;
    }
    uVar7 = (ulong)*(uint *)(param_1 + 0xc);
    uVar13 = (int)param_3[1] + *(int *)((long)param_3 + 0xc) * param_4;
    iVar11 = 0;
    if ((int)uVar9 != 0) {
      iVar11 = (int)uVar13 / (int)uVar9;
    }
    uVar5 = uVar13 & 7;
    if (-1 < (int)-uVar13) {
      uVar5 = -(-uVar13 & 7);
    }
    pbVar6 = (byte *)(*param_3 + (long)iVar11);
    uVar13 = *(int *)(param_1 + 8) + *(uint *)(param_1 + 0xc) * param_2;
    uVar4 = (ulong)uVar13;
    if ((uVar13 & 7) != 0) {
      puVar14 = (undefined *)0x17187c;
      auVar15 = FUN_00137d24();
      uVar4 = extraout_x8;
      param_8 = extraout_x9;
      pbVar6 = extraout_x11;
      uVar7 = extraout_x13;
      uVar8 = extraout_x16;
      UNRECOVERED_JUMPTABLE = extraout_x17;
      uVar9 = extraout_x18;
      uVar5 = extraout_w10;
    }
    if ((uVar7 & 7) != 0) {
      puVar14 = (undefined *)0x171894;
      auVar15 = FUN_00137d50(*auVar15._0_8_ + (uVar4 >> 3 & 0x1fffffff));
      param_8 = extraout_x9_00;
      pbVar6 = extraout_x11_00;
      uVar8 = extraout_x16_00;
      UNRECOVERED_JUMPTABLE = extraout_x17_00;
      uVar9 = extraout_x18_00;
      uVar5 = extraout_w10_00;
    }
    param_2 = auVar15._8_4_;
    if (param_6 != 0) break;
    param_1 = auVar15._0_8_ + 0x10;
    param_3 = param_3 + 2;
  }
  iVar11 = 3;
  uVar13 = 4;
  sVar12 = *(short *)(puVar14 + (long)*(int *)(param_8 + -4) * 2);
  uVar1 = (uint)(*pbVar6 >> 4);
  if (uVar5 != 0) {
    uVar1 = *pbVar6 & 0xf;
  }
  iVar10 = (int)sVar12 >> 3;
  do {
    if ((uVar1 & 7 & uVar13) != 0) {
      iVar10 = (int)(short)((short)iVar10 + sVar12);
    }
    uVar13 = (int)uVar13 >> 1;
    sVar12 = sVar12 >> 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  if ((uVar1 & 8) != 0) {
    iVar10 = -iVar10;
  }
  iVar10 = *(int *)(param_8 + -8) + iVar10;
  if ((int)uVar8 < iVar10) {
    *(int *)(param_8 + -8) = (int)uVar8;
  }
  else {
    if (iVar10 < -0x8000) {
      iVar10 = -0x8000;
    }
    *(int *)(param_8 + -8) = iVar10;
  }
  iVar11 = (uint)(byte)pcVar3[(long)(int)(uVar1 & 7) + 0xfe] + *(int *)(param_8 + -4);
  if (iVar11 < 0) {
    *(undefined4 *)(param_8 + -4) = 0;
  }
  else {
    if (0x58 < iVar11) {
      iVar11 = 0x58;
    }
    *(int *)(param_8 + -4) = iVar11;
  }
                    /* WARNING: Could not recover jumptable at 0x00171940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

