// 功能：功能未能确认；可见对 operator_new__、QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: FUN_00284e38
// address: 0x284e38
// body: available
// range: 0x284e38-0x28500f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00284e38(QMapNodeBase *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  QMapNodeBase *unaff_x20;
  void *unaff_x22;
  QByteArray *unaff_x23;
  QByteArray *unaff_x24;
  QMapNodeBase *unaff_x25;
  long *unaff_x26;
  long local_18;
  long local_10;
  long local_8;
  
  lVar6 = *(long *)param_1;
  *param_2 = 0;
  if (*(int *)(lVar6 + 4) == 0) {
    unaff_x22 = (void *)0x0;
  }
  else {
    uVar7 = (ulong)(*(int *)(lVar6 + 4) + 2);
    if (0xfffffffffffffff < uVar7) {
      __cxa_throw_bad_array_new_length();
      goto LAB_00284f08;
    }
    unaff_x22 = operator_new__(uVar7 << 3);
    lVar5 = *(long *)param_1;
    unaff_x25 = (QMapNodeBase *)(lVar5 + 8);
    lVar6 = (long)*(int *)(lVar5 + 4) * 8;
    *(undefined8 *)((long)unaff_x22 + lVar6) = 0;
    *(undefined8 *)((long)unaff_x22 + lVar6 + 8) = 0;
    if (*(long *)(lVar5 + 0x10) == 0) {
      param_1 = unaff_x25;
    }
    else {
      param_1 = *(QMapNodeBase **)(lVar5 + 0x20);
    }
    unaff_x23 = (QByteArray *)&local_18;
    unaff_x26 = &local_8;
    unaff_x24 = (QByteArray *)&local_10;
    for (; unaff_x25 != param_1; param_1 = (QMapNodeBase *)QMapNodeBase::nextNode(param_1)) {
      local_18 = *(long *)(param_1 + 0x18);
      unaff_x20 = param_1 + 0x20;
      FUN_001945ac();
      if (*(int *)(*(long *)(param_1 + 0x20) + 4) == 0) {
        if (*(int *)(*(long *)(param_1 + 0x28) + 4) != 0) {
                    /* try { // try from 00284ef4 to 00284ef7 has its CatchHandler @ 0028502c */
          FUN_001a24cc(unaff_x26,param_1 + 0x28);
LAB_00284f08:
          lVar6 = *(long *)(param_1 + 0x20);
          *(long *)(param_1 + 0x20) = local_8;
          local_8 = lVar6;
          FUN_00198484(unaff_x26);
        }
      }
      local_10 = *(long *)unaff_x20;
      FUN_001945ac();
      uVar1 = *(int *)(local_18 + 4) + 1 + *(int *)(local_10 + 4);
      cVar3 = FUN_0019a450();
      if ((cVar3 == '\0') && (uVar1 + 1 <= (*(uint *)(local_18 + 8) & 0x7fffffff))) {
        *(byte *)(local_18 + 0xb) = *(byte *)(local_18 + 0xb) | 0x80;
      }
      else {
        uVar2 = *(uint *)(local_18 + 4);
        if (*(uint *)(local_18 + 4) < uVar1) {
          uVar2 = uVar1;
        }
        QByteArray::reallocData(unaff_x23,uVar2 + 1);
      }
                    /* try { // try from 00284f78 to 00284fab has its CatchHandler @ 00285010 */
      QByteArray::append(unaff_x23,'=');
      QByteArray::append(unaff_x23,unaff_x24);
      uVar1 = *param_2;
      lVar6 = *(long *)(local_18 + 0x10);
      *param_2 = uVar1 + 1;
      pcVar4 = strdup((char *)(local_18 + lVar6));
      *(char **)((long)unaff_x22 +
                (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)) = pcVar4;
      FUN_00198484(unaff_x24);
      FUN_00198484(unaff_x23);
    }
  }
  return unaff_x22;
}

