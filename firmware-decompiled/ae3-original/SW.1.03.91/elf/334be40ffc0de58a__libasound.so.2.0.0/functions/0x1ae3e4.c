// 功能：功能未能确认；可见对 snd_config_get_string、strlen 的调用。
// rea decompile_all
// name: FUN_001ae3e4
// address: 0x1ae3e4
// body: available
// range: 0x1ae3e4-0x1ae683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ae3e4(undefined8 param_1,long param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  ushort **ppuVar5;
  int *piVar6;
  char *__s;
  char *__nptr;
  long lVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte *local_8;
  
  local_8 = (byte *)0x0;
  iVar3 = snd_config_get_string();
  if (-1 < iVar3) {
    iVar8 = 0;
    iVar3 = 0;
    sVar4 = strlen((char *)0x0);
    for (; local_8 < (byte *)(long)(int)sVar4; local_8 = local_8 + 1) {
      ppuVar5 = __ctype_b_loc();
      bVar2 = *local_8;
      if (((*ppuVar5)[bVar2] >> 0xd & 1) == 0) {
        if (bVar2 == 0x2c) {
          iVar3 = iVar3 + 1;
        }
        else if ((bVar2 == 0x30) && (local_8 + 2 <= (byte *)(long)(int)sVar4)) {
          if ((local_8[1] == 0x78) && ((byte)(local_8[2] - 0x30) < 0x37)) {
            iVar8 = iVar8 + 1;
            local_8 = local_8 + 3;
          }
          else {
            local_8 = local_8 + 1;
          }
        }
      }
    }
    if ((iVar3 == iVar8 + -1) && (iVar8 != 0)) {
      iVar8 = param_3 * iVar8;
      piVar6 = *(int **)(param_2 + 0x40);
      if (iVar8 < 0x20001) {
        if (piVar6 == (int *)0x0) {
          uVar10 = iVar8 + 4;
          iVar3 = 0;
          piVar6 = calloc(1,(ulong)uVar10);
        }
        else {
          iVar3 = *piVar6;
          uVar10 = iVar8 + *(int *)(param_2 + 0x34);
          piVar6 = realloc(piVar6,(long)(int)uVar10);
        }
        if (piVar6 != (int *)0x0) {
          iVar1 = *piVar6;
          *(int **)(param_2 + 0x40) = piVar6;
          *piVar6 = iVar1 + iVar8;
          *(uint *)(param_2 + 0x34) = uVar10;
          __s = strdup((char *)0x0);
          if (__s != (char *)0x0) {
            puVar9 = (undefined4 *)((long)piVar6 + (long)iVar3 + 4);
            __nptr = strtok(__s,",");
            do {
              if (__nptr == (char *)0x0) {
                free(__s);
                return 0;
              }
              piVar6 = __errno_location();
              *piVar6 = 0;
              lVar7 = strtol(__nptr,(char **)0x0,0x10);
              if (*piVar6 == 0x22) {
                if (0xfffffffffffffffc < lVar7 + 0x7fffffffffffffffU && lVar7 != 0x7ffffffffffffffe)
                goto LAB_001ae624;
LAB_001ae634:
                if (lVar7 == 0) goto LAB_001ae624;
              }
              else if (*piVar6 != 0) goto LAB_001ae634;
              if (param_3 == 2) {
                *(short *)puVar9 = (short)lVar7;
              }
              else if (param_3 == 4) {
                *puVar9 = (int)lVar7;
              }
              else {
                if (param_3 != 1) {
LAB_001ae624:
                  free(__s);
                  return 0xffffffea;
                }
                *(char *)puVar9 = (char)lVar7;
              }
              puVar9 = (undefined4 *)((long)puVar9 + (long)param_3);
              __nptr = strtok((char *)0x0,",");
            } while( true );
          }
        }
        return 0xfffffff4;
      }
      (*(code *)snd_lib_error)
                ("data.c",0x13b,"tplg_parse_data_hex",0,"error: data too big %d\n",iVar8);
    }
    else {
      (*(code *)snd_lib_error)
                ("data.c",0x133,"tplg_parse_data_hex",0,"error: malformed hex variable list %s\n",0)
      ;
    }
  }
  return 0xffffffea;
}

