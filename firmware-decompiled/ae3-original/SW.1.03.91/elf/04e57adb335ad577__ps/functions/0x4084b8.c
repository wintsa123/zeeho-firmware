// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_004084b8
// address: 0x4084b8
// body: available
// range: 0x4084b8-0x40895f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004084b8(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  
  if ((DAT_00422350 == 0) &&
     (((DAT_004223a0 == 0 && (DAT_00422340 != 0)) ||
      ((1 << (ulong)((uint)(*(int *)(param_1 + 0x368) == (int)DAT_00422360) << 3 |
                     (uint)(*(int *)(param_1 + 0x368) == 0) << 2 |
                    (uint)(*(int *)(param_1 + 0x36c) == DAT_0042235c) |
                    (uint)(*(int *)(param_1 + 0x35c) == *(int *)(param_1 + 0x364)) << 1) &
       (uint)DAT_00423518) == 0)))) {
    uVar6 = 0;
    for (plVar5 = (long *)DAT_00422340; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      if (*(int *)((long)plVar5 + 0x14) - 1U < 0xf) {
        uVar2 = *(uint *)(plVar5 + 2);
        switch(*(int *)((long)plVar5 + 0x14)) {
        case 1:
          lVar4 = (long)(int)uVar2 << 6;
          while (((long)(int)uVar2 - (ulong)uVar2) * 0x40 != lVar4) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x374) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 2:
          lVar4 = (long)(int)uVar2 << 6;
          while (((long)(int)uVar2 - (ulong)uVar2) * 0x40 != lVar4) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x36c) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 3:
          lVar4 = (long)(int)uVar2 << 6;
          while (((long)(int)uVar2 - (ulong)uVar2) * 0x40 != lVar4) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x37c) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 4:
          lVar4 = (long)(int)uVar2 << 6;
          while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 0x40) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 900) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 5:
          lVar4 = (long)(int)uVar2 << 6;
          while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 0x40) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x378) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 6:
          lVar4 = (long)(int)uVar2 << 6;
          while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 0x40) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x370) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 7:
          lVar4 = (long)(int)uVar2 << 6;
          while (((long)(int)uVar2 - (ulong)uVar2) * 0x40 != lVar4) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x380) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 8:
          lVar4 = (long)(int)uVar2 << 6;
          while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 0x40) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x388) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 9:
          lVar4 = (long)(int)uVar2 << 6;
          while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 0x40) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x358) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 10:
          lVar4 = (long)(int)uVar2 << 6;
          while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 0x40) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x364) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 0xb:
          lVar4 = (long)(int)uVar2 << 6;
          while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 0x40) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x368) == (int)*(undefined8 *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 0xc:
          lVar4 = (long)(int)uVar2 << 6;
          while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 0x40) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x35c) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 0xd:
          lVar4 = (long)(int)uVar2 << 6;
          while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 0x40) {
            lVar4 = lVar4 + -0x40;
            iVar3 = strncmp((char *)(param_1 + 0x308),(char *)(plVar5[1] + lVar4),0x3f);
            if (iVar3 == 0) goto LAB_00408640;
          }
          break;
        case 0xe:
          lVar4 = (long)(int)uVar2 << 6;
          while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 0x40) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 4) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
          break;
        case 0xf:
          lVar4 = (long)(int)uVar2 << 6;
          while (lVar4 != ((long)(int)uVar2 - (ulong)uVar2) * 0x40) {
            lVar1 = plVar5[1] + lVar4;
            lVar4 = lVar4 + -0x40;
            if (*(int *)(param_1 + 0x364) == *(int *)(lVar1 + -0x40)) goto LAB_00408640;
          }
        }
      }
      else {
        FUN_00403b3c("ps/select.c",0x5f,"please report this bug");
      }
    }
  }
  else {
LAB_00408640:
    uVar6 = 1;
  }
  if ((DAT_00422394 != 0) && (*(char *)(param_1 + 0x1c) != 'R' && *(char *)(param_1 + 0x1c) != 'D'))
  {
    uVar6 = 0;
  }
  if (DAT_0042238c != 0) {
    uVar6 = uVar6 ^ 1;
  }
  return uVar6;
}

