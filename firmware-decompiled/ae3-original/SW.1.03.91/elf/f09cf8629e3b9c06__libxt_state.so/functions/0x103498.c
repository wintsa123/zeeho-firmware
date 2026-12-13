// 功能：功能未能确认；可见对 xtables_option_parse、strchr 的调用。
// rea decompile_all
// name: FUN_00103498
// address: 0x103498
// body: available
// range: 0x103498-0x10397b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 631eb48205d68251b4fc7bc3b6585166779f8531a2304e83d47b525b38cfedec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103978 to 0x1018f0 <EXTERNAL>::xtables_param_act (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103498(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  char *__s;
  size_t sVar7;
  char *pcVar8;
  code *pcVar9;
  undefined8 *puVar10;
  char *pcVar11;
  
  puVar10 = (undefined8 *)param_1[3];
  xtables_option_parse();
  switch(*(undefined4 *)(param_1[2] + 0xc)) {
  case 0:
    __s = (char *)*param_1;
    while (pcVar8 = strchr(__s,0x2c), pcVar11 = __s, pcVar8 != (char *)0x0) {
      if (__s == pcVar8) goto LAB_00103524;
      cVar4 = FUN_00102074((long)puVar10 + 0x96,__s,(long)pcVar8 - (long)__s);
      if (cVar4 == '\0') goto LAB_00103548;
      __s = pcVar8 + 1;
    }
    if (*__s == '\0') {
LAB_00103504:
      pcVar9 = *(code **)(_xt_params + 0x28);
      do {
        pcVar8 = "Bad ctstate \"%s\"";
LAB_00103540:
        (*pcVar9)(2,pcVar8,__s);
        __s = pcVar11;
LAB_00103548:
        pcVar11 = __s;
        pcVar8 = __s;
LAB_00103524:
        __s = pcVar8;
        pcVar9 = *(code **)(_xt_params + 0x28);
      } while( true );
    }
    sVar7 = strlen(__s);
    cVar4 = FUN_00102074((long)puVar10 + 0x96,__s,sVar7);
    if (cVar4 == '\0') goto LAB_00103504;
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 1;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 1;
    break;
  case 1:
    bVar3 = *(byte *)(param_1 + 5);
    *(ushort *)(puVar10 + 0x11) = (ushort)bVar3;
    if ((bVar3 == 0) && ((*(ushort *)((long)puVar10 + 0x94) >> 6 & 1) != 0)) {
      (**(code **)(_xt_params + 0x28))(2,"conntrack: rule would never match protocol");
    }
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 2;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 2;
    break;
  case 2:
    uVar1 = param_1[6];
    *puVar10 = param_1[5];
    puVar10[1] = uVar1;
    uVar1 = param_1[8];
    puVar10[2] = param_1[7];
    puVar10[3] = uVar1;
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 4;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 4;
    break;
  case 3:
    uVar1 = param_1[6];
    puVar10[4] = param_1[5];
    puVar10[5] = uVar1;
    uVar1 = param_1[8];
    puVar10[6] = param_1[7];
    puVar10[7] = uVar1;
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 8;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 8;
    break;
  case 4:
    uVar1 = param_1[6];
    puVar10[8] = param_1[5];
    puVar10[9] = uVar1;
    uVar1 = param_1[8];
    puVar10[10] = param_1[7];
    puVar10[0xb] = uVar1;
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 0x10;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 0x10;
    break;
  case 5:
    uVar1 = param_1[6];
    puVar10[0xc] = param_1[5];
    puVar10[0xd] = uVar1;
    uVar1 = param_1[8];
    puVar10[0xe] = param_1[7];
    puVar10[0xf] = uVar1;
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 0x20;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 0x20;
    break;
  case 6:
    *(undefined2 *)((long)puVar10 + 0x8a) = *(undefined2 *)(param_1 + 5);
    *(undefined2 *)((long)puVar10 + 0x9a) =
         *(undefined2 *)
          ((long)param_1 + ((ulong)(1 < *(byte *)((long)param_1 + 0x25)) + 0x10) * 2 + 8);
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 0x100;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 0x100;
    break;
  case 7:
    *(undefined2 *)((long)puVar10 + 0x8c) = *(undefined2 *)(param_1 + 5);
    *(undefined2 *)((long)puVar10 + 0x9c) =
         *(undefined2 *)
          ((long)param_1 + ((ulong)(1 < *(byte *)((long)param_1 + 0x25)) + 0x10) * 2 + 8);
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 0x200;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 0x200;
    break;
  case 8:
    *(undefined2 *)((long)puVar10 + 0x8e) = *(undefined2 *)(param_1 + 5);
    *(undefined2 *)((long)puVar10 + 0x9e) =
         *(undefined2 *)
          ((long)param_1 + ((ulong)(1 < *(byte *)((long)param_1 + 0x25)) + 0x10) * 2 + 8);
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 0x400;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 0x400;
    break;
  case 9:
    *(undefined2 *)(puVar10 + 0x12) = *(undefined2 *)(param_1 + 5);
    *(undefined2 *)(puVar10 + 0x14) =
         *(undefined2 *)
          ((long)param_1 + ((ulong)(1 < *(byte *)((long)param_1 + 0x25)) + 0x10) * 2 + 8);
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 0x800;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 0x800;
    break;
  case 10:
    pcVar11 = (char *)*param_1;
    while (__s = strchr(pcVar11,0x2c), __s != (char *)0x0) {
      if (pcVar11 == __s) {
LAB_00103720:
        pcVar9 = *(code **)(_xt_params + 0x28);
        goto LAB_00103734;
      }
      cVar4 = FUN_001021a4(puVar10 + 0x13,pcVar11,(long)__s - (long)pcVar11);
      if (cVar4 == '\0') {
        __s = pcVar11;
        goto LAB_00103720;
      }
      pcVar11 = __s + 1;
    }
    if (*pcVar11 == '\0') {
LAB_00103700:
      pcVar9 = *(code **)(_xt_params + 0x28);
      __s = pcVar11;
LAB_00103734:
      pcVar8 = "Bad ctstatus \"%s\"";
      goto LAB_00103540;
    }
    sVar7 = strlen(pcVar11);
    cVar4 = FUN_001021a4(puVar10 + 0x13,pcVar11,sVar7);
    if (cVar4 == '\0') goto LAB_00103700;
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 0x40;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 0x40;
    break;
  case 0xb:
    uVar2 = *(undefined4 *)(param_1 + 5);
    *(undefined4 *)(puVar10 + 0x10) = uVar2;
    *(undefined4 *)((long)puVar10 + 0x84) = uVar2;
    if (1 < *(byte *)((long)param_1 + 0x25)) {
      *(undefined4 *)((long)puVar10 + 0x84) = *(undefined4 *)((long)param_1 + 0x2c);
    }
    *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 0x80;
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(ushort *)((long)puVar10 + 0x94) | 0x80;
    break;
  case 0xc:
    pcVar11 = (char *)*param_1;
    iVar6 = strcasecmp(pcVar11,"ORIGINAL");
    if (iVar6 == 0) {
      *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 0x1000;
      uVar5 = *(ushort *)((long)puVar10 + 0x94) & 0xefff;
    }
    else {
      iVar6 = strcasecmp(pcVar11,"REPLY");
      if (iVar6 != 0) {
        xtables_param_act(7,"conntrack","--ctdir",pcVar11);
        return;
      }
      *(ushort *)((long)puVar10 + 0x92) = *(ushort *)((long)puVar10 + 0x92) | 0x1000;
      uVar5 = *(ushort *)((long)puVar10 + 0x94) | 0x1000;
    }
    break;
  default:
    goto switchD_001034dc_default;
  }
  *(ushort *)((long)puVar10 + 0x94) = uVar5;
switchD_001034dc_default:
  return;
}

