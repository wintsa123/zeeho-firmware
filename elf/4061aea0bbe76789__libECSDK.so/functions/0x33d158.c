// 功能：功能未能确认；可见对 strlen、memchr 的调用。
// rea decompile_all
// name: FUN_0033d158
// address: 0x33d158
// body: available
// range: 0x33d158-0x33d5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33d38c to 0x33c910 FUN_0033c910 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033d158(long *param_1,uint param_2,char *param_3,ulong param_4)

{
  uint uVar1;
  ulong uVar2;
  short *psVar3;
  ulong uVar4;
  size_t sVar5;
  undefined8 uVar6;
  short *psVar7;
  short *psVar8;
  char *pcVar9;
  long lVar10;
  code *pcVar11;
  size_t sVar12;
  code *local_10;
  
  uVar1 = param_2 & 1;
  lVar10 = *param_1;
  if (param_4 == 0) {
    param_4 = strlen(param_3);
    if (((uVar1 != 0) && ((*(uint *)(param_1[0x76] + 0x80) & 0xc) != 0)) &&
       ((char)param_1[0xaa] == 'A')) {
LAB_0033d390:
      if (param_3 != (char *)0x0 && param_4 != 0) {
        if ((*(byte *)(lVar10 + 0x14f4) & 1) == 0) {
          psVar7 = memchr(param_3,0xd,param_4);
          if (psVar7 == (short *)0x0) {
            if ((*(uint *)(lVar10 + 0x1a8) >> 4 & 1) != 0) goto LAB_0033d378;
            goto LAB_0033d330;
          }
        }
        else {
          if (*param_3 == '\n') {
            param_4 = param_4 - 1;
            memmove(param_3,param_3 + 1,param_4);
            *(long *)(lVar10 + 0x14f8) = *(long *)(lVar10 + 0x14f8) + 1;
          }
          *(byte *)(lVar10 + 0x14f4) = *(byte *)(lVar10 + 0x14f4) & 0xfe;
          psVar7 = memchr(param_3,0xd,param_4);
          if (psVar7 == (short *)0x0) {
            lVar10 = *param_1;
            goto joined_r0x0033d1b4;
          }
        }
        psVar3 = psVar7;
        while (psVar3 < param_3 + (param_4 - 1)) {
          psVar8 = (short *)((long)psVar3 + 1);
          if (*psVar3 == 0xa0d) {
            psVar8 = psVar3 + 1;
            *(char *)psVar7 = *(char *)((long)psVar3 + 1);
            *(long *)(lVar10 + 0x14f8) = *(long *)(lVar10 + 0x14f8) + 1;
          }
          else if ((char)*psVar3 == '\r') {
            *(char *)psVar7 = '\n';
          }
          else {
            *(char *)psVar7 = (char)*psVar3;
          }
          psVar7 = (short *)((long)psVar7 + 1);
          psVar3 = psVar8;
        }
        if (psVar3 < param_3 + param_4) {
          if ((char)*psVar3 == '\r') {
            *(char *)psVar7 = '\n';
            *(byte *)(lVar10 + 0x14f4) = *(byte *)(lVar10 + 0x14f4) | 1;
          }
          else {
            *(char *)psVar7 = (char)*psVar3;
          }
          psVar7 = (short *)((long)psVar7 + 1);
        }
        if (psVar7 < param_3 + param_4) {
          *(char *)psVar7 = '\0';
        }
        lVar10 = *param_1;
        param_4 = (long)psVar7 - (long)param_3;
      }
    }
joined_r0x0033d1b4:
    if (param_4 == 0) {
      return 0;
    }
LAB_0033d1f8:
    if ((*(uint *)(lVar10 + 0x1a8) >> 4 & 1) != 0) goto LAB_0033d378;
    pcVar11 = (code *)0x0;
    sVar12 = param_4;
    if (uVar1 != 0) {
      pcVar11 = *(code **)(lVar10 + 0x6e8);
    }
  }
  else if (uVar1 == 0) {
    if ((*(uint *)(lVar10 + 0x1a8) >> 4 & 1) != 0) goto LAB_0033d378;
    pcVar11 = (code *)0x0;
    sVar12 = param_4;
  }
  else {
    if ((*(uint *)(param_1[0x76] + 0x80) & 0xc) != 0) {
      if ((char)param_1[0xaa] == 'A') goto LAB_0033d390;
      goto LAB_0033d1f8;
    }
    if ((*(uint *)(lVar10 + 0x1a8) >> 4 & 1) != 0) goto LAB_0033d378;
LAB_0033d330:
    pcVar11 = *(code **)(lVar10 + 0x6e8);
    sVar12 = param_4;
  }
  local_10 = (code *)0x0;
  if ((((param_2 >> 1 & 1) != 0) && (local_10 = *(code **)(lVar10 + 0x6f0), local_10 == (code *)0x0)
      ) && (*(long *)(lVar10 + 0x680) != 0)) {
    local_10 = *(code **)(lVar10 + 0x6e8);
  }
  param_4 = sVar12;
  pcVar9 = param_3;
  do {
    uVar2 = param_4;
    if (0x4000 < param_4) {
      uVar2 = 0x4000;
    }
    if (pcVar11 != (code *)0x0) {
      FUN_00327468(lVar10,1);
      uVar4 = (*pcVar11)(pcVar9,1,uVar2,*(undefined8 *)(lVar10 + 0x670));
      FUN_00327468(lVar10,0);
      if (uVar4 == 0x10000001) {
        if ((*(uint *)(param_1[0x76] + 0x84) >> 4 & 1) != 0) {
          FUN_0033cde0(lVar10,"Write callback asked for PAUSE when not supported!");
          return 0x17;
        }
        goto LAB_0033d460;
      }
      if (uVar2 != uVar4) {
        FUN_0033cde0(lVar10,"Failed writing body (%zu != %zu)",uVar4,uVar2);
        return 0x17;
      }
    }
    pcVar9 = pcVar9 + uVar2;
    param_4 = param_4 - uVar2;
  } while (param_4 != 0);
  if (local_10 != (code *)0x0) {
    FUN_00327468(lVar10,1);
    sVar5 = (*local_10)(param_3,1,sVar12,*(undefined8 *)(lVar10 + 0x680));
    FUN_00327468(lVar10,0);
    if (sVar5 == 0x10000001) {
      param_2 = 2;
      pcVar9 = param_3;
      param_4 = sVar12;
LAB_0033d460:
      param_3 = pcVar9;
LAB_0033d378:
      uVar6 = FUN_0033c910(lVar10,param_2,param_3,param_4);
      return uVar6;
    }
    if (sVar5 != sVar12) {
      FUN_0033cde0(lVar10,"Failed writing header");
      return 0x17;
    }
  }
  return 0;
}

