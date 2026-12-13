// 功能：功能未能确认；可见对 strchr、fread 的调用。
// rea decompile_all
// name: FUN_0046bda8
// address: 0x46bda8
// body: available
// range: 0x46bda8-0x46c1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46c090 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046bda8(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  uint *puVar7;
  char *pcVar8;
  FILE *__stream;
  size_t sVar9;
  undefined8 uVar10;
  void *__ptr;
  int iVar11;
  char *__s;
  long lVar12;
  long lVar13;
  undefined8 local_50;
  long local_48;
  long local_40;
  long local_38;
  char *local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_38 = 0;
  local_30 = "CONVFMT";
  local_48 = 0;
  local_40 = 0;
  local_28 = "%.6g";
  lVar4 = FUN_00408b94(0x420);
  DAT_004be038 = lVar4 + 0xe0;
  *(undefined4 *)(lVar4 + 0x1a0) = 0xc000;
  *(undefined4 *)(lVar4 + 0x1d8) = 1;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  uVar5 = FUN_00408b4c(0xf1);
  *(undefined8 *)(lVar4 + 0xc0) = uVar5;
  iVar11 = 0;
  uVar5 = FUN_004681fc();
  *(undefined8 *)(lVar4 + 0x70) = uVar5;
  uVar5 = FUN_004681fc();
  *(undefined8 *)(lVar4 + 0x78) = uVar5;
  uVar5 = FUN_004681fc();
  *(undefined8 *)(lVar4 + 0x80) = uVar5;
  uVar5 = FUN_004681fc();
  *(undefined8 *)(lVar4 + 0x88) = uVar5;
  lVar4 = DAT_004be038;
  do {
    if (*local_30 == '\0') {
      FUN_00468fdc(*(undefined8 *)(lVar4 + 0x28));
      FUN_00468fdc(*(undefined8 *)(lVar4 + 0x40));
      puVar6 = (undefined8 *)FUN_004687e4(*(undefined8 *)(lVar4 + -0x60),"/dev/stdin");
      *puVar6 = stdin;
      puVar6 = (undefined8 *)FUN_004687e4(*(undefined8 *)(lVar4 + -0x60),"/dev/stdout");
      *puVar6 = stdout;
      puVar6 = (undefined8 *)FUN_004687e4(*(undefined8 *)(lVar4 + -0x60),"/dev/stderr");
      *puVar6 = stderr;
      puVar6 = environ;
      if (environ != (undefined8 *)0x0) {
        while( true ) {
          __s = (char *)*puVar6;
          iVar11 = 0;
          if (__s == (char *)0x0) break;
          pcVar8 = strchr(__s,0x3d);
          if (pcVar8 != (char *)0x0) {
            *pcVar8 = '\0';
            uVar5 = FUN_0046822c(*(undefined8 *)(lVar4 + 0xa8));
            uVar5 = FUN_004687e4(uVar5,__s);
            FUN_00469204(uVar5,pcVar8 + 1);
            *pcVar8 = '=';
          }
          puVar6 = puVar6 + 1;
        }
      }
      uVar2 = FUN_0047c67c(param_2,"+F:v:*f:*e:*W:",&local_50,&local_48,&local_40,&local_38,0);
      lVar12 = (long)optind;
      lVar13 = param_2 + lVar12 * 8;
      if ((uVar2 >> 4 & 1) != 0) {
        FUN_00408420("warning: option -W is ignored");
      }
      if ((uVar2 & 1) != 0) {
        FUN_00468a20(local_50);
        FUN_004691d0(*(undefined8 *)(lVar4 + 0x28),local_50);
      }
      while (local_48 != 0) {
        FUN_00480a0c(&local_48);
        iVar3 = FUN_00469220();
        if (iVar3 == 0) goto LAB_0046c090;
      }
      while (local_40 != 0) {
        uVar5 = FUN_00480a0c(&local_40);
        *(undefined8 *)(lVar4 + -0x50) = uVar5;
        __ptr = (void *)0x0;
        iVar11 = 1;
        __stream = (FILE *)FUN_00486154();
        do {
          __ptr = (void *)FUN_00408b70(__ptr,(long)(iVar11 + 0x1000));
          sVar9 = fread((void *)((long)__ptr + (long)iVar11),1,0xffe,__stream);
          iVar11 = iVar11 + (int)sVar9;
        } while (0 < (int)sVar9);
        *(undefined1 *)((long)__ptr + (long)iVar11) = 0;
        fclose(__stream);
        FUN_0046a3d4((long)__ptr + 1);
        free(__ptr);
      }
      *(char **)(lVar4 + -0x50) = "cmd. line";
      while (local_38 != 0) {
        FUN_00480a0c(&local_38);
        FUN_0046a3d4();
      }
      if ((uVar2 & 0xc) == 0) {
        if (*(long *)(param_2 + lVar12 * 8) == 0) {
LAB_0046c090:
                    /* WARNING: Subroutine does not return */
          FUN_004077fc();
        }
        lVar13 = lVar13 + 8;
        FUN_0046a3d4();
      }
      lVar12 = 0;
      FUN_004692d4(*(undefined8 *)(lVar4 + 0x78),0,&DAT_004aa5e7);
      while( true ) {
        lVar1 = lVar12 * 8;
        iVar3 = (int)lVar12;
        lVar12 = lVar12 + 1;
        if (*(long *)(lVar13 + lVar1) == 0) break;
        FUN_004692d4(*(undefined8 *)(lVar4 + 0x78));
      }
      FUN_00469310((double)(iVar3 + 1),*(undefined8 *)(lVar4 + 0x70));
      FUN_0046a558(*(undefined8 *)(lVar4 + -0xd8),&local_20);
      if ((*(long *)(lVar4 + -0xc0) != 0) || (*(long *)(lVar4 + -0xa8) != 0)) {
        if (*(long *)(lVar4 + -0x78) != 0) goto LAB_0046c130;
LAB_0046c128:
        uVar5 = FUN_004693d0();
        *(undefined8 *)(lVar4 + -0x78) = uVar5;
LAB_0046c130:
        if (*(long *)(lVar4 + -0x78) != 0) {
          *(undefined4 *)(lVar4 + -0xc) = 0;
          FUN_00469310(0,*(undefined8 *)(lVar4 + 0x88));
          do {
            iVar3 = FUN_004699d0(*(undefined8 *)(lVar4 + -0x78),*(undefined8 *)(lVar4 + 0x60));
            if (iVar3 < 1) {
              if (iVar3 == 0) break;
              strerror(*DAT_004be030);
              FUN_00468adc();
            }
            *(undefined4 *)(lVar4 + -0x10) = 0;
            FUN_0046934c(*(undefined8 *)(lVar4 + 0x90));
            FUN_0046934c(*(undefined8 *)(lVar4 + 0x88));
            FUN_0046a558(*(undefined8 *)(lVar4 + -0xc0),&local_20);
          } while (*(int *)(lVar4 + -0xc) == 0);
          goto LAB_0046c128;
        }
      }
      FUN_0046b238(0);
    }
    uVar10 = *(undefined8 *)(lVar4 + -0x70);
    uVar5 = FUN_00468190(&local_30);
    puVar7 = (uint *)FUN_004687e4(uVar10,uVar5);
    *(uint **)(lVar4 + (long)iVar11 * 8 + 0x18) = puVar7;
    if (*local_28 == -1) {
      FUN_00469310(0);
    }
    else {
      uVar5 = FUN_00468190(&local_28);
      FUN_004691d0(puVar7,uVar5);
    }
    if (*local_30 == '*') {
      local_30 = local_30 + 1;
      *puVar7 = *puVar7 | 0x400;
    }
    iVar11 = iVar11 + 1;
  } while( true );
}

