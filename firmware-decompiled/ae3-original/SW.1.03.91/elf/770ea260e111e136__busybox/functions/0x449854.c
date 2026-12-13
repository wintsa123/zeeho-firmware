// 功能：功能未能确认；可见对 isatty、fileno_unlocked 的调用。
// rea decompile_all
// name: FUN_00449854
// address: 0x449854
// body: available
// range: 0x449854-0x449b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00449854(undefined8 param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int __c;
  undefined8 uVar7;
  FILE *__stream;
  FILE *__stream_00;
  ulong uVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_80 [48];
  ulong local_50;
  
  FUN_0047c67c(param_2,"dflsu");
  plVar9 = (long *)(param_2 + (long)optind * 8);
  iVar4 = isatty(1);
  if ((iVar4 == 0) || (__stream = (FILE *)FUN_004860d0("/dev/tty"), __stream == (FILE *)0x0)) {
    uVar7 = FUN_00479780(plVar9);
    return uVar7;
  }
  DAT_004be068._0_4_ = fileno_unlocked(__stream);
  uVar6 = 0;
  FUN_004089e0((int)DAT_004be068,0x4be074,0);
  FUN_00409b6c(0x700f44e,FUN_00449824);
LAB_00449918:
  __stream_00 = stdin;
  if ((*plVar9 == 0) ||
     (__stream_00 = (FILE *)FUN_004860a0(*plVar9,&DAT_004aac4f), __stream_00 != (FILE *)0x0)) {
    local_50 = 0;
    iVar4 = fileno_unlocked(__stream_00);
    uVar11 = 0;
    uVar12 = 0;
    bVar3 = false;
    uVar10 = 0;
    __c = -1;
    FUN_004076c0(iVar4,auStack_80);
    FUN_004497ec();
    do {
      if (uVar10 == 0) {
        __c = getc_unlocked(__stream_00);
        if (__c == -1) goto code_r0x00449a64;
      }
      else {
        uVar10 = uVar10 - 1;
      }
      do {
        bVar1 = bVar3;
        if (uVar6 == 0x72) {
          bVar1 = false;
        }
        if (bVar1) {
          iVar4 = printf("--More-- ");
          if (local_50 != 0) {
            uVar2 = local_50 / 100;
            if (uVar2 == 0) {
              uVar2 = 1;
            }
            uVar8 = ftello64(__stream_00);
            uVar6 = 0;
            if (uVar2 != 0) {
              uVar6 = (uint)(uVar8 / uVar2);
            }
            iVar5 = printf("(%u%% of %lu bytes)",uVar6,local_50);
            iVar4 = iVar4 + iVar5;
          }
          while( true ) {
            FUN_00408efc();
            uVar6 = getc_unlocked(__stream);
            uVar6 = uVar6 & 0xff;
            if ((uVar6 - 0x41 & 0xff) < 0x1a) {
              uVar6 = uVar6 + 0x20 & 0xff;
            }
            iVar4 = printf("\r%*s\r",iVar4,"");
            if (uVar6 == 0x71) goto LAB_00449a80;
            if ((uVar6 == 0x20 || uVar6 == 10) || (uVar6 == 0x72)) break;
            iVar4 = printf("(Enter:next line Space:next page Q:quit R:show the rest)");
          }
          uVar11 = 0;
          uVar12 = 0;
          bVar3 = false;
          FUN_004497ec(iVar4);
        }
        if (__c == 9) {
          __c = 0x20;
          uVar10 = ~uVar12 & 7;
        }
        uVar12 = uVar12 + 1;
        bVar1 = DAT_004be068._4_4_ < uVar12;
        if (bVar1 || __c == 10) {
          uVar11 = uVar11 + 1;
          uVar12 = 0;
          if (uVar11 < (uint)DAT_004be070) {
            if (uVar6 == 10) {
              bVar3 = true;
            }
          }
          else {
            bVar3 = true;
          }
        }
      } while (bVar1 && __c != 10);
      iVar4 = putchar_unlocked(__c);
      FUN_00408ee8(iVar4);
    } while( true );
  }
  goto LAB_00449a70;
code_r0x00449a64:
  iVar4 = fclose(__stream_00);
  FUN_00408efc(iVar4);
LAB_00449a70:
  if ((*plVar9 == 0) || (plVar9 = plVar9 + 1, *plVar9 == 0)) {
LAB_00449a80:
    tcsetattr((int)DAT_004be068,0,(termios *)((long)&DAT_004be070 + 4));
    return 0;
  }
  goto LAB_00449918;
}

