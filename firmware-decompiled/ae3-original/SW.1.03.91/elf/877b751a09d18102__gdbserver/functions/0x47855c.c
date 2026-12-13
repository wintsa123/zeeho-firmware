// 功能：功能未能确认；可见对 getcwd、__errno_location 的调用。
// rea decompile_all
// name: FUN_0047855c
// address: 0x47855c
// body: available
// range: 0x47855c-0x478c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0047855c(char *param_1,size_t param_2)

{
  ulong __size;
  size_t sVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  char *local_1128;
  char acStack_1120 [4096];
  long local_120;
  __ino_t local_118;
  uint local_110;
  int local_9c;
  char *local_98;
  ulong local_90;
  size_t local_88;
  ulong local_80;
  int local_78;
  char local_72;
  char local_71;
  __ino_t local_70;
  long local_68;
  int local_5c;
  char *local_58;
  __ino_t local_50;
  long local_48;
  char local_39;
  dirent *local_38;
  size_t local_30;
  char *local_28;
  __ino_t local_20;
  long local_18;
  DIR *local_10;
  char local_5;
  int local_4;
  
  local_4 = -100;
  local_5 = '\0';
  local_10 = (DIR *)0x0;
  local_30 = param_2;
  local_28 = getcwd(param_1,param_2);
  if ((local_28 != (char *)0x0) ||
     ((param_2 != 0 && (piVar4 = __errno_location(), *piVar4 == 0x22)))) {
    return local_28;
  }
  piVar4 = __errno_location();
  if ((((*piVar4 == 0x16) && (param_1 == (char *)0x0)) && (param_2 == 0)) &&
     (local_28 = getcwd(acStack_1120,0x1000), local_28 != (char *)0x0)) {
    pcVar5 = strdup(local_28);
    return pcVar5;
  }
  piVar4 = __errno_location();
  if (((*piVar4 != 0x22) && (piVar4 = __errno_location(), *piVar4 != 0x24)) &&
     (piVar4 = __errno_location(), *piVar4 != 2)) {
    return (char *)0x0;
  }
  if (param_2 == 0) {
    if (param_1 != (char *)0x0) {
      piVar4 = __errno_location();
      *piVar4 = 0x16;
      return (char *)0x0;
    }
    local_30 = 0x1000;
  }
  if (param_1 == (char *)0x0) {
    local_28 = malloc(local_30);
    if (local_28 == (char *)0x0) {
      return (char *)0x0;
    }
  }
  else {
    local_28 = param_1;
  }
  pcVar5 = local_28 + (local_30 - 1);
  *pcVar5 = '\0';
  iVar3 = FUN_0047f900(&DAT_00493f90,&local_120);
  if (-1 < iVar3) {
    local_18 = local_120;
    local_20 = local_118;
    iVar3 = FUN_0047f900(&DAT_00493f98,&local_120);
    if (-1 < iVar3) {
      local_48 = local_120;
      local_50 = local_118;
      do {
        if ((local_18 == local_48) && (local_20 == local_50)) {
          if ((local_10 == (DIR *)0x0) || (iVar3 = closedir(local_10), iVar3 == 0)) {
            if (pcVar5 == local_28 + (local_30 - 1)) {
              pcVar5 = pcVar5 + -1;
              *pcVar5 = '/';
            }
            local_58 = local_28 + (local_30 - (long)pcVar5);
            memmove(local_28,pcVar5,(size_t)local_58);
            local_1128 = param_1;
            if (param_2 == 0) {
              local_1128 = realloc(local_28,(size_t)local_58);
            }
            if (local_1128 == (char *)0x0) {
              local_1128 = local_28;
            }
            return local_1128;
          }
          local_10 = (DIR *)0x0;
          break;
        }
        local_39 = '\x01';
        local_4 = openat(local_4,"..",0);
        if (local_4 < 0) break;
        local_5 = '\x01';
        local_5c = FUN_0047f8f0(local_4,&local_120);
        if (local_5c != 0) break;
        if ((local_10 != (DIR *)0x0) && (iVar3 = closedir(local_10), iVar3 != 0)) {
          local_10 = (DIR *)0x0;
          break;
        }
        local_68 = local_120;
        local_70 = local_118;
        local_71 = local_120 != local_18;
        local_10 = fdopendir(local_4);
        if (local_10 == (DIR *)0x0) break;
        local_5 = '\0';
LAB_00478808:
        do {
          piVar4 = __errno_location();
          *piVar4 = 0;
          local_38 = readdir(local_10);
          if (((local_38 == (dirent *)0x0) && (piVar4 = __errno_location(), *piVar4 == 0)) &&
             (local_39 != '\0')) {
            local_39 = '\0';
            rewinddir(local_10);
            local_38 = readdir(local_10);
          }
          if (local_38 == (dirent *)0x0) {
            piVar4 = __errno_location();
            if (*piVar4 == 0) {
              piVar4 = __errno_location();
              *piVar4 = 2;
            }
            goto LAB_00478c08;
          }
        } while ((local_38->d_name[0] == '.') &&
                ((local_38->d_name[1] == '\0' ||
                 ((local_38->d_name[1] == '.' && (local_38->d_name[2] == '\0'))))));
        if (local_39 != '\0') {
          if ((local_20 == local_38->d_ino) || (local_71 != '\0')) {
            local_72 = '\x01';
          }
          else {
            local_72 = '\0';
          }
          if (local_72 != '\x01') goto LAB_00478808;
        }
        local_78 = FUN_0047f910(local_4,local_38->d_name,&local_120,0x100);
        if ((((local_78 != 0) || ((local_110 & 0xf000) != 0x4000)) || (local_18 != local_120)) ||
           (local_20 != local_118)) goto LAB_00478808;
        local_80 = (long)pcVar5 - (long)local_28;
        local_88 = strlen(local_38->d_name);
        if (local_80 <= local_88) {
          if (param_2 != 0) {
            piVar4 = __errno_location();
            *piVar4 = 0x22;
            break;
          }
          local_90 = local_30;
          sVar1 = local_30;
          if (local_30 < local_88) {
            sVar1 = local_88;
          }
          __size = local_30 + sVar1;
          bVar2 = __size < local_30;
          local_30 = __size;
          if ((bVar2) || (local_98 = realloc(local_28,__size), local_98 == (char *)0x0))
          goto code_r0x00478bc8;
          pcVar5 = memcpy(local_98 + (local_80 - local_90) + local_30,local_98 + local_80,
                          local_90 - local_80);
          local_28 = local_98;
        }
        lVar6 = -local_88;
        memcpy(pcVar5 + lVar6,local_38->d_name,local_88);
        pcVar5 = pcVar5 + lVar6 + -1;
        *pcVar5 = '/';
        local_18 = local_68;
        local_20 = local_70;
      } while( true );
    }
  }
LAB_00478c08:
  piVar4 = __errno_location();
  local_9c = *piVar4;
  if (local_10 != (DIR *)0x0) {
    closedir(local_10);
  }
  if (local_5 != '\0') {
    close(local_4);
  }
  if (param_1 == (char *)0x0) {
    free(local_28);
  }
  piVar4 = __errno_location();
  *piVar4 = local_9c;
  return (char *)0x0;
code_r0x00478bc8:
  piVar4 = __errno_location();
  *piVar4 = 0xc;
  goto LAB_00478c08;
}

