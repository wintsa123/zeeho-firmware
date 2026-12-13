// 功能：功能未能确认；可见对 getenv、getpagesize 的调用。
// rea decompile_all
// name: FUN_00415a7c
// address: 0x415a7c
// body: available
// range: 0x415a7c-0x415ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x415bd8 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415a7c(undefined8 param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  size_t sVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  uint param1;
  ulong uVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  char *local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  uint local_98;
  undefined4 uStack_94;
  long local_90;
  uint local_88;
  undefined4 uStack_84;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  uint local_8;
  
  local_b0 = getenv("TIME");
  if (local_b0 == (char *)0x0) {
    local_b0 = "real\t%E\nuser\t%u\nsys\t%T";
  }
  uVar5 = FUN_0047c67c(param_2,"^+vpao:f:",&local_a8);
  plVar1 = (long *)(param_2 + (long)optind * 8);
  if ((uVar5 & 1) != 0) {
    local_b0 = 
    "\tCommand being timed: \"%C\"\n\tUser time (seconds): %U\n\tSystem time (seconds): %S\n\tPercent of CPU this job got: %P\n\tElapsed (wall clock) time (h:mm:ss or m:ss): %E\n\tAverage shared text size (kbytes): %X\n\tAverage unshared data size (kbytes): %D\n\tAverage stack size (kbytes): %p\n\tAverage total size (kbytes): %K\n\tMaximum resident set size (kbytes): %M\n\tAverage resident set size (kbytes): %t\n\tMajor (requiring I/O) page faults: %F\n\tMinor (reclaiming a frame) page faults: %R\n\tVoluntary context switches: %w\n\tInvoluntary context switches: %c\n\tSwaps: %W\n\tFile system inputs: %I\n\tFile system outputs: %O\n\tSocket messages sent: %s\n\tSocket messages received: %r\n\tSignals delivered: %k\n\tPage size (bytes): %Z\n\tExit status: %x"
    ;
  }
  if ((uVar5 >> 1 & 1) != 0) {
    local_b0 = "real %e\nuser %U\nsys %S";
  }
  if ((uVar5 >> 3 & 1) == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 0x80241;
    if ((uVar5 & 4) != 0) {
      uVar6 = 0x80441;
    }
    uVar6 = FUN_00408ca4(local_a8,uVar6);
  }
  FUN_0041598c(plVar1,&local_a0);
  FUN_00408d74(uVar6,1);
  uVar5 = getpagesize();
  if ((int)((long)((ulong)((local_a0 & 0x7f) + 1) << 0x38) >> 0x39) < 1) {
    if (((local_a0 & 0x7f) != 0) || ((local_a0 >> 8 & 0xff) == 0)) goto LAB_00415b64;
    pcVar8 = "Command exited with non-zero status %u\n";
  }
  else {
    pcVar8 = "Command terminated by signal %u\n";
  }
  printf(pcVar8);
LAB_00415b64:
  uVar3 = (int)((local_90 + local_80) / 1000) + (local_98 + local_88) * 1000;
  uVar4 = uVar3 / 10;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  do {
    while( true ) {
      cVar2 = *local_b0;
      if (cVar2 == '\0') {
        putchar_unlocked(10);
        uVar5 = local_a0 >> 8 & 0xff;
        if (0 < (int)((long)((ulong)((local_a0 & 0x7f) + 1) << 0x38) >> 0x39)) {
          uVar5 = local_a0 & 0x7f;
        }
                    /* WARNING: Subroutine does not return */
        FUN_0047b734(uVar5);
      }
      sVar9 = strcspn(local_b0,"%\\");
      if ((int)sVar9 == 0) break;
      printf("%.*s",sVar9 & 0xffffffff,local_b0);
      local_b0 = local_b0 + (int)sVar9;
    }
    pcVar8 = local_b0 + 1;
    if (cVar2 != '%') {
      pcVar8 = local_b0;
      goto switchD_00415c5c_caseD_47;
    }
    switch(local_b0[1]) {
    case 'C':
      pcVar12 = "%s";
      plVar17 = plVar1;
      do {
        printf(pcVar12,*plVar17);
        plVar17 = plVar17 + 1;
        pcVar12 = " %s";
      } while (*plVar17 != 0);
      goto switchD_00415c5c_caseD_47;
    case 'D':
      lVar10 = FUN_00415964(uVar5,local_68);
      uVar14 = local_60;
      goto LAB_00415c9c;
    case 'E':
      uVar7 = local_8 / 1000;
      uVar15 = (ulong)(uVar7 % 0x3c);
      if (0xe0f < uVar7) {
        uVar7 = uVar7 % 0xe10;
        uVar13 = (ulong)(local_8 / 3600000);
        uVar16 = uVar15;
        goto LAB_00415cf4;
      }
      uVar16 = (ulong)((local_8 / 10) % 100);
      uVar13 = (ulong)(local_8 / 60000);
LAB_00415d1c:
      pcVar12 = "%um %u.%02us";
      goto LAB_00415d24;
    case 'F':
      uVar15 = local_50;
      break;
    default:
      goto switchD_00415c5c_caseD_47;
    case 'I':
      uVar15 = local_40;
      break;
    case 'K':
      lVar10 = FUN_00415964(uVar5,local_68);
      lVar11 = FUN_00415964(uVar5,local_60);
      lVar10 = lVar10 + lVar11;
      uVar14 = local_70;
LAB_00415c9c:
      lVar11 = FUN_00415964(uVar5,uVar14);
      uVar13 = lVar10 + lVar11;
      goto LAB_00415ca8;
    case 'M':
      uVar15 = FUN_00415964(uVar5,local_78);
      break;
    case 'O':
      uVar15 = local_38;
      break;
    case 'P':
      if (local_8 == 0) {
        printf("?%%");
        goto switchD_00415c5c_caseD_47;
      }
      uVar7 = 0;
      if (local_8 != 0) {
        uVar7 = (uVar3 * 100) / local_8;
      }
      uVar15 = (ulong)uVar7;
      pcVar12 = "%u%%";
      goto LAB_00415da0;
    case 'R':
      uVar15 = local_58;
      break;
    case 'S':
      uVar7 = (uint)(local_80 / 10000);
      param1 = local_88;
      goto LAB_00415dd0;
    case 'T':
      lVar10 = CONCAT44(uStack_84,local_88);
      uVar15 = lVar10 % 0x3c;
      if (lVar10 < 0xe10) {
        lVar11 = local_80;
LAB_00415e14:
        uVar13 = lVar10 / 0x3c;
        uVar16 = lVar11 / 10000;
        goto LAB_00415d1c;
      }
      goto LAB_00415df8;
    case 'U':
      uVar7 = (uint)(local_90 / 10000);
      param1 = local_98;
      goto LAB_00415dd0;
    case 'W':
      uVar15 = local_48;
      break;
    case 'X':
      uVar14 = local_70;
      goto LAB_00415e60;
    case 'Z':
      uVar15 = (ulong)uVar5;
      goto LAB_00415e70;
    case 'c':
      uVar15 = local_10;
      break;
    case 'e':
      uVar7 = (local_8 / 10) % 100;
      param1 = local_8 / 1000;
LAB_00415dd0:
      printf("%u.%02u",param1,uVar7);
      goto switchD_00415c5c_caseD_47;
    case 'k':
      uVar15 = local_20;
      break;
    case 'p':
      uVar14 = local_60;
      goto LAB_00415e60;
    case 'r':
      uVar15 = local_28;
      break;
    case 's':
      uVar15 = local_30;
      break;
    case 't':
      uVar14 = local_68;
LAB_00415e60:
      uVar13 = FUN_00415964(uVar5,uVar14);
LAB_00415ca8:
      uVar15 = 0;
      if ((ulong)uVar4 != 0) {
        uVar15 = uVar13 / uVar4;
      }
      break;
    case 'u':
      lVar10 = CONCAT44(uStack_94,local_98);
      uVar15 = lVar10 % 0x3c;
      if (lVar10 < 0xe10) {
        lVar11 = local_90;
        goto LAB_00415e14;
      }
LAB_00415df8:
      uVar13 = lVar10 / 0xe10;
      uVar7 = (int)lVar10 + (int)uVar13 * -0xe10;
      uVar16 = uVar15 & 0xffffffff;
LAB_00415cf4:
      uVar15 = (ulong)(uVar7 / 0x3c);
      pcVar12 = "%uh %um %02us";
LAB_00415d24:
      printf(pcVar12,uVar13,uVar15,uVar16);
      goto switchD_00415c5c_caseD_47;
    case 'w':
      uVar15 = local_18;
      break;
    case 'x':
      uVar15 = (ulong)local_a0._1_1_;
LAB_00415e70:
      pcVar12 = "%u";
LAB_00415da0:
      printf(pcVar12,uVar15);
      goto switchD_00415c5c_caseD_47;
    }
    printf("%lu",uVar15);
switchD_00415c5c_caseD_47:
    local_b0 = pcVar8 + 1;
  } while( true );
}

