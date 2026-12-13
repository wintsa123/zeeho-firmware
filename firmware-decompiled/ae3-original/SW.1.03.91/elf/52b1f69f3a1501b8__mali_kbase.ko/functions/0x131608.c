// 功能：功能未能确认；可见对 _mcount、kbase_reg_write 的调用。
// rea decompile_all
// name: kbase_job_hw_submit
// address: 0x131608
// body: available
// range: 0x131608-0x131953 inclusive
// range: 0x131958-0x13197b inclusive
// range: 0x131980-0x13198b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_job_hw_submit(long param_1,long param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  _mcount();
  uVar8 = *(ulong *)(param_2 + 200);
  iVar3 = param_3 * 0x80;
  lVar9 = *(long *)(param_2 + 0x38);
  kbase_reg_write(param_1,iVar3 + 0x1840,uVar8 & 0xffffffff);
  kbase_reg_write(param_1,iVar3 + 0x1844,uVar8 >> 0x20);
  if ((*(uint *)(param_2 + 0xdc) & 7) == 4) {
    uVar7 = (*(ulong *)(param_1 + 0x29d0) ^ 4) >> 2 & 1;
  }
  else if ((*(uint *)(param_2 + 0xdc) & 0x840) == 0) {
    uVar7 = *(ulong *)(param_1 + 0x328) & *(ulong *)(param_1 + (long)(int)param_3 * 8 + 0x130);
  }
  else {
    uVar7 = *(ulong *)(param_1 + 0x328) & *(ulong *)(param_1 + (long)(int)param_3 * 8 + 0x130);
    if (*(byte *)(param_1 + 0x2781) < 2 || param_3 != 2) {
      uVar7 = uVar7 & *(ulong *)(param_1 + 0x28b0);
    }
    else {
      uVar7 = uVar7 & *(ulong *)(param_1 + 0x28c0);
    }
  }
  kbase_reg_write(param_1,iVar3 + 0x1850,uVar7 & 0xffffffff);
  kbase_reg_write(param_1,iVar3 + 0x1854,uVar7 >> 0x20);
  uVar5 = *(uint *)(lVar9 + 0x1fccc);
  uVar4 = uVar5;
  if ((((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x16 & 1) != 0) &&
     (uVar4 = uVar5 | 0x4000, (*(byte *)(param_1 + 0x2fe0) & 4) != 0)) {
    uVar4 = uVar5;
  }
  uVar5 = uVar4 | 0x300;
  if ((*(uint *)(param_2 + 0xdc) & 0x8000) != 0) {
    uVar5 = uVar4;
  }
  if (((*(uint *)(param_2 + 0xdc) >> 0x10 & 1) == 0) ||
     ((*(byte *)(param_1 + 0x2fe0) >> 2 & 1) != 0)) {
    uVar4 = uVar5 | 0x1000;
    uVar5 = uVar5 | 0x3000;
    if ((*(ulong *)(param_1 + 0x29d0) & 0x20000000) != 0) {
      uVar5 = uVar4;
    }
  }
  uVar4 = uVar5 | 0x400;
  if ((*(ulong *)(param_1 + 0x29c0) & 0x800000000000) == 0) {
    uVar4 = uVar5;
  }
  uVar5 = uVar4 | 0x80000;
  if ((((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x17 & 1) != 0) &&
     ((*(uint *)(param_2 + 0x110) >> 0xb & 1) != 0)) {
    uVar5 = uVar4 | 0x88000;
  }
  if ((*(ulong *)(param_1 + 0x29d0) & 1) != 0) {
    lVar1 = param_1 + (-(ulong)(param_3 >> 0x1f) & 0xffffffe000000000 | (ulong)param_3 << 5);
    if (*(char *)(lVar1 + 0x2d32) == '\0') {
      uVar5 = uVar5 | 0x800;
      *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 8;
      *(undefined1 *)(lVar1 + 0x2d32) = 1;
    }
    else {
      *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xfffffff7;
      *(undefined1 *)(lVar1 + 0x2d32) = 0;
    }
  }
  kbase_reg_write(param_1,iVar3 + 0x1858,uVar5);
  if (((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x16 & 1) == 0) {
    uVar6 = ktime_get();
    *(undefined8 *)(param_2 + 0x20) = uVar6;
    iVar2 = *(int *)(param_1 + 0x2ac8);
  }
  else {
    kbase_reg_write(param_1,iVar3 + 0x1870,*(undefined4 *)(param_2 + 0x148));
    uVar6 = ktime_get();
    *(undefined8 *)(param_2 + 0x20) = uVar6;
    iVar2 = *(int *)(param_1 + 0x2ac8);
  }
  if (iVar2 < 0) {
    __kbase_tlstream_aux_event_job_slot
              (*(long *)(param_1 + 0x2ad0) + 0x40140,lVar9,(ulong)param_3,
               (int)(param_2 - (lVar9 + 0x418) >> 3) * -0x3ef368eb,1);
    iVar2 = *(int *)(param_1 + 0x2ac8);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2ac8);
  }
  if (iVar2 < 0) {
    __kbase_tlstream_tl_attrib_atom_config
              (*(long *)(param_1 + 0x2ad0) + 0x200a0,param_2,uVar8,uVar7,uVar5);
    iVar2 = *(int *)(param_1 + 0x2ac8);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2ac8);
  }
  if (iVar2 < 0) {
    __kbase_tlstream_tl_ret_ctx_lpu
              (*(long *)(param_1 + 0x2ad0) + 0x200a0,lVar9,
               param_1 + ((long)*(int *)(param_2 + 0x10c) + 0xa08) * 4 + 0x10);
    iVar2 = *(int *)(param_1 + 0x2ac8);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2ac8);
  }
  if (iVar2 < 0) {
    __kbase_tlstream_tl_ret_atom_as
              (*(long *)(param_1 + 0x2ad0) + 0x200a0,param_2,
               param_1 + (long)*(int *)(lVar9 + 0x1fccc) * 0x108 + 0x1670);
    iVar2 = *(int *)(param_1 + 0x2ac8);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2ac8);
  }
  if (iVar2 < 0) {
    __kbase_tlstream_tl_ret_atom_lpu
              (*(long *)(param_1 + 0x2ad0) + 0x200a0,param_2,
               param_1 + ((long)(int)param_3 + 0xa08) * 4 + 0x10,"ctx_nr,atom_nr");
  }
  kbase_reg_write(param_1,iVar3 + 0x1860,1);
  return;
}

