// 功能：功能未能确认；可见对 getprotobynumber、xtables_find_match 的调用。
// rea decompile_all
// name: FUN_00406688
// address: 0x406688
// body: available
// range: 0x406688-0x406a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x420ca8 in non-writable block .data.rel.ro, which contains the relocation for xtables_chain_protos; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x406948 to 0x402f50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4069e0 to 0x403680 <EXTERNAL>::putchar (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00406688(undefined4 *param_1,undefined8 param_2,char *param_3,int param_4)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  protoent *ppVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  uchar param1;
  char *pcVar10;
  ulong uVar11;
  
  if (0 < param_4) {
    printf("[%llu:%llu] ",*(ulonglong *)(param_1 + 0x18),*(ulonglong *)(param_1 + 0x1a));
  }
  printf("-A %s",param_3);
  FUN_00405bf8(&DAT_0040e31f,*param_1,param_1[2],*(byte *)((long)param_1 + 0x53) & 8);
  FUN_00405bf8(&DAT_0040e322,param_1[1],param_1[3],*(byte *)((long)param_1 + 0x53) & 0x10);
  if (*(char *)(param_1 + 0xc) != '\0') {
    FUN_0040624c(0x69,param_1 + 4,param_1 + 0xc,*(byte *)((long)param_1 + 0x53) & 1);
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_0040624c(0x6f,param_1 + 8,param_1 + 0x10,*(byte *)((long)param_1 + 0x53) & 2);
  }
  uVar4 = *(ushort *)(param_1 + 0x14);
  if (uVar4 != 0) {
    pcVar8 = " !";
    if ((*(byte *)((long)param_1 + 0x53) & 0x40) == 0) {
      pcVar8 = &DAT_0040d6d0;
    }
    ppVar6 = getprotobynumber((uint)uVar4);
    if (ppVar6 == (protoent *)0x0) {
      uVar11 = 0;
      while( true ) {
        pcVar10 = (char *)(&xtables_chain_protos)[uVar11 * 2];
        if (pcVar10 == (char *)0x0) break;
        if ((uint)(byte)(&DAT_00420cb0)[uVar11 * 0x10] == (uint)uVar4) goto LAB_00406788;
        uVar11 = (ulong)((int)uVar11 + 1);
      }
      printf("%s -p %u",pcVar8,(uint)uVar4);
    }
    else {
      pcVar10 = ppVar6->p_name;
LAB_00406788:
      printf("%s -p %s",pcVar8,pcVar10);
    }
  }
  if ((*(byte *)((long)param_1 + 0x52) & 1) != 0) {
    pcVar8 = " !";
    if ((*(byte *)((long)param_1 + 0x53) & 0x20) == 0) {
      pcVar8 = &DAT_0040d6d0;
    }
    printf("%s -f",pcVar8);
  }
  if (*(short *)(param_1 + 0x16) != 0) {
    for (uVar11 = 0x70; (uint)uVar11 < (uint)*(ushort *)(param_1 + 0x16);
        uVar11 = (ulong)((uint)uVar11 + (uint)*(ushort *)((long)param_1 + uVar11))) {
      lVar1 = (long)param_1 + uVar11;
      pcVar8 = (char *)(lVar1 + 2);
      uVar3 = *(undefined1 *)(lVar1 + 0x1f);
      lVar7 = xtables_find_match(pcVar8,2,0);
      if (lVar7 == 0) {
        if (*(short *)((long)param_1 + uVar11) != 0) {
          pcVar10 = "Can\'t find library for match `%s\'\n";
          goto LAB_00406938;
        }
      }
      else {
        lVar9 = xtables_find_match_revision(pcVar8,2,lVar7,uVar3);
        lVar2 = lVar9;
        if (lVar9 == 0) {
          lVar2 = lVar7;
        }
        if (*(code **)(lVar2 + 0x68) != (code *)0x0) {
          pcVar8 = (char *)(**(code **)(lVar2 + 0x68))(lVar1);
        }
        printf(" -m %s",pcVar8);
        if ((lVar9 == 0) || (*(code **)(lVar9 + 0x60) == (code *)0x0)) {
          if (*(long *)(lVar7 + 0x60) != 0) {
            printf(" [unsupported revision]");
          }
        }
        else {
          (**(code **)(lVar9 + 0x60))(param_1,lVar1);
        }
      }
    }
  }
  if (param_4 < 0) {
    printf(" -c %llu %llu",*(ulonglong *)(param_1 + 0x18),*(ulonglong *)(param_1 + 0x1a));
  }
  pcVar10 = (char *)iptc_get_target(param_1,param_2);
  uVar4 = *(ushort *)(param_1 + 0x16);
  lVar1 = (long)param_1 + (ulong)uVar4;
  if (*(char *)(lVar1 + 2) == '\0') {
    if ((pcVar10 != (char *)0x0) && (*pcVar10 != '\0')) {
      param1 = 'g';
      if ((*(byte *)((long)param_1 + 0x52) & 2) == 0) {
        param1 = 'j';
      }
      printf(" -%c %s",param1,pcVar10);
    }
  }
  else {
    pcVar8 = (char *)(lVar1 + 2);
    uVar3 = *(undefined1 *)(lVar1 + 0x1f);
    lVar7 = xtables_find_target(pcVar8,2);
    if (lVar7 == 0) {
      pcVar10 = "Can\'t find library for target `%s\'\n";
LAB_00406938:
      fprintf(stderr,pcVar10,pcVar8);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    lVar9 = xtables_find_target_revision(pcVar8,2,lVar7,uVar3);
    lVar2 = lVar9;
    if (lVar9 == 0) {
      lVar2 = lVar7;
    }
    if (*(code **)(lVar2 + 0x68) != (code *)0x0) {
      pcVar10 = (char *)(**(code **)(lVar2 + 0x68))(lVar1);
    }
    printf(" -j %s",pcVar10);
    if ((lVar9 == 0) || (*(code **)(lVar9 + 0x60) == (code *)0x0)) {
      if (*(long *)(lVar7 + 0x60) == 0) {
        if (*(short *)((long)param_1 + (ulong)uVar4) != 0x20) {
          pcVar10 = "Target `%s\' is missing save function\n";
          goto LAB_00406938;
        }
      }
      else {
        printf(" [unsupported revision]");
      }
    }
    else {
      (**(code **)(lVar9 + 0x60))(param_1,lVar1);
    }
  }
  iVar5 = putchar(10);
  return iVar5;
}

