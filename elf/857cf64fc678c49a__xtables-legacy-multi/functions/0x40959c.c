// 功能：功能未能确认；可见对 ip6tc_is_chain、xtables_find_target 的调用。
// rea decompile_all
// name: FUN_0040959c
// address: 0x40959c
// body: available
// range: 0x40959c-0x4098d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40979c to 0x402fc0 <EXTERNAL>::fputc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040959c(long param_1,undefined1 *param_2,ulong param_3,uint param_4,undefined8 param_5)

{
  long lVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  char *__format;
  uint uVar10;
  undefined8 uVar11;
  char *pcVar12;
  uint uVar13;
  char *local_8;
  
  iVar4 = ip6tc_is_chain(param_2,param_5);
  if (iVar4 == 0) {
    uVar11 = 2;
    puVar7 = param_2;
  }
  else {
    puVar7 = &DAT_0040d6d0;
    uVar11 = 3;
  }
  lVar5 = xtables_find_target(puVar7,uVar11);
  uVar3 = *(ushort *)(param_1 + 0x8c);
  lVar1 = param_1 + (ulong)uVar3;
  if ((param_4 >> 8 & 1) != 0) {
    pcVar12 = "%-4u ";
    if ((param_4 & 0x10) != 0) {
      pcVar12 = "%u ";
    }
    printf(pcVar12,param_3 & 0xffffffff);
  }
  if ((param_4 >> 1 & 1) == 0) {
    xtables_print_num(*(undefined8 *)(param_1 + 0x98),param_4);
    xtables_print_num(*(undefined8 *)(param_1 + 0xa0),param_4);
  }
  pcVar12 = "%-9s ";
  if ((param_4 & 0x10) != 0) {
    pcVar12 = "%s ";
  }
  printf(pcVar12,param_2);
  uVar10 = param_4 & 1;
  fputc((*(byte *)(param_1 + 0x84) >> 6 & 1) + 0x20,stdout);
  lVar6 = FUN_0040c07c(*(undefined1 *)(param_1 + 0x80),uVar10);
  if (lVar6 == 0) {
    pcVar12 = "%-5hu";
    if ((param_4 & 0x10) != 0) {
      pcVar12 = "%hu ";
    }
    printf(pcVar12,(ulong)*(ushort *)(param_1 + 0x80));
  }
  else {
    pcVar12 = "%-5s";
    if ((param_4 & 0x10) != 0) {
      pcVar12 = "%s ";
    }
    printf(pcVar12,lVar6);
  }
  if ((param_4 >> 3 & 1) != 0) {
    if ((param_4 & 0x10) != 0) {
      fputs("opt ",stdout);
    }
    fputc(0x20,stdout);
    fputc(0x20,stdout);
    fputc(0x20,stdout);
  }
  FUN_0040cdbc(param_1 + 0x40,param_1 + 0x50,*(undefined1 *)(param_1 + 0x84),param_4);
  FUN_0040ccfc(param_1,param_4);
  if ((param_4 & 0x10) != 0) {
    fputs("  ",stdout);
  }
  if ((*(byte *)(param_1 + 0x83) >> 2 & 1) != 0) {
    printf("[goto] ");
  }
  local_8 = "UNKNOWN match `%s\' ";
  uVar13 = 0xa8;
  do {
    if (*(ushort *)(param_1 + 0x8c) <= uVar13) {
      if (lVar5 == 0) {
        uVar10 = (uint)*(ushort *)(param_1 + (ulong)uVar3);
        if (uVar10 != 0x20) {
          printf("[%u bytes of unknown target data] ",uVar10 - 0x20);
        }
      }
      else {
        lVar6 = xtables_find_target_revision(param_2,2,lVar5,*(undefined1 *)(lVar1 + 0x1f));
        if ((lVar6 == 0) || (*(code **)(lVar6 + 0x58) == (code *)0x0)) {
          if (*(long *)(lVar5 + 0x58) != 0) {
            printf(" %s%s",*(undefined8 *)(lVar5 + 0x10)," [unsupported revision]");
          }
        }
        else {
          (**(code **)(lVar6 + 0x58))(param_1,lVar1,uVar10);
        }
      }
      iVar4 = fputc(10,stdout);
      return iVar4;
    }
    lVar6 = param_1 + (ulong)uVar13;
    pcVar12 = (char *)(lVar6 + 2);
    uVar2 = *(undefined1 *)(lVar6 + 0x1f);
    lVar8 = xtables_find_match(pcVar12,2,0);
    if (lVar8 == 0) {
      if (*(char *)(lVar6 + 2) != '\0') {
        __format = local_8;
LAB_00409874:
        printf(__format,pcVar12);
      }
    }
    else {
      lVar9 = xtables_find_match_revision(pcVar12,2,lVar8,uVar2);
      if ((lVar9 == 0) || (*(code **)(lVar9 + 0x58) == (code *)0x0)) {
        pcVar12 = *(char **)(lVar8 + 0x10);
        if (*(long *)(lVar8 + 0x58) == 0) {
          __format = "%s ";
          goto LAB_00409874;
        }
        printf("%s%s ",pcVar12," [unsupported revision]");
      }
      else {
        (**(code **)(lVar9 + 0x58))(param_1,lVar6,uVar10);
      }
    }
    uVar13 = uVar13 + *(ushort *)(param_1 + (ulong)uVar13);
  } while( true );
}

