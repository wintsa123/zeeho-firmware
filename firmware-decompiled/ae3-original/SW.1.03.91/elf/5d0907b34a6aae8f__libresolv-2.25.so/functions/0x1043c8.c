// 功能：功能未能确认；可见对 ns_parserr、sprintf 的调用。
// rea decompile_all
// name: FUN_001043c8
// address: 0x1043c8
// body: available
// range: 0x1043c8-0x104727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1045e4 to 0x103530 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__ns_sect": Some values do not have unique names */

void FUN_001043c8(long *param_1,ns_msg *param_2,ns_sect param_3,uint param_4,FILE *param_5)

{
  ns_rr *param2;
  ushort uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  char *__s;
  uint *puVar5;
  char *pcVar6;
  int iVar7;
  char *local_430;
  ns_rr local_418;
  
  param_4 = param_4 & (uint)*param_1;
  if (*param_1 == 0 || param_4 != 0) {
    __s = malloc((long)DAT_001211b8);
    if (__s != (char *)0x0) {
      uVar1 = param_2->_flags;
      puVar3 = PTR_00120fa8;
      lVar2 = tpidr_el0;
      iVar7 = 0;
LAB_00104480:
      iVar4 = ns_parserr(param_2,param_3,iVar7,&local_418);
      if (iVar4 == 0) {
        do {
          if ((iVar7 == 0 && param_4 != 0) && (((uint)*param_1 >> 8 & 1) != 0)) {
            pcVar6 = (char *)FUN_00104338(param_3,(int)(uVar1 & 0x7800) >> 0xb);
            fprintf(param_5,";; %s SECTION:\n",pcVar6);
            if (param_3 != ns_s_qd) goto LAB_00104608;
LAB_001044b4:
            param2 = (ns_rr *)&DAT_0010e158;
            if (local_418.name[0] != '\0') {
              param2 = &local_418;
            }
            if (local_418.type == 1) {
              local_430 = "A";
            }
            else {
              local_430 = "NS";
              puVar5 = (uint *)&DAT_00120648;
              do {
                if ((uint)local_418.type == *puVar5) goto LAB_00104514;
                local_430 = *(char **)(puVar5 + 8);
                puVar5 = puVar5 + 6;
              } while (local_430 != (char *)0x0);
              local_430 = &DAT_00121258;
              sprintf(&DAT_00121258,"%d",(uint)local_418.type);
            }
LAB_00104514:
            if (local_418.rr_class == 1) {
              pcVar6 = "IN";
            }
            else {
              pcVar6 = "CHAOS";
              puVar5 = (uint *)&DAT_00120b88;
              do {
                if ((uint)local_418.rr_class == *puVar5) goto LAB_00104568;
                pcVar6 = *(char **)(puVar5 + 8);
                puVar5 = puVar5 + 6;
              } while (pcVar6 != (char *)0x0);
              sprintf(&DAT_00121258,"%d",(uint)local_418.rr_class);
              pcVar6 = &DAT_00121258;
            }
LAB_00104568:
            fprintf(param_5,";;\t%s, type = %s, class = %s\n",param2->name,local_430,pcVar6);
          }
          else {
            if (param_3 == ns_s_qd) goto LAB_001044b4;
LAB_00104608:
            iVar4 = ns_sprintrr(param_2,&local_418,(char *)0x0,(char *)0x0,__s,(long)DAT_001211b8);
            if (iVar4 < 0) goto code_r0x00104628;
            fputs(__s,param_5);
            fputc(10,param_5);
          }
          iVar7 = iVar7 + 1;
          iVar4 = ns_parserr(param_2,param_3,iVar7,&local_418);
          if (iVar4 != 0) break;
        } while( true );
      }
      if (*(int *)(puVar3 + lVar2) == 0x13) {
        if ((0 < iVar7 && param_4 != 0) && (((uint)*param_1 >> 8 & 1) != 0)) {
          _IO_putc(10,param_5);
        }
      }
      else {
        pcVar6 = strerror(*(int *)(puVar3 + lVar2));
        fprintf(param_5,";; ns_parserr: %s\n",pcVar6);
      }
      goto LAB_001045c0;
    }
LAB_00104674:
    fwrite(";; memory allocation failure\n",1,0x1d,param_5);
  }
  return;
code_r0x00104628:
  if (*(int *)(puVar3 + lVar2) != 0x1c) {
    pcVar6 = strerror(*(int *)(puVar3 + lVar2));
    fprintf(param_5,";; ns_sprintrr: %s\n",pcVar6);
LAB_001045c0:
    free(__s);
    return;
  }
  free(__s);
  if (0x1ffff < DAT_001211b8) goto LAB_00104674;
  DAT_001211b8 = DAT_001211b8 + 0x400;
  __s = malloc((long)DAT_001211b8);
  if (__s == (char *)0x0) goto LAB_00104674;
  goto LAB_00104480;
}

