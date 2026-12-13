// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012e220
// address: 0x12e220
// body: available
// range: 0x12e220-0x12e37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012e220(long param_1,undefined8 param_2,ulong *param_3,char *param_4)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 local_8;
  
  _mcount();
  local_8 = 0;
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  lVar4 = atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (lVar4 == 0) {
    printk(&DAT_002b9568,atbm_log);
    return 0xffffffea;
  }
  uVar6 = *param_3;
  uVar8 = (ulong)(ushort)param_3[1];
  lVar2 = sp_el0;
  bVar3 = CARRY8(uVar6,uVar8);
  uVar5 = uVar6 + uVar8;
  uVar1 = 0;
  if (!bVar3 || uVar5 == 0) {
    uVar1 = *(ulong *)(lVar2 + 8);
  }
  if (bVar3) {
    uVar5 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar5,~uVar1) || CARRY8(uVar5 + ~uVar1,(ulong)bVar3)) && uVar5 != uVar1 + !bVar3) {
    uVar5 = uVar8;
    if (uVar8 == 0) goto LAB_0012e2a4;
LAB_0012e340:
    memset((void *)(lVar4 + (uVar8 - uVar5)),0,uVar5);
    if ((int)uVar5 == 0) goto LAB_0012e2a4;
  }
  else {
    uVar5 = __arch_copy_from_user(lVar4,uVar6,uVar8);
    if (uVar5 != 0) goto LAB_0012e340;
LAB_0012e2a4:
    iVar7 = 0x40;
    uVar10 = 0;
    *(undefined1 *)(lVar4 + (ulong)(ushort)param_3[1]) = 0;
    if ((short)param_3[1] != 0) {
      do {
        wsm_get_pdet_measuer_data(uVar9,&local_8,0);
        if ((100 < local_8._4_4_) && (uVar10 = uVar10 + 1, 9 < uVar10)) break;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      if (param_4 == (char *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0;
        builtin_strncpy(param_4,"valid flag\n",0xc);
        *(undefined2 *)(param_3 + 1) = 0xb;
      }
      goto LAB_0012e310;
    }
  }
  uVar9 = 0xffffffea;
LAB_0012e310:
  atbm_mem_free(lVar4);
  return uVar9;
}

