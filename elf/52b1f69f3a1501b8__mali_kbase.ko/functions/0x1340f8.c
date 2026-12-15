// 功能：功能未能确认；可见对 _mcount、_dev_info 的调用。
// rea decompile_all
// name: kbase_gpu_complete_hw
// address: 0x1340f8
// body: available
// range: 0x1340f8-0x13435b inclusive
// range: 0x134360-0x134383 inclusive
// range: 0x134388-0x1343ab inclusive
// range: 0x1343b0-0x134503 inclusive
// range: 0x134508-0x134573 inclusive
// range: 0x134578-0x134623 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_gpu_complete_hw(long param_1,int param_2,uint param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  byte *pbVar11;
  undefined8 uVar12;
  ulong uVar13;
  
  lVar10 = (long)param_2;
  lVar5 = param_1 + lVar10 * 0x20;
  _mcount();
  if ((char)(*(char *)(lVar5 + 0x2d31) - *(byte *)(lVar5 + 0x2d30)) + -1 < 0) {
    lVar9 = 0;
    uVar4 = (uint)*(undefined8 *)(param_1 + 0x29c0);
    uVar8 = uRam0000000000000038;
    if (((uint)(param_3 == 3) & (uint)(*(ulong *)(param_1 + 0x29c8) >> 0x1e) & 1) == 0)
    goto LAB_00134184;
LAB_0013444c:
    param_3 = (*(uint *)(lVar9 + 0x110) >> 4 & 1) + 3;
    if (((uVar4 >> 4 & 1) == 0) && ((*(uint *)(lVar9 + 0xdc) >> 0x10 & 1) == 0)) {
LAB_00134190:
      uVar4 = param_3;
      if ((*(ulong *)(param_1 + 0x29c0) >> 0x30 & 1) != 0) {
LAB_0013432c:
        uVar4 = param_3;
        if ((1 < *(byte *)(param_1 + 0x2781)) && (*(int *)(lVar9 + 0xc0) != 0)) {
LAB_00134344:
          _dev_info(*(undefined8 *)(param_1 + 0x20),"JD: Flushing cache due to PRLAM-10676\n");
          *(undefined1 *)(lVar9 + 0x11c) = 1;
          uVar4 = param_3;
        }
      }
    }
    else {
LAB_00134468:
      *(undefined1 *)(lVar9 + 0x11c) = 1;
      uVar4 = param_3;
    }
    lVar9 = FUN_00132cf0(param_1,param_2,param_5);
    if (uVar4 == 3) {
      if ((((-1 < (char)(*(char *)(lVar5 + 0x2d31) - *(byte *)(lVar5 + 0x2d30)) + -1) &&
           (lVar5 = *(long *)(param_1 + (((ulong)*(byte *)(lVar5 + 0x2d30) & 1) + lVar10 * 4) * 8 +
                             0x2d18), lVar5 != 0)) &&
          (*(long *)(lVar9 + 0x38) == *(long *)(lVar5 + 0x38))) &&
         (*(int *)(lVar5 + 0xe8) == *(int *)(lVar9 + 0xe8))) {
        if (*(int *)(lVar5 + 0x118) == 7) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x134624);
          (*pcVar3)();
        }
        FUN_00132cf0(param_1,param_2,param_5);
        kbase_jm_return_atom_to_js(param_1,lVar5);
      }
      goto LAB_00134284;
    }
  }
  else {
    lVar9 = *(long *)(param_1 + (((ulong)*(byte *)(lVar5 + 0x2d30) & 1) + lVar10 * 4) * 8 + 0x2d18);
    uVar4 = (uint)*(undefined8 *)(param_1 + 0x29c0);
    uVar8 = *(undefined8 *)(lVar9 + 0x38);
    if (((uint)(param_3 == 3) & (uint)(*(ulong *)(param_1 + 0x29c8) >> 0x1e) & 1) != 0)
    goto LAB_0013444c;
LAB_00134184:
    if (((uVar4 >> 4 & 1) == 0) && ((*(uint *)(lVar9 + 0xdc) >> 0x10 & 1) == 0)) goto LAB_00134190;
    if (param_3 == 1) {
      uVar4 = 1;
      if ((*(ulong *)(param_1 + 0x29c0) >> 0x30 & 1) == 0) {
        lVar9 = FUN_00132cf0(param_1,param_2,param_5);
        goto LAB_00134284;
      }
      if ((*(byte *)(param_1 + 0x2781) < 2) || (*(int *)(lVar9 + 0xc0) == 0)) {
        lVar9 = FUN_00132cf0(param_1,param_2,param_5);
        goto LAB_00134284;
      }
      goto LAB_00134344;
    }
    if ((param_3 >> 0xe & 1) == 0) goto LAB_00134468;
    if ((*(ulong *)(param_1 + 0x29c0) >> 0x30 & 1) != 0) goto LAB_0013432c;
    lVar9 = FUN_00132cf0(param_1,param_2,param_5);
    uVar4 = param_3;
  }
  if (uVar4 != 1) {
    lVar5 = *(long *)(lVar9 + 0x38);
    if ((*(uint *)(lVar5 + 0xd8) >> 9 & 1) == 0) {
      uVar12 = *(undefined8 *)(param_1 + 0x20);
      uVar6 = kbase_exception_name(param_1,uVar4);
      dev_warn(uVar12,"error detected from slot %d, job status 0x%08x (%s)",param_2,uVar4,uVar6);
      lVar5 = *(long *)(lVar9 + 0x38);
    }
    *(ushort *)(param_1 + 0x390) =
         *(ushort *)(param_1 + 0x390) &
         ((ushort)(1 << (ulong)(*(uint *)(lVar5 + 0x1fccc) & 0x1f)) ^ 0xffff);
    if (*(char *)(param_1 + 0x2783) != '\0') {
      uVar13 = 0;
      pbVar11 = (byte *)(param_1 + 0x2d30);
      do {
        bVar2 = *pbVar11;
        if (-1 < (char)(pbVar11[1] - bVar2) + -1) {
          uVar7 = -(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
          lVar5 = *(long *)(param_1 + (uVar7 + ((ulong)bVar2 & 1)) * 8 + 0x2d18);
          if ((char)(pbVar11[1] - bVar2) == 1) {
            if ((lVar5 != 0) && (*(long *)(lVar5 + 0x38) == *(long *)(lVar9 + 0x38))) {
              lVar10 = 0;
              goto LAB_00134490;
            }
          }
          else {
            lVar10 = *(long *)(param_1 + (uVar7 + ((ulong)(bVar2 + 1) & 1)) * 8 + 0x2d18);
            if ((lVar5 != 0) && (*(long *)(lVar5 + 0x38) == *(long *)(lVar9 + 0x38))) {
LAB_00134490:
              if (((*(long *)(lVar5 + 0x128) != 0) || ((*(uint *)(lVar5 + 0x110) & 0x180) != 0)) &&
                 (*(int *)(lVar5 + 0x118) != 7)) {
                FUN_00132cf0(param_1,uVar13,param_5);
                if ((((lVar10 != 0) && (*(long *)(lVar10 + 0x38) == *(long *)(lVar9 + 0x38))) &&
                    ((*(long *)(lVar10 + 0x128) != 0 || ((*(uint *)(lVar10 + 0x110) & 0x180) != 0)))
                    ) && (*(int *)(lVar5 + 0x118) != 7)) {
                  FUN_00132cf0(param_1,uVar13,param_5);
                  *(undefined4 *)(lVar10 + 0xd8) = 3;
                  kbase_jm_return_atom_to_js(param_1,lVar10);
                }
                *(undefined4 *)(lVar5 + 0xd8) = 3;
                kbase_jm_return_atom_to_js(param_1,lVar5);
                goto LAB_00134270;
              }
            }
            if ((((lVar10 != 0) && (*(long *)(lVar10 + 0x38) == *(long *)(lVar9 + 0x38))) &&
                ((*(long *)(lVar10 + 0x128) != 0 || ((*(uint *)(lVar10 + 0x110) & 0x180) != 0)))) &&
               (*(int *)(lVar10 + 0x118) != 7)) {
              *(undefined4 *)(lVar10 + 0xd8) = 3;
              FUN_00132a70(param_1,lVar10,0);
              *(undefined4 *)(lVar10 + 0x118) = 0xffffffff;
            }
          }
        }
LAB_00134270:
        uVar1 = (int)uVar13 + 1;
        uVar13 = (ulong)uVar1;
        pbVar11 = pbVar11 + 0x20;
      } while ((int)uVar1 < (int)(uint)*(byte *)(param_1 + 0x2783));
    }
  }
LAB_00134284:
  if ((param_4 != 0) && (param_4 != *(long *)(lVar9 + 200))) {
    *(long *)(lVar9 + 200) = param_4;
  }
  if (*(int *)(lVar9 + 0xd8) != 0x4002) {
    *(uint *)(lVar9 + 0xd8) = uVar4;
  }
  if ((*(byte *)(param_1 + 0x2fe0) >> 2 & 1) != 0) {
    kbase_reset_gpu_silent(param_1);
  }
  if (uVar4 == 3) {
    lVar5 = kbase_jm_return_atom_to_js(param_1,lVar9);
  }
  else {
    lVar5 = kbase_jm_complete(param_1,lVar9,param_5);
  }
  if (lVar5 != 0) {
    kbase_job_slot_ctx_priority_check_locked(uVar8,lVar5);
    kbase_jm_try_kick(param_1,1 << (ulong)(*(uint *)(lVar5 + 0x10c) & 0x1f));
  }
  kbase_backend_slot_update(param_1);
  return;
}

