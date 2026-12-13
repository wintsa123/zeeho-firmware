// 功能：功能未能确认；可见对 getenv、snd_config_topdir 的调用。
// rea decompile_all
// name: uc_mgr_scan_master_configs
// address: 0x1a5acc
// body: available
// range: 0x1a5acc-0x1a5dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint uc_mgr_scan_master_configs(undefined8 *param_1)

{
  undefined **ppuVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  size_t sVar8;
  ssize_t sVar9;
  undefined8 *__src;
  char *__format;
  dirent64 *pdVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 local_218;
  undefined8 local_210;
  dirent64 **local_208;
  char acStack_200 [255];
  char local_101 [256];
  undefined1 local_1;
  
  pcVar6 = getenv("ALSA_CONFIG_UCM");
  if (pcVar6 == (char *)0x0) {
    pcVar6 = (char *)snd_config_topdir();
    __format = "%s/ucm";
  }
  else {
    __format = "%s";
  }
  snprintf(acStack_200,0xff,__format,pcVar6);
  local_101[0] = '\0';
  uVar3 = scandir64(acStack_200,&local_208,(__selector *)&LAB_001a3b98,versionsort64);
  if ((int)uVar3 < 0) {
    piVar7 = __errno_location();
    puVar2 = snd_lib_error;
    uVar4 = -*piVar7;
    pcVar6 = strerror(*piVar7);
    (*(code *)puVar2)("parser.c",0x609,"uc_mgr_scan_master_configs",0,
                      "error: could not scan directory %s: %s",acStack_200,pcVar6);
  }
  else {
    local_101[1] = '\0';
    sVar8 = strlen(acStack_200);
    if (sVar8 + 8 < 0x100) {
      pcVar6 = local_101 + 1;
      strcat(acStack_200,"/default");
      sVar9 = readlink(acStack_200,pcVar6,0xff);
      if (sVar9 < 0) {
        local_101[1] = '\0';
      }
      else {
        pcVar6[sVar9] = '\0';
        local_1 = 0;
        if (local_101[1] != '\0') {
          sVar8 = strlen(pcVar6);
          if (pcVar6[sVar8 - 1] == '/') {
            pcVar6[sVar8 - 1] = '\0';
          }
        }
      }
    }
    __src = calloc(1,-(ulong)((uVar3 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                     (ulong)(uVar3 << 1) << 3);
    if (__src == (undefined8 *)0x0) {
LAB_001a5c4c:
      uVar4 = 0xfffffff4;
    }
    else {
      lVar13 = 0;
      while( true ) {
        if ((int)uVar3 <= (int)lVar13) break;
        lVar14 = 0;
        pdVar10 = local_208[lVar13];
        do {
          ppuVar1 = &PTR_s_codecs_001d8f30 + lVar14;
          if (*ppuVar1 == (char *)0x0) {
            uVar4 = FUN_001a37f0(pdVar10->d_name,&local_218);
            if ((int)uVar4 < 0) goto LAB_001a5c50;
            lVar14 = (long)((int)lVar13 << 1);
            iVar5 = snd_config_search(local_218,"Comment",&local_210);
            if ((-1 < iVar5) && (uVar4 = parse_string(local_210,__src + lVar14 + 1), (int)uVar4 < 0)
               ) {
              snd_config_delete(local_218);
              goto LAB_001a5c50;
            }
            snd_config_delete(local_218);
            pcVar6 = strdup(local_208[lVar13]->d_name);
            __src[lVar14] = pcVar6;
            if (pcVar6 == (char *)0x0) goto LAB_001a5c4c;
            iVar5 = strcmp(local_101 + 1,pcVar6);
            if (iVar5 == 0) {
              uVar15 = __src[lVar14 + 1];
              memmove(__src + 2,__src,lVar14 * 8);
              *__src = pcVar6;
              __src[1] = uVar15;
            }
            break;
          }
          lVar14 = lVar14 + 1;
          iVar5 = strncmp(pdVar10->d_name,*ppuVar1,0x1000);
        } while (iVar5 != 0);
        lVar13 = lVar13 + 1;
      }
      uVar4 = uVar3 << 1;
    }
LAB_001a5c50:
    lVar13 = 0;
    while( true ) {
      uVar12 = (uint)lVar13;
      if ((int)uVar3 <= (int)uVar12) break;
      free(local_208[lVar13]);
      if ((int)uVar4 < 0) {
        uVar11 = -(ulong)((uVar12 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                 (ulong)(uVar12 << 1) << 3;
        free(*(void **)((long)__src + uVar11));
        free(*(void **)((long)__src + uVar11 + 8));
      }
      lVar13 = lVar13 + 1;
    }
    free(local_208);
    if (-1 < (int)uVar4) {
      *param_1 = __src;
    }
  }
  return uVar4;
}

