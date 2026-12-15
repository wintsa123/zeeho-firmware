// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041f820
// address: 0x41f820
// body: available
// range: 0x41f820-0x41facf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f820(long *param_1,long *param_2)

{
  long *__dest;
  long *plVar1;
  size_t __n;
  long *plVar2;
  size_t __n_00;
  long lVar3;
  long *__src;
  long *plVar4;
  long lVar5;
  long *plVar6;
  double dVar7;
  long *local_30;
  long local_20;
  long lStack_18;
  double local_10;
  undefined4 local_8;
  
  if (param_1 == param_2) {
    return;
  }
  plVar6 = param_1 + 6;
  if (plVar6 == param_2) {
    return;
  }
  plVar4 = param_1 + 8;
  do {
    dVar7 = (double)plVar4[2];
    if (dVar7 == (double)param_1[4]) {
      if ((int)param_1[5] <= (int)plVar4[3]) goto LAB_0041fa40;
LAB_0041f898:
      if ((long *)plVar4[-2] == plVar4) {
        local_20 = *plVar4;
        lStack_18 = plVar4[1];
        local_30 = &local_20;
      }
      else {
        local_20 = *plVar4;
        local_30 = (long *)plVar4[-2];
      }
      __n = plVar4[-1];
      local_8 = (undefined4)plVar4[3];
      plVar4[-2] = (long)plVar4;
      plVar4[-1] = 0;
      *(undefined1 *)plVar4 = 0;
      lVar5 = ((long)plVar6 - (long)param_1 >> 4) * -0x5555555555555555;
      local_10 = dVar7;
      if (0 < (long)plVar6 - (long)param_1) {
        __dest = plVar4;
        __src = plVar6 + -4;
        plVar1 = plVar4;
        do {
          plVar2 = (long *)__src[-2];
          if (__src == plVar2) {
            __n_00 = __src[-1];
            lVar3 = 0;
            if (__n_00 != 0) {
              if (__n_00 == 1) {
                *(char *)__dest = (char)*__src;
                lVar3 = __src[-1];
              }
              else {
                memcpy(__dest,__src,__n_00);
                lVar3 = __src[-1];
              }
            }
            __src[5] = lVar3;
            *(undefined1 *)(__src[4] + lVar3) = 0;
          }
          else {
            if (__dest == plVar1) {
              __src[4] = (long)plVar2;
              __src[5] = __src[-1];
              __src[6] = *__src;
            }
            else {
              __src[4] = (long)plVar2;
              __src[5] = __src[-1];
              lVar3 = __src[6];
              __src[6] = *__src;
              if (__dest != (long *)0x0) {
                __src[-2] = (long)__dest;
                *__src = lVar3;
                goto LAB_0041f918;
              }
            }
            __src[-2] = (long)__src;
          }
LAB_0041f918:
          __src[-1] = 0;
          lVar5 = lVar5 + -1;
          *(undefined1 *)__src[-2] = 0;
          *(int *)(__src + 9) = (int)__src[3];
          __src[8] = __src[2];
          if (lVar5 == 0) break;
          __dest = (long *)__src[-2];
          plVar1 = (long *)(((long)plVar1 - (long)plVar4) + (long)(plVar6 + -4));
          __src = __src + -6;
        } while( true );
      }
      plVar1 = (long *)*param_1;
      if (local_30 == &local_20) {
        if (__n != 0) {
          if (__n != 1) {
            memcpy(plVar1,&local_20,__n);
            param_1[1] = __n;
            *(undefined1 *)(*param_1 + __n) = 0;
            goto LAB_0041f9d4;
          }
          *(undefined1 *)plVar1 = (undefined1)local_20;
          plVar1 = (long *)*param_1;
        }
        param_1[1] = __n;
        *(undefined1 *)((long)plVar1 + __n) = 0;
      }
      else {
        if (plVar1 == param_1 + 2) {
          *param_1 = (long)local_30;
          param_1[1] = __n;
          param_1[2] = local_20;
        }
        else {
          lVar5 = param_1[2];
          *param_1 = (long)local_30;
          param_1[1] = __n;
          param_1[2] = local_20;
          if (plVar1 != (long *)0x0) {
            local_30 = plVar1;
            local_20 = lVar5;
            goto LAB_0041f9d4;
          }
        }
        local_30 = &local_20;
      }
LAB_0041f9d4:
      *(undefined1 *)local_30 = 0;
      *(undefined4 *)(param_1 + 5) = local_8;
      param_1[4] = (long)local_10;
      if (local_30 != &local_20) {
        operator_delete(local_30);
      }
    }
    else {
      if ((double)param_1[4] < dVar7) goto LAB_0041f898;
LAB_0041fa40:
      FUN_0041f688(plVar6,0);
    }
    plVar6 = plVar6 + 6;
    plVar4 = plVar4 + 6;
    if (param_2 == plVar6) {
      return;
    }
  } while( true );
}

