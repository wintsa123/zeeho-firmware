// 功能：设置 TopRegisters。
// rea decompile_all
// name: setTopRegisters
// address: 0x102a00
// body: available
// range: 0x102a00-0x102d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37d8ba92b94f2d85fcfa164e82067f0af77760cdd193e8f17eebf8513fefa018
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setTopRegisters(void *p)

{
  int32_t iVar1;
  void *pvVar2;
  uint *puVar3;
  void *p_local;
  vetop_reg_mode_sel_t *pVeModeSelect;
  int32_t ret;
  vetop_reglist_t *vetop_reg_list;
  VeContext *pVeContext;
  
  pvVar2 = VeGetGroupRegAddr(p,0);
  *(uint *)((long)pvVar2 + 0x1c) = *(uint *)((long)pvVar2 + 0x1c) & 0xfffffeff;
  if (*(long *)p == 0x1619) {
    *(uint *)((long)pvVar2 + 0x1c) = *(uint *)((long)pvVar2 + 0x1c) & 0xfffffbff;
  }
  *(undefined4 *)((long)pvVar2 + 0xc4) = 0;
  *(uint *)((long)pvVar2 + 200) = *(uint *)((long)pvVar2 + 200) & 0xffff0000;
  *(uint *)((long)pvVar2 + 200) = *(uint *)((long)pvVar2 + 200) & 0xffff;
  *(uint *)((long)pvVar2 + 0xcc) = *(uint *)((long)pvVar2 + 0xcc) & 0xffff0000;
  *(uint *)((long)pvVar2 + 0xcc) = *(uint *)((long)pvVar2 + 0xcc) & 0xffff;
  *(uint *)((long)pvVar2 + 0xe8) = *(uint *)((long)pvVar2 + 0xe8) & 0xdfffffff;
  *(uint *)((long)pvVar2 + 0xe8) = *(uint *)((long)pvVar2 + 0xe8) & 0xefffffff;
  *(uint *)((long)pvVar2 + 0xe8) = *(uint *)((long)pvVar2 + 0xe8) & 0x3fffffff;
  *(uint *)((long)pvVar2 + 0xe8) = *(uint *)((long)pvVar2 + 0xe8) & 0xf0000000;
  *(uint *)((long)pvVar2 + 0xec) = *(uint *)((long)pvVar2 + 0xec) & 0xffffff8f;
  *(uint *)((long)pvVar2 + 0xec) = *(uint *)((long)pvVar2 + 0xec) & 0xfffffff8;
  *(uint *)((long)pvVar2 + 0x50) = *(uint *)((long)pvVar2 + 0x50) & 0xfffffffc;
  *(uint *)((long)pvVar2 + 0x50) = *(uint *)((long)pvVar2 + 0x50) & 0xfffffff3;
  *(undefined4 *)((long)pvVar2 + 0x54) = 0;
  iVar1 = lockReg00(p);
  if ((iVar1 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31msetTopRegisters: get top reg 0x00 lock error, please check\n\x1b[0m\n"
           ,_mmap,&DAT_00107ee0,"setTopRegisters",0x22e);
  }
  puVar3 = VeGetGroupRegAddr(p,0);
  if (*(int *)((long)p + 0x1c) < 0x1000) {
    if (*(int *)((long)p + 0x1c) < 0x801) {
      *puVar3 = *puVar3 & 0xffdfffff;
      *puVar3 = *puVar3 & 0xffbfffff;
    }
    else {
      *puVar3 = *puVar3 | 0x200000;
      *puVar3 = *puVar3 & 0xffbfffff;
    }
  }
  else {
    *puVar3 = *puVar3 | 0x200000;
    *puVar3 = *puVar3 | 0x400000;
  }
  iVar1 = VeGetDramType(p);
  if (iVar1 < 5) {
    if (iVar1 < 3) {
      if (iVar1 == 0) {
        *puVar3 = *puVar3 & 0xfffcffff;
      }
      else if (-1 < iVar1) {
        *puVar3 = *puVar3 & 0xfffc0000 | *puVar3 & 0xffff | 0x10000;
      }
    }
    else {
      *puVar3 = *puVar3 & 0xfffc0000 | *puVar3 & 0xffff | 0x20000;
    }
  }
  else if (iVar1 < 7) {
    *puVar3 = *puVar3 | 0x30000;
    *puVar3 = *puVar3 | 0x100000;
  }
  iVar1 = unLockReg00(p);
  if ((iVar1 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31msetTopRegisters: release top reg 0x00 lock error, please check\n\x1b[0m\n"
           ,_mmap,&DAT_00107ee0,"setTopRegisters",600);
  }
  return;
}

