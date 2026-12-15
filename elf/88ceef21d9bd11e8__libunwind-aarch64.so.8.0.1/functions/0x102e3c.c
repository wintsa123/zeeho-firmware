// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00102e3c
// address: 0x102e3c
// body: available
// range: 0x102e3c-0x1030d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102e3c(undefined8 param_1,long param_2,ulong *param_3,undefined8 *param_4,
                undefined8 param_5)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  code *pcVar8;
  undefined4 local_18;
  uint local_14;
  long local_10;
  ulong local_8;
  
  uVar7 = *param_3;
  *param_4 = 0;
  if (uVar7 == 0) {
    return 0;
  }
  iVar4 = FUN_00102db0(param_1,*(undefined8 *)(param_2 + 0x18),param_3,&local_10);
  if (-1 < iVar4) {
    lVar1 = param_2 + 0x18;
    iVar4 = FUN_00102d48(param_1,lVar1,param_3,&local_18,param_5);
    if (-1 < iVar4) {
      iVar4 = FUN_00102d48(param_1,lVar1,param_3,&local_14,param_5);
      uVar3 = local_14;
      if (-1 < iVar4) {
        pvVar5 = calloc(1,(ulong)local_14 * 0x10 + 0x10);
        if (pvVar5 == (void *)0x0) {
          iVar4 = -2;
        }
        else {
          *(undefined4 *)((long)pvVar5 + 8) = local_18;
          *(uint *)((long)pvVar5 + 0xc) = uVar3;
          for (uVar7 = 0; (uint)uVar7 < local_14; uVar7 = (ulong)((uint)uVar7 + 1)) {
            lVar2 = uVar7 * 0x10;
            pcVar8 = *(code **)(param_2 + 0x18);
            uVar6 = *param_3;
            *param_3 = uVar6 + 1;
            iVar4 = (*pcVar8)(param_1,uVar6 & 0xfffffffffffffff8,&local_8,0,param_5);
            *(char *)((long)pvVar5 + lVar2 + 0x10) =
                 (char)(local_8 >>
                       ((ulong)(uint)(((int)uVar6 - (int)(uVar6 & 0xfffffffffffffff8)) * 8) & 0x3f))
            ;
            if (iVar4 < 0) goto LAB_00103004;
            uVar6 = *param_3;
            pcVar8 = *(code **)(param_2 + 0x18);
            *param_3 = uVar6 + 1;
            iVar4 = (*pcVar8)(param_1,uVar6 & 0xfffffffffffffff8,&local_8,0,param_5);
            *(char *)((long)pvVar5 + lVar2 + 0x11) =
                 (char)(local_8 >>
                       ((ulong)(uint)(((int)uVar6 - (int)(uVar6 & 0xfffffffffffffff8)) * 8) & 0x3f))
            ;
            if (iVar4 < 0) goto LAB_00103004;
            uVar6 = *param_3;
            if ((uVar6 & 1) != 0) {
              iVar4 = -8;
              goto LAB_00103004;
            }
            pcVar8 = *(code **)(param_2 + 0x18);
            *param_3 = uVar6 + 2;
            iVar4 = (*pcVar8)(param_1,uVar6 & 0xfffffffffffffff8,&local_8,0,param_5);
            *(short *)((long)pvVar5 + lVar2 + 0x12) =
                 (short)(local_8 >> ((ulong)(uint)((int)uVar6 << 3) & 0x3f));
            if (((iVar4 < 0) ||
                (iVar4 = FUN_00102d48(param_1,lVar1,param_3,(long)pvVar5 + lVar2 + 0x14,param_5),
                iVar4 < 0)) ||
               (iVar4 = FUN_00102db0(param_1,*(undefined8 *)(param_2 + 0x18),param_3,
                                     (long)pvVar5 + lVar2 + 0x18,param_5), iVar4 < 0))
            goto LAB_00103004;
          }
          if ((local_10 == 0) ||
             (iVar4 = FUN_00102e3c(param_1,param_2,&local_10,pvVar5,param_5), -1 < iVar4)) {
            iVar4 = 0;
            *param_4 = pvVar5;
          }
          else {
LAB_00103004:
            FUN_00102d1c(pvVar5);
          }
        }
      }
    }
  }
  return iVar4;
}

