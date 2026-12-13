// 功能：功能未能确认；可见对 _setjmp 的调用。
// rea decompile_all
// name: FUN_00453de8
// address: 0x453de8
// body: available
// range: 0x453de8-0x4540db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00453de8(long *param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  ulong extraout_x1;
  ulong uVar6;
  long local_10;
  
  local_10 = 0;
  lVar5 = FUN_00408b4c(0x8000);
  param_1[3] = lVar5;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[0x10] = -0x100000000;
  *(undefined4 *)(param_1 + 0x11) = 1;
  lVar5 = FUN_0047a568();
  param_1[4] = lVar5;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  param_1[0x14] = (long)"corrupted data";
  iVar3 = _setjmp((__jmp_buf_tag *)(param_1 + 0x15));
  if (iVar3 == 0) {
LAB_00453e74:
    *(undefined4 *)(param_1 + 2) = 0;
    do {
      if ((int)param_1[0x11] != 0) {
        if (*(int *)((long)param_1 + 0x8c) != 0) {
          uVar4 = FUN_0047a5b4((int)param_1[1],param_1[3],(int)param_1[2],param_1[4]);
          *(undefined4 *)(param_1 + 1) = uVar4;
          *param_1 = *param_1 + (ulong)*(uint *)(param_1 + 2);
          *(undefined4 *)((long)param_1 + 0x8c) = 0;
          bVar2 = false;
          goto LAB_00453ed8;
        }
        uVar4 = FUN_0045352c(param_1,(long)param_1 + 0x8c);
        *(undefined4 *)((long)param_1 + 0x84) = uVar4;
        *(undefined4 *)(param_1 + 0x11) = 0;
      }
      if (*(int *)((long)param_1 + 0x84) == -2) {
        iVar3 = FUN_00453aac(param_1);
        if (iVar3 == 1) goto LAB_00454030;
      }
      else {
        if (*(int *)((long)param_1 + 0x84) == -1) goto LAB_0045408c;
        FUN_0045338c(param_1);
        uVar6 = extraout_x1;
        do {
          uVar4 = FUN_004533b4(param_1,uVar6,param_1 + 0x13,8);
          *(undefined4 *)((long)param_1 + 0x94) = uVar4;
          uVar1 = *(uint *)((long)param_1 + 0x9c);
          *(uint *)((long)param_1 + 0x9c) = uVar1 + 1;
          *(char *)(param_1[3] + (ulong)uVar1) = (char)uVar4;
          if (*(int *)((long)param_1 + 0x9c) == 0x8000) {
            *(undefined4 *)(param_1 + 2) = 0x8000;
            *(undefined4 *)((long)param_1 + 0x9c) = 0;
            *(uint *)((long)param_1 + 0x94) = *(uint *)((long)param_1 + 0x94) >> 8;
            *(int *)(param_1 + 0x13) = (int)param_1[0x13] + -8;
            goto LAB_00454030;
          }
          *(uint *)((long)param_1 + 0x94) = *(uint *)((long)param_1 + 0x94) >> 8;
          *(int *)(param_1 + 0x13) = (int)param_1[0x13] + -8;
LAB_0045408c:
          lVar5 = param_1[0x12];
          *(int *)(param_1 + 0x12) = (int)lVar5 + -1;
          uVar6 = (ulong)*(uint *)((long)param_1 + 0x94);
        } while ((int)lVar5 != 0);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x9c);
        *(uint *)(param_1 + 5) = *(uint *)((long)param_1 + 0x94);
        *(char *)((long)param_1 + 0x2c) = (char)param_1[0x13];
      }
      *(undefined4 *)(param_1 + 0x11) = 1;
    } while( true );
  }
  FUN_00408420(param_1[0x14]);
LAB_00453f68:
  local_10 = -1;
LAB_00453f70:
  free((void *)param_1[3]);
  free((void *)param_1[4]);
  return local_10;
LAB_00454030:
  bVar2 = true;
  uVar4 = FUN_0047a5b4((int)param_1[1],param_1[3],(int)param_1[2],param_1[4]);
  *(undefined4 *)(param_1 + 1) = uVar4;
  *param_1 = *param_1 + (ulong)*(uint *)(param_1 + 2);
LAB_00453ed8:
  lVar5 = FUN_004582b0(param_2,param_1[3],(int)param_1[2]);
  if (lVar5 == -1) goto LAB_00453f68;
  local_10 = local_10 + lVar5;
  if (!bVar2) goto code_r0x00453f04;
  goto LAB_00453e74;
code_r0x00453f04:
  if (7 < *(byte *)((long)param_1 + 0x2c)) {
    uVar1 = (int)param_1[8] - 1;
    *(uint *)(param_1 + 8) = uVar1;
    *(char *)(param_1[6] + (ulong)uVar1) = (char)param_1[5];
    *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) >> 8;
    *(char *)((long)param_1 + 0x2c) = *(char *)((long)param_1 + 0x2c) + -8;
  }
  goto LAB_00453f70;
}

