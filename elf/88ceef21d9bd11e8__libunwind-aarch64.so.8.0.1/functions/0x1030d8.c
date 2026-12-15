// 功能：功能未能确认；可见对 _Uaarch64_get_accessors、calloc 的调用。
// rea decompile_all
// name: FUN_001030d8
// address: 0x1030d8
// body: available
// range: 0x1030d8-0x103513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001030d8(long param_1,ulong param_2,undefined8 param_3,int param_4,undefined8 param_5)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  void *__ptr;
  undefined8 uVar6;
  size_t sVar7;
  void *__ptr_00;
  size_t __nmemb;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long lStack_20;
  ulong local_18;
  ulong local_10;
  undefined1 auStack_8 [8];
  
  lVar5 = _Uaarch64_get_accessors();
  if (*(long *)(param_1 + 0x58) == 0) {
    iVar3 = (**(code **)(lVar5 + 0x10))(param_1,&local_40,param_5);
    if (iVar3 < 0) {
      return -10;
    }
    if (*(int *)(param_1 + 0x44) != 0) {
      *(long *)(param_1 + 0x58) = local_40;
    }
  }
  else {
    local_40 = *(long *)(param_1 + 0x58);
  }
  __ptr_00 = (void *)0x0;
  do {
    local_38 = local_40;
    iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,&local_28,param_5);
    if (iVar3 < 0) {
      return -10;
    }
    iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,&local_30,param_5);
    if (iVar3 < 0) {
      return -10;
    }
    do {
      local_38 = local_30;
      if ((local_30 == 0) ||
         (iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,&local_30,param_5),
         iVar3 < 0)) goto LAB_00103328;
      local_38 = local_38 + 8;
      iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,&local_18,param_5);
      if ((iVar3 < 0) ||
         (iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,&local_10,param_5),
         uVar2 = local_10, uVar1 = local_18, iVar3 < 0)) goto LAB_00103328;
    } while ((param_2 < local_18) || (local_10 <= param_2));
    if (__ptr_00 == (void *)0x0) {
      __ptr_00 = calloc(1,0x58);
    }
    uVar6 = *(undefined8 *)(lVar5 + 0x18);
    *(ulong *)((long)__ptr_00 + 0x10) = uVar1;
    *(ulong *)((long)__ptr_00 + 0x18) = uVar2;
    iVar3 = FUN_00102db0(param_1,uVar6,&local_38,(long)__ptr_00 + 0x20,param_5);
    if (iVar3 < 0) {
LAB_00103328:
      iVar3 = -10;
    }
    else {
      iVar3 = FUN_00102d48(param_1,lVar5 + 0x18,&local_38,(long)__ptr_00 + 0x28,param_5);
      if (iVar3 < 0) goto LAB_00103328;
      local_38 = local_38 + 4;
      if (param_4 != 0) {
        iVar3 = *(int *)((long)__ptr_00 + 0x28);
        if (iVar3 == 1) {
          iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,(long)__ptr_00 + 0x38
                               ,param_5);
          if (((-1 < iVar3) &&
              (iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,
                                    (long)__ptr_00 + 0x40,param_5), -1 < iVar3)) &&
             (iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,
                                   (long)__ptr_00 + 0x48,param_5), -1 < iVar3)) {
            __nmemb = *(size_t *)((long)__ptr_00 + 0x48);
            __ptr = calloc(__nmemb,8);
            if (__ptr != (void *)0x0) {
              for (sVar7 = 0; __nmemb != sVar7; sVar7 = sVar7 + 1) {
                iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,
                                     (void *)((long)__ptr + sVar7 * 8),param_5);
                if (iVar3 < 0) {
                  free(__ptr);
                  goto LAB_00103440;
                }
              }
              *(void **)((long)__ptr_00 + 0x50) = __ptr;
              goto LAB_00103440;
            }
          }
        }
        else if (iVar3 == 2) {
          iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,(long)__ptr_00 + 0x38
                               ,param_5);
          if (((-1 < iVar3) &&
              (iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,
                                    (long)__ptr_00 + 0x40,param_5), -1 < iVar3)) &&
             (iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,
                                   (long)__ptr_00 + 0x48,param_5), -1 < iVar3)) {
            iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,
                                 (long)__ptr_00 + 0x50,param_5);
LAB_0010331c:
            if (-1 < iVar3) goto LAB_00103440;
          }
        }
        else if (((iVar3 == 0) &&
                 (iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,
                                       (long)__ptr_00 + 0x38,param_5), -1 < iVar3)) &&
                ((iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,
                                       (long)__ptr_00 + 0x40,param_5), -1 < iVar3 &&
                 (iVar3 = FUN_00102d48(param_1,lVar5 + 0x18,&local_38,(long)__ptr_00 + 0x48,param_5)
                 , -1 < iVar3)))) {
          local_38 = local_38 + 4;
          iVar3 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,auStack_8,param_5);
          if (-1 < iVar3) {
            iVar3 = FUN_00102e3c(param_1,lVar5,auStack_8,(long)__ptr_00 + 0x50,param_5);
            goto LAB_0010331c;
          }
        }
LAB_00103320:
        FUN_00102dec(__ptr_00);
        goto LAB_00103328;
      }
LAB_00103440:
      iVar3 = FUN_00102ca8(param_1,param_2,param_3,__ptr_00,param_4,param_5);
      if (iVar3 < 0) goto LAB_00103320;
      iVar3 = 0;
    }
    local_38 = local_40;
    iVar4 = FUN_00102db0(param_1,*(undefined8 *)(lVar5 + 0x18),&local_38,&lStack_20,param_5);
    if (iVar4 < 0) {
      return iVar3;
    }
    if (local_28 == lStack_20) {
      if (iVar3 < 0 && __ptr_00 != (void *)0x0) {
        free(__ptr_00);
      }
      return iVar3;
    }
  } while( true );
}

