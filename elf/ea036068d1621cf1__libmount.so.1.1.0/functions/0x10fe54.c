// 功能：功能未能确认；可见对 getenv、strtoul 的调用。
// rea decompile_all
// name: mnt_init_debug
// address: 0x10fe54
// body: available
// range: 0x10fe54-0x1101c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong mnt_init_debug(ulong param_1)

{
  FILE *pFVar1;
  int iVar2;
  __uid_t _Var3;
  __uid_t _Var4;
  __pid_t _Var5;
  uint uVar6;
  __gid_t _Var7;
  __gid_t _Var8;
  char *pcVar9;
  ulong uVar10;
  long *__ptr;
  long *plVar11;
  undefined **ppuVar12;
  undefined **ppuVar13;
  uint uVar14;
  undefined8 local_10;
  long *local_8;
  
  if (DAT_00154eac != 0) {
    return param_1;
  }
  uVar6 = (uint)param_1;
  if (uVar6 == 0) {
    pcVar9 = getenv("LIBMOUNT_DEBUG");
  }
  else {
    pcVar9 = (char *)0x0;
  }
  uVar14 = DAT_00154eac & 2;
  if ((DAT_00154eac >> 1 & 1) == 0) {
    if (uVar6 == 0 && pcVar9 != (char *)0x0) {
      uVar10 = strtoul(pcVar9,(char **)&local_8,0);
      uVar6 = (uint)uVar10;
      if (local_8 != (long *)0x0) {
        if ((char)*local_8 == '\0') {
          iVar2 = strcmp((char *)local_8,"all");
          if (iVar2 == 0) {
            uVar6 = 0xffff;
          }
        }
        else {
          __ptr = (long *)strdup(pcVar9);
          plVar11 = __ptr;
          if (__ptr == (long *)0x0) {
            uVar6 = 0;
          }
          else {
            while (pcVar9 = strtok_r((char *)plVar11,",",(char **)&local_8), pcVar9 != (char *)0x0)
            {
              ppuVar12 = &PTR_s_cache_0013c185_0xf_00152830;
              do {
                ppuVar13 = ppuVar12;
                if (ppuVar13[-3] == (char *)0x0) goto LAB_0010ff24;
                iVar2 = strcmp(pcVar9,ppuVar13[-3]);
                ppuVar12 = ppuVar13 + 3;
              } while (iVar2 != 0);
              uVar14 = uVar14 | *(uint *)(ppuVar13 + -2);
              if (uVar14 == 0xffff) break;
LAB_0010ff24:
              plVar11 = local_8;
            }
            free(__ptr);
            uVar6 = uVar14;
          }
        }
      }
    }
    DAT_00154eac = uVar6;
  }
  if (DAT_00154eac == 0) {
    DAT_00154eac = 2;
    goto LAB_001100bc;
  }
  _Var3 = getuid();
  _Var4 = geteuid();
  if (_Var3 == _Var4) {
    _Var7 = getgid();
    _Var8 = getegid();
    if (_Var7 != _Var8) goto LAB_0010ff88;
  }
  else {
LAB_0010ff88:
    pFVar1 = _stderr;
    DAT_00154eac = DAT_00154eac | 0x1000000;
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: don\'t print memory addresses (SUID executable).\n",_Var5,"libmount");
  }
  DAT_00154eac = DAT_00154eac | 2;
  if (1 < DAT_00154eac - 2) {
    local_10 = 0;
    local_8 = (long *)0x0;
    mnt_get_library_version(&local_10);
    mnt_get_library_features(&local_8);
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 1 & 1) != 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","INIT");
      FUN_0010fdb8("library debug mask: 0x%04x",DAT_00154eac);
    }
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 1 & 1) != 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","INIT");
      FUN_0010fdb8("library version: %s",local_10);
    }
    plVar11 = local_8;
    do {
      pFVar1 = _stderr;
      do {
        if ((plVar11 == (long *)0x0) || (*plVar11 == 0)) goto LAB_001100bc;
      } while ((DAT_00154eac & 2) == 0);
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","INIT");
      FUN_0010fdb8("    feature: %s",*plVar11);
      plVar11 = plVar11 + 1;
    } while( true );
  }
LAB_001100bc:
  uVar10 = (ulong)DAT_00154eac;
  if ((DAT_00154eac & 1) != 0) {
    uVar6 = fprintf(_stderr,"Available \"%s=<name>[,...]|<mask>\" debug masks:\n","LIBMOUNT_DEBUG");
    uVar10 = (ulong)uVar6;
    for (ppuVar12 = &PTR_s_all_0013ece2_0x24_00152818; *ppuVar12 != (char *)0x0;
        ppuVar12 = ppuVar12 + 3) {
      if (ppuVar12[2] != (char *)0x0) {
        uVar6 = fprintf(_stderr,"   %-8s [0x%04x] : %s\n",*ppuVar12,*(uint *)(ppuVar12 + 1),
                        ppuVar12[2]);
        uVar10 = (ulong)uVar6;
      }
    }
  }
  return uVar10;
}

