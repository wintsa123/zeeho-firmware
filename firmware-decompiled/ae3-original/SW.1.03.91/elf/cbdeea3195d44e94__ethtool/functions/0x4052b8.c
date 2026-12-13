// 功能：功能未能确认；可见对 strcmp、__errno_location 的调用。
// rea decompile_all
// name: FUN_004052b8
// address: 0x4052b8
// body: available
// range: 0x4052b8-0x4055cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x405370 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004052b8(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *__ptr;
  long lVar9;
  void *__ptr_00;
  uint uVar10;
  long lVar11;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  
  lVar9 = 8;
  local_d8 = 0;
  local_d0 = 0;
  iVar6 = 0;
  local_c8 = 0;
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 7); iVar5 = iVar5 + 2) {
    lVar11 = param_1[8];
    iVar6 = strcmp(*(char **)(lVar11 + lVar9 + -8),"context");
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00401b98();
    }
    puVar1 = (undefined8 *)(lVar11 + lVar9);
    lVar9 = lVar9 + 0x10;
    iVar6 = FUN_00401bbc(*puVar1,0,1,0xfffffffe);
  }
  local_c0 = 0x2d;
  iVar5 = FUN_00402b30(param_1);
  if (iVar5 < 0) {
    pcVar7 = "Cannot get RX ring count";
  }
  else {
    local_d8 = CONCAT44(iVar6,0x46);
    iVar5 = FUN_00402b30(param_1,&local_d8);
    if (iVar5 < 0) {
      piVar8 = __errno_location();
      if ((*piVar8 == 0x5f) && (iVar6 == 0)) {
        iVar5 = FUN_00402b30(param_1);
        if (iVar5 < 0) {
          pcVar7 = "Cannot get RX flow hash indirection table size";
        }
        else {
          __ptr = malloc(8);
          if (__ptr != (undefined4 *)0x0) {
            *__ptr = 0x38;
            __ptr[1] = 0;
            iVar5 = FUN_00402b30(param_1,__ptr);
            if (iVar5 < 0) {
              pcVar7 = "Cannot get RX flow hash indirection table";
              goto LAB_00405404;
            }
            FUN_00402184(*param_1,local_b8,__ptr[1],__ptr + 2);
            goto LAB_00405428;
          }
          pcVar7 = "Cannot allocate memory for indirection table";
        }
      }
      else {
        pcVar7 = "Cannot get RX flow hash indir size and/or key size";
      }
    }
    else {
      uVar4 = (undefined4)local_d0;
      uVar10 = local_d0._4_4_;
      __ptr = calloc(1,(local_d0 & 0xffffffff) * 4 + 0x18 + (ulong)local_d0._4_4_);
      if (__ptr != (undefined4 *)0x0) {
        *__ptr = 0x46;
        __ptr[1] = iVar6;
        __ptr[2] = uVar4;
        __ptr[3] = uVar10;
        iVar5 = FUN_00402b30(param_1,__ptr);
        if (iVar5 < 0) {
          pcVar7 = "Cannot get RX flow hash configuration";
LAB_00405404:
          perror(pcVar7);
          free(__ptr);
          return 1;
        }
        FUN_00402184(*param_1,local_b8,__ptr[2],__ptr + 6);
        iVar5 = __ptr[2];
        puts("RSS hash key:");
        if (__ptr[3] == 0) {
          puts("Operation not supported");
        }
        for (uVar10 = 0; uVar10 < (uint)__ptr[3]; uVar10 = uVar10 + 1) {
          if (__ptr[3] - 1 == uVar10) {
            pcVar7 = "%02x\n";
          }
          else {
            pcVar7 = "%02x:";
          }
          printf(pcVar7,(ulong)*(byte *)((long)(__ptr + 6) +
                                        (ulong)uVar10 + (ulong)(uint)(iVar5 << 2)));
        }
        puts("RSS hash function:");
        if (*(char *)(__ptr + 4) == '\0') {
          __ptr_00 = (void *)0x0;
          puts("    Operation not supported");
        }
        else {
          __ptr_00 = (void *)FUN_00403f50(param_1,5,0,1);
          if (__ptr_00 == (void *)0x0) {
            pcVar7 = "Cannot get hash functions names";
            goto LAB_00405404;
          }
          uVar10 = 0;
          while (uVar10 < *(uint *)((long)__ptr_00 + 8)) {
            uVar3 = uVar10 << 5;
            uVar2 = uVar10 & 0x1f;
            uVar10 = uVar10 + 1;
            pcVar7 = "off";
            if (((int)(uint)*(byte *)(__ptr + 4) >> uVar2 & 1U) != 0) {
              pcVar7 = "on";
            }
            printf("    %s: %s\n",(char *)((long)__ptr_00 + (ulong)uVar3 + 0xc),pcVar7);
          }
        }
        free(__ptr_00);
LAB_00405428:
        free(__ptr);
        return 0;
      }
      pcVar7 = "Cannot allocate memory for RX flow hash config";
    }
  }
  perror(pcVar7);
  return 1;
}

