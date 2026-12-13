// 功能：功能未能确认；可见对 strchr、strchrnul 的调用。
// rea decompile_all
// name: FUN_004755e0
// address: 0x4755e0
// body: available
// range: 0x4755e0-0x475877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004755e0(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  undefined8 *puVar5;
  bool bVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  char *pcVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  byte *pbVar14;
  
  puVar5 = DAT_004be038;
  param_3 = param_3 & 0xff;
  pcVar13 = (char *)DAT_004be038[2];
  pcVar7 = strchr("cdy><",param_3);
  if (pcVar7 == (char *)0x0) {
    pcVar10 = strchr("^%$0bBeEfth\b\x7f",param_3);
    pcVar7 = pcVar13;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = strchr("wW",param_3);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = strchr("H-k{",param_3);
        if (pcVar10 == (char *)0x0) {
          pcVar10 = strchr("L+j}\r\n",param_3);
          if (pcVar10 == (char *)0x0) {
            pcVar10 = pcVar13;
            goto LAB_0047566c;
          }
          pcVar7 = (char *)FUN_00470e2c(pcVar13);
          FUN_004740a4(param_3);
          FUN_004713d0();
          pcVar8 = (char *)puVar5[2];
        }
        else {
          pcVar8 = (char *)FUN_00470f60(pcVar13);
          FUN_004740a4(param_3);
          FUN_00470f3c();
          pcVar7 = (char *)puVar5[2];
        }
        goto LAB_00475644;
      }
      FUN_004740a4(param_3);
      pbVar12 = (byte *)*puVar5;
      pbVar14 = (byte *)puVar5[2];
      if (pbVar12 < pbVar14) {
        bVar4 = pbVar14[-1];
        uVar2 = bVar4 - 9 & 0xff;
        if (((((uVar2 == 0x17 || uVar2 < 4) || uVar2 == 4) &&
             (bVar1 = *pbVar14 - 9, (bVar1 != 0x17 && 3 < bVar1) && bVar1 != 4)) ||
            ((pcVar10 = strchrnul("!\"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~",(uint)bVar4),
             *pcVar10 != '\0' &&
             (pcVar10 = strchrnul("!\"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~",(uint)*pbVar14),
             *pcVar10 == '\0')))) ||
           (((((byte)(bVar4 - 0x30) < 10 || ((byte)((bVar4 | 0x20) + 0x9f) < 0x1a)) &&
             (9 < (byte)(*pbVar14 - 0x30))) && (0x19 < (byte)((*pbVar14 | 0x20) + 0x9f))))) {
          puVar5[2] = pbVar14 + -1;
        }
      }
      pbVar14 = (byte *)puVar5[2];
      if ((pbVar12 < pbVar14) && (*pbVar14 == 10)) {
        puVar5[2] = pbVar14 + -1;
      }
    }
    else {
      FUN_004740a4(param_3);
    }
    pcVar8 = (char *)puVar5[2];
  }
  else {
    pcVar7 = (char *)FUN_00470e2c(pcVar13);
    iVar3 = *(int *)(puVar5 + 7);
    for (iVar11 = 1; iVar11 < iVar3; iVar11 = iVar11 + 1) {
      FUN_00470fa8();
    }
    pcVar8 = (char *)FUN_00470f60();
  }
LAB_00475644:
  bVar6 = pcVar8 <= pcVar7;
  if (pcVar8 < pcVar7) {
    pcVar10 = pcVar7;
  }
  else {
    pcVar10 = pcVar8;
    pcVar8 = pcVar7;
    if (bVar6) goto LAB_0047566c;
  }
  pcVar7 = strchr("^0bBh\b\x7f",param_3);
  pcVar10 = pcVar10 + -(ulong)(pcVar7 != (char *)0x0);
  pcVar7 = pcVar8;
LAB_0047566c:
  pcVar8 = pcVar7;
  do {
    if (pcVar10 < pcVar8) {
      uVar9 = 0;
LAB_0047567c:
      *param_1 = pcVar7;
      *param_2 = pcVar10;
      puVar5[2] = pcVar13;
      return uVar9;
    }
    if (*pcVar8 == '\n') {
      uVar9 = 1;
      goto LAB_0047567c;
    }
    pcVar8 = pcVar8 + 1;
  } while( true );
}

