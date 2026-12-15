// 功能：功能未能确认；可见对 pcm_bytes_to_frames、pcm_avail_update 的调用。
// rea decompile_all
// name: pcm_mmap_transfer
// address: 0x15708c
// body: available
// range: 0x15708c-0x157353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pcm_mmap_transfer(long param_1,long param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint param4;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  void *__dest;
  uint uVar9;
  void *__src;
  int iVar10;
  int iVar11;
  undefined4 local_10;
  uint local_c;
  undefined1 auStack_8 [8];
  
  if (param_3 == 0) {
LAB_001570ac:
    iVar4 = 0;
  }
  else {
    uVar2 = pcm_bytes_to_frames(param_1,param_3);
    iVar11 = 0;
    iVar4 = 0;
    do {
      while( true ) {
        if (uVar2 == 0) goto LAB_001570ac;
        param4 = pcm_avail_update(param_1);
        if ((int)param4 < 0) {
          fputs("cannot determine available mmap frames",_stderr);
          return iVar4;
        }
        if (((*(byte *)(param_1 + 8) & 1) == 0) &&
           (*(uint *)(param_1 + 0xac) <= *(int *)(param_1 + 0x10) - param4)) {
          iVar3 = pcm_start(param_1);
          if (iVar3 < 0) {
            fprintf(_stderr,"start error: hw 0x%x app 0x%x avail 0x%x\n",
                    *(uint *)(*(long *)(param_1 + 0xc0) + 8),**(uint **)(param_1 + 200),param4);
            piVar8 = __errno_location();
            return -*piVar8;
          }
          *(undefined4 *)(param_1 + 0xe4) = 0;
        }
        if ((*(byte *)(param_1 + 8) & 1) != 0) break;
LAB_0015723c:
        uVar9 = uVar2;
        if ((int)param4 < (int)uVar2) {
          if (param4 == 0) goto LAB_001570ac;
          uVar9 = param4;
        }
        iVar10 = 0;
        iVar3 = iVar11;
        do {
          local_c = uVar9;
          pcm_mmap_begin(param_1,auStack_8,&local_10,&local_c);
          uVar1 = local_10;
          iVar5 = pcm_frames_to_bytes(param_1,local_c);
          iVar6 = pcm_frames_to_bytes(param_1,uVar1);
          iVar7 = pcm_frames_to_bytes(param_1,iVar3);
          if ((*(uint *)(param_1 + 4) >> 0x1c & 1) == 0) {
            __src = (void *)(param_2 + iVar7);
            __dest = (void *)(*(long *)(param_1 + 0xd8) + (long)iVar6);
          }
          else {
            __src = (void *)(*(long *)(param_1 + 0xd8) + (long)iVar6);
            __dest = (void *)(param_2 + iVar7);
          }
          memcpy(__dest,__src,(long)iVar5);
          iVar5 = pcm_mmap_commit(param_1,local_10,local_c);
          if (iVar5 < 0) {
            piVar8 = __errno_location();
            FUN_00155468(param_1,*piVar8,"failed to commit %d frames\n",local_c);
            iVar10 = iVar5;
            goto LAB_001572f4;
          }
          iVar3 = iVar3 + iVar5;
          iVar10 = iVar10 + iVar5;
          uVar9 = uVar9 - iVar5;
        } while (uVar9 != 0);
        if (iVar10 < 0) {
LAB_001572f4:
          fprintf(_stderr,"write error: hw 0x%x app 0x%x avail 0x%x\n",
                  *(uint *)(*(long *)(param_1 + 0xc0) + 8),**(uint **)(param_1 + 200),param4);
          return iVar10;
        }
        iVar11 = iVar11 + iVar10;
        uVar2 = uVar2 - iVar10;
      }
      if ((*(int *)(param_1 + 0xe4) == 0) && (param4 < uVar2)) {
        *(undefined4 *)(param_1 + 0xe4) = 1;
      }
      if ((*(int *)(param_1 + 0xe4) == 0) || (*(int *)(param_1 + 0xbc) <= (int)param4))
      goto LAB_0015723c;
      *(undefined4 *)(param_1 + 0xe4) = 0;
      if ((*(uint *)(param_1 + 4) >> 1 & 1) == 0) {
        uVar9 = 0xffffffff;
      }
      else {
        uVar9 = 0;
        if (*(uint *)(param_1 + 0xe0) != 0) {
          uVar9 = (*(int *)(param_1 + 0xbc) - param4) / *(uint *)(param_1 + 0xe0);
        }
      }
      iVar4 = pcm_wait(param_1,uVar9);
    } while (-1 < iVar4);
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfc;
    piVar8 = __errno_location();
    FUN_00155468(param_1,*piVar8,"wait error: hw 0x%x app 0x%x avail 0x%x\n",
                 *(undefined4 *)(*(long *)(param_1 + 0xc0) + 8),**(undefined4 **)(param_1 + 200),
                 param4);
    **(undefined8 **)(param_1 + 200) = 0;
  }
  return iVar4;
}

