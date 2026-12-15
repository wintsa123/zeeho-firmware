// 功能：功能未能确认；可见对 iptc_is_chain、xtables_find_target 的调用。
// rea decompile_all
// name: FUN_00405ce8
// address: 0x405ce8
// body: available
// range: 0x405ce8-0x40604b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x405f10 to 0x402fc0 <EXTERNAL>::fputc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00405ce8(long param_1,undefined1 *param_2,ulong param_3,uint param_4,undefined8 param_5)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  char *__format;
  uint uVar11;
  undefined8 uVar12;
  char *pcVar13;
  uint uVar14;
  char *local_8;
  
  iVar5 = iptc_is_chain(param_2,param_5);
  if (iVar5 == 0) {
    uVar12 = 2;
    puVar8 = param_2;
  }
  else {
    puVar8 = &DAT_0040d6d0;
    uVar12 = 3;
  }
  lVar6 = xtables_find_target(puVar8,uVar12);
  uVar4 = *(ushort *)(param_1 + 0x58);
  bVar2 = *(byte *)(param_1 + 0x52);
  lVar1 = param_1 + (ulong)uVar4;
  if ((param_4 >> 8 & 1) != 0) {
    pcVar13 = "%-4u ";
    if ((param_4 & 0x10) != 0) {
      pcVar13 = "%u ";
    }
    printf(pcVar13,param_3 & 0xffffffff);
  }
  if ((param_4 >> 1 & 1) == 0) {
    xtables_print_num(*(undefined8 *)(param_1 + 0x60),param_4);
    xtables_print_num(*(undefined8 *)(param_1 + 0x68),param_4);
  }
  local_8 = "%s ";
  pcVar13 = "%-9s ";
  if ((param_4 & 0x10) != 0) {
    pcVar13 = "%s ";
  }
  printf(pcVar13,param_2);
  uVar11 = param_4 & 1;
  fputc((*(byte *)(param_1 + 0x53) >> 6 & 1) + 0x20,stdout);
  lVar7 = FUN_0040c07c(*(undefined1 *)(param_1 + 0x50),uVar11);
  if (lVar7 == 0) {
    pcVar13 = "%-5hu";
    if ((param_4 & 0x10) != 0) {
      pcVar13 = "%hu ";
    }
    printf(pcVar13,(ulong)*(ushort *)(param_1 + 0x50));
  }
  else {
    pcVar13 = "%-5s";
    if ((param_4 & 0x10) != 0) {
      pcVar13 = local_8;
    }
    printf(pcVar13,lVar7);
  }
  if ((param_4 >> 3 & 1) != 0) {
    if ((param_4 & 0x10) != 0) {
      fputs("opt ",stdout);
    }
    iVar5 = 0x2d;
    if ((*(byte *)(param_1 + 0x53) & 0x20) != 0) {
      iVar5 = 0x21;
    }
    fputc(iVar5,stdout);
    iVar5 = 0x2d;
    if ((bVar2 & 1) != 0) {
      iVar5 = 0x66;
    }
    fputc(iVar5,stdout);
    fputc(0x20,stdout);
  }
  FUN_0040cdbc(param_1 + 0x10,param_1 + 0x20,*(undefined1 *)(param_1 + 0x53),param_4);
  FUN_0040cc3c(param_1,param_4);
  if ((param_4 & 0x10) != 0) {
    fputs("  ",stdout);
  }
  if ((*(byte *)(param_1 + 0x52) >> 1 & 1) != 0) {
    printf("[goto] ");
  }
  local_8 = "UNKNOWN match `%s\' ";
  uVar14 = 0x70;
  do {
    if (*(ushort *)(param_1 + 0x58) <= uVar14) {
      if (lVar6 == 0) {
        uVar11 = (uint)*(ushort *)(param_1 + (ulong)uVar4);
        if (uVar11 != 0x20) {
          printf("[%u bytes of unknown target data] ",uVar11 - 0x20);
        }
      }
      else {
        lVar7 = xtables_find_target_revision(param_2,2,lVar6,*(undefined1 *)(lVar1 + 0x1f));
        if ((lVar7 == 0) || (*(code **)(lVar7 + 0x58) == (code *)0x0)) {
          if (*(long *)(lVar6 + 0x58) != 0) {
            printf(" %s%s",*(undefined8 *)(lVar6 + 0x10)," [unsupported revision]");
          }
        }
        else {
          (**(code **)(lVar7 + 0x58))(param_1,lVar1,uVar11);
        }
      }
      iVar5 = fputc(10,stdout);
      return iVar5;
    }
    lVar7 = param_1 + (ulong)uVar14;
    pcVar13 = (char *)(lVar7 + 2);
    uVar3 = *(undefined1 *)(lVar7 + 0x1f);
    lVar9 = xtables_find_match(pcVar13,2,0);
    if (lVar9 == 0) {
      if (*(char *)(lVar7 + 2) != '\0') {
        __format = local_8;
LAB_00405fe8:
        printf(__format,pcVar13);
      }
    }
    else {
      lVar10 = xtables_find_match_revision(pcVar13,2,lVar9,uVar3);
      if ((lVar10 == 0) || (*(code **)(lVar10 + 0x58) == (code *)0x0)) {
        pcVar13 = *(char **)(lVar9 + 0x10);
        if (*(long *)(lVar9 + 0x58) == 0) {
          __format = "%s ";
          goto LAB_00405fe8;
        }
        printf("%s%s ",pcVar13," [unsupported revision]");
      }
      else {
        (**(code **)(lVar10 + 0x58))(param_1,lVar7,uVar11);
      }
    }
    uVar14 = uVar14 + *(ushort *)(param_1 + (ulong)uVar14);
  } while( true );
}

