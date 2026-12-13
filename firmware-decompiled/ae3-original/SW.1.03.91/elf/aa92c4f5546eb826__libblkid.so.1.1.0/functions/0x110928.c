// 功能：功能未能确认；可见对 blkid_probe_lookup_value、strtoumax 的调用。
// rea decompile_all
// name: blkid_do_wipe
// address: 0x110928
// body: available
// range: 0x110928-0x110ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 blkid_do_wipe(long param_1,int param_2)

{
  long __offset;
  undefined *puVar1;
  undefined1 *puVar2;
  int iVar3;
  FILE *param0;
  __pid_t param2;
  int iVar4;
  uintmax_t uVar5;
  __off64_t _Var6;
  int *piVar7;
  ssize_t sVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined1 *__s;
  long *plVar11;
  size_t __n;
  char *local_2020;
  ulong local_2018;
  timespec local_2010;
  undefined1 auStack_2000 [8192];
  
  plVar11 = *(long **)(param_1 + 0xd8);
  local_2020 = (char *)0x0;
  local_2018 = 0;
  if (plVar11 != (long *)0x0) {
    if (*(long *)*plVar11 == 0) {
      iVar4 = blkid_probe_lookup_value(param_1,"SBMAGIC_OFFSET",&local_2020,0);
      if (iVar4 != 0) {
        return 0;
      }
      pcVar10 = "SBMAGIC";
    }
    else {
      if (*(long *)*plVar11 != 2) {
        return 0;
      }
      iVar4 = blkid_probe_lookup_value(param_1,"PTMAGIC_OFFSET",&local_2020,0);
      if (iVar4 != 0) {
        return 0;
      }
      pcVar10 = "PTMAGIC";
    }
    iVar4 = blkid_probe_lookup_value(param_1,pcVar10,0,&local_2018);
    if (((iVar4 != 0) || (local_2018 == 0)) || (local_2020 == (char *)0x0)) {
      return 0;
    }
    uVar5 = strtoumax(local_2020,(char **)0x0,10);
    __offset = uVar5 + *(long *)(param_1 + 8);
    iVar4 = blkid_probe_get_fd(param_1);
    param0 = _stderr;
    if (-1 < iVar4) {
      if (0x2000 < local_2018) {
        local_2018 = 0x2000;
      }
      if ((DAT_00150b0c >> 8 & 1) != 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
        puVar1 = &DAT_001369c2;
        if (param_2 == 0) {
          puVar1 = &DAT_0013740b;
        }
        FUN_0010ecc8("do_wipe [offset=0x%lx (%lu), len=%zu, chain=%s, idx=%d, dryrun=%s]\n",__offset
                     ,__offset,local_2018,*(undefined8 *)(*plVar11 + 8),
                     *(undefined4 *)((long)plVar11 + 0x14),puVar1);
      }
      _Var6 = lseek64(iVar4,__offset,0);
      __n = local_2018;
      if (_Var6 != -1) {
        __s = auStack_2000;
        memset(__s,0,local_2018);
        if (param_2 == 0) {
          if (__n == 0) {
            return 0;
          }
          piVar7 = __errno_location();
          do {
            *piVar7 = 0;
            sVar8 = write(iVar4,__s,__n);
            iVar3 = *piVar7;
            if (sVar8 < 1) {
              if (iVar3 != 4 && iVar3 != 0xb) {
                return 0xffffffff;
              }
            }
            else {
              __n = __n - sVar8;
              puVar2 = __s + sVar8;
              if (__n == 0) {
                puVar2 = __s;
              }
              __s = puVar2;
            }
            if (iVar3 == 0xb) {
              local_2010.tv_sec = 0;
              local_2010.tv_nsec = 250000000;
              nanosleep(&local_2010,(timespec *)0x0);
            }
          } while (__n != 0);
          fsync(iVar4);
          *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xffffffdf;
        }
        else {
          blkid_probe_hide_range(param_1,uVar5,__n);
        }
        uVar9 = blkid_probe_step_back(param_1);
        return uVar9;
      }
    }
  }
  return 0xffffffff;
}

