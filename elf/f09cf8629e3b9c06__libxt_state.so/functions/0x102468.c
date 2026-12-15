// 功能：功能未能确认；可见对 xtables_option_parse、strchr 的调用。
// rea decompile_all
// name: FUN_00102468
// address: 0x102468
// body: available
// range: 0x102468-0x10278f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 631eb48205d68251b4fc7bc3b6585166779f8531a2304e83d47b525b38cfedec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102468(undefined8 *param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  code *pcVar7;
  long lVar8;
  char *unaff_x21;
  char *pcVar9;
  char *unaff_x22;
  
  lVar8 = param_1[3];
  xtables_option_parse();
  switch(*(undefined4 *)(param_1[2] + 0xc)) {
  case 0:
    unaff_x21 = (char *)*param_1;
    do {
      unaff_x22 = strchr(unaff_x21,0x2c);
      pcVar9 = unaff_x21;
      if (unaff_x22 == (char *)0x0) {
        if (*unaff_x21 != '\0') {
          sVar5 = strlen(unaff_x21);
          iVar4 = FUN_00102280(unaff_x21,sVar5,lVar8);
          if (iVar4 == 0) {
            pcVar7 = *(code **)(_xt_params + 0x28);
            goto LAB_0010250c;
          }
          if (*(char *)((long)param_1 + 0x24) == '\0') {
            return;
          }
          *(byte *)(lVar8 + 0x49) = *(byte *)(lVar8 + 0x49) | 1;
          return;
        }
        pcVar9 = "\"--ctstate\" requires a list of states with no spaces, e.g. ESTABLISHED,RELATED";
        pcVar7 = *(code **)(_xt_params + 0x28);
LAB_001024e8:
        (*pcVar7)(2,pcVar9);
        pcVar9 = unaff_x21;
      }
      unaff_x21 = unaff_x22;
      if (pcVar9 == unaff_x21) goto LAB_001024f8;
      iVar4 = FUN_00102280(pcVar9,(long)unaff_x21 - (long)pcVar9,lVar8);
      if (iVar4 == 0) {
        do {
          unaff_x21 = pcVar9;
LAB_001024f8:
          pcVar7 = *(code **)(_xt_params + 0x28);
LAB_0010250c:
          pcVar6 = "Bad ctstate \"%s\"";
LAB_00102514:
          (*pcVar7)(2,pcVar6,unaff_x21);
        } while( true );
      }
      unaff_x21 = unaff_x21 + 1;
    } while( true );
  case 1:
    cVar2 = *(char *)((long)param_1 + 0x24);
    bVar3 = *(byte *)(param_1 + 5);
    *(ushort *)(lVar8 + 0x16) = (ushort)bVar3;
    if (cVar2 != '\0') {
      *(byte *)(lVar8 + 0x49) = *(byte *)(lVar8 + 0x49) | 2;
    }
    if ((bVar3 == 0) && ((*(byte *)(lVar8 + 0x49) >> 6 & 1) != 0)) {
      pcVar9 = "rule would never match protocol";
      pcVar7 = *(code **)(_xt_params + 0x28);
      goto LAB_001024e8;
    }
    bVar3 = *(byte *)(lVar8 + 0x48) | 2;
    break;
  case 2:
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)(lVar8 + 0x49) = *(byte *)(lVar8 + 0x49) | 4;
    }
    *(undefined4 *)(lVar8 + 8) = *(undefined4 *)(param_1 + 5);
    bVar3 = *(byte *)(lVar8 + 0x48) | 4;
    break;
  case 3:
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)(lVar8 + 0x49) = *(byte *)(lVar8 + 0x49) | 8;
    }
    *(undefined4 *)(lVar8 + 0x10) = *(undefined4 *)(param_1 + 5);
    bVar3 = *(byte *)(lVar8 + 0x48) | 8;
    break;
  case 4:
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)(lVar8 + 0x49) = *(byte *)(lVar8 + 0x49) | 0x10;
    }
    *(undefined4 *)(lVar8 + 0x18) = *(undefined4 *)(param_1 + 5);
    bVar3 = *(byte *)(lVar8 + 0x48) | 0x10;
    break;
  case 5:
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)(lVar8 + 0x49) = *(byte *)(lVar8 + 0x49) | 0x20;
    }
    *(undefined4 *)(lVar8 + 0x20) = *(undefined4 *)(param_1 + 5);
    bVar3 = *(byte *)(lVar8 + 0x48) | 0x20;
    break;
  default:
    goto switchD_001024ac_caseD_6;
  case 10:
    pcVar9 = (char *)*param_1;
    while (unaff_x21 = strchr(pcVar9,0x2c), unaff_x21 != (char *)0x0) {
      if (pcVar9 == unaff_x21) {
LAB_001026d4:
        pcVar7 = *(code **)(_xt_params + 0x28);
        goto LAB_001026e8;
      }
      iVar4 = FUN_001023b0(pcVar9,(long)unaff_x21 - (long)pcVar9,lVar8 + 4);
      if (iVar4 == 0) {
        unaff_x21 = pcVar9;
        goto LAB_001026d4;
      }
      pcVar9 = unaff_x21 + 1;
    }
    if (*pcVar9 == '\0') {
LAB_001026b4:
      pcVar7 = *(code **)(_xt_params + 0x28);
      unaff_x21 = pcVar9;
LAB_001026e8:
      pcVar6 = "Bad ctstatus \"%s\"";
      goto LAB_00102514;
    }
    sVar5 = strlen(pcVar9);
    iVar4 = FUN_001023b0(pcVar9,sVar5,lVar8 + 4);
    if (iVar4 == 0) goto LAB_001026b4;
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)(lVar8 + 0x49) = *(byte *)(lVar8 + 0x49) | 0x40;
    }
    bVar3 = *(byte *)(lVar8 + 0x48) | 0x40;
    break;
  case 0xb:
    uVar1 = *(uint *)(param_1 + 5);
    *(ulong *)(lVar8 + 0x38) = (ulong)uVar1;
    *(ulong *)(lVar8 + 0x40) = (ulong)uVar1;
    if (1 < *(byte *)((long)param_1 + 0x25)) {
      *(ulong *)(lVar8 + 0x40) = (ulong)*(uint *)((long)param_1 + 0x2c);
    }
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)(lVar8 + 0x49) = *(byte *)(lVar8 + 0x49) | 0x80;
    }
    bVar3 = *(byte *)(lVar8 + 0x48) | 0x80;
  }
  *(byte *)(lVar8 + 0x48) = bVar3;
switchD_001024ac_caseD_6:
  return;
}

