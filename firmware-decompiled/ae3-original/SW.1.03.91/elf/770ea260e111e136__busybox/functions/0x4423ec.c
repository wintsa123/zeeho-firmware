// 功能：功能未能确认；可见对 strtoul 的调用。
// rea decompile_all
// name: FUN_004423ec
// address: 0x4423ec
// body: available
// range: 0x4423ec-0x44260b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004423ec(uint param_1,uint param_2,uint param_3,int param_4,undefined8 param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  ulong uVar4;
  bool bVar5;
  long *plVar6;
  int iVar7;
  uint uVar8;
  char *__nptr;
  ulong uVar9;
  long lVar10;
  char *__format;
  
  bVar1 = param_1 <= param_2 && param_2 <= param_3;
  if (bVar1) {
    __format = "%s (%u-%u, default %u): ";
  }
  else {
    __format = "%s (%u-%u): ";
  }
  do {
    do {
      printf(__format,param_5,(ulong)param_1,(ulong)param_3,(ulong)param_2);
      iVar7 = FUN_00442114(&DAT_004abdba);
      plVar6 = DAT_004be038;
      if (iVar7 == 0) {
        *DAT_004be038 = (long)(DAT_004be038 + 0x35);
        *(undefined2 *)(plVar6 + 0x35) = 10;
      }
      __nptr = (char *)*plVar6;
      cVar2 = *__nptr;
    } while (((9 < (byte)(cVar2 - 0x30U) && cVar2 != '\n') && (cVar2 != '-')) && (cVar2 != '+'));
    bVar5 = bVar1;
    if (cVar2 == '+' || cVar2 == '-') {
      uVar9 = strtoul(__nptr + 1,(char **)0x0,10);
      iVar7 = (int)uVar9;
      while( true ) {
        lVar10 = *plVar6;
        *plVar6 = lVar10 + 1;
        bVar3 = *(byte *)(lVar10 + 1);
        if (9 < (byte)(bVar3 - 0x30)) break;
        bVar5 = false;
      }
      bVar3 = bVar3 | 0x20;
      if (bVar3 == 0x6b) {
        lVar10 = 10;
LAB_00442580:
        uVar8 = (int)plVar6[3] * *(int *)((long)plVar6 + 0x14);
        uVar4 = 0;
        if ((ulong)uVar8 != 0) {
          uVar4 = (((uVar9 & 0xffffffff) << lVar10) + (ulong)(uVar8 >> 1)) / (ulong)uVar8;
        }
        iVar7 = (int)uVar4 + -1;
        if (uVar4 == 0) {
          iVar7 = 0;
        }
      }
      else {
        if (0x6b < bVar3) {
          if (bVar3 == 0x6d) {
            lVar10 = 0x14;
          }
          else {
            if (bVar3 != 0x74) goto LAB_00442508;
            lVar10 = 0x28;
          }
          goto LAB_00442580;
        }
        if (bVar3 == 0x67) {
          lVar10 = 0x1e;
          goto LAB_00442580;
        }
      }
LAB_00442508:
      if (cVar2 == '-') {
        iVar7 = -iVar7;
      }
      uVar8 = iVar7 + param_4;
    }
    else {
      uVar9 = strtoul(__nptr,(char **)0x0,10);
      uVar8 = (uint)uVar9;
      while ((byte)(*(char *)*plVar6 - 0x30U) < 10) {
        bVar5 = false;
        *plVar6 = (long)((char *)*plVar6 + 1);
      }
    }
    if (bVar5) {
      printf("Using default value %u\n",param_2);
      uVar8 = param_2;
    }
    if (param_1 <= uVar8 && uVar8 <= param_3) {
      return;
    }
    puts("Value is out of range");
  } while( true );
}

