// 功能：功能未能确认；可见对 mmap、memcpy 的调用。
// rea decompile_all
// name: FUN_001bc370
// address: 0x1bc370
// body: available
// range: 0x1bc370-0x1bc38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001bc370(int *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4,
                long *param_5,undefined8 param_6,uint param_7)

{
  code *pcVar1;
  undefined *puVar2;
  int __pid;
  long *plVar3;
  void *__addr;
  long lVar4;
  ulong __len;
  int iVar5;
  long lVar6;
  undefined4 uStack_294;
  undefined1 auStack_290 [128];
  undefined1 auStack_210 [128];
  undefined8 uStack_190;
  code *pcStack_188;
  undefined8 uStack_180;
  undefined1 *puStack_178;
  long *plStack_170;
  long lStack_168;
  undefined8 uStack_160;
  uint uStack_158;
  int iStack_154;
  undefined1 auStack_150 [336];
  
  pcVar1 = execvpe;
  if ((param_7 & 1) == 0) {
    pcVar1 = execve;
  }
  lVar6 = 0;
  plVar3 = param_5;
  while( true ) {
    lVar4 = *plVar3;
    lVar6 = lVar6 + 1;
    plVar3 = plVar3 + 1;
    if (lVar4 == 0) break;
    if (lVar6 == 0x7ffffffe) {
      puVar2 = PTR_00246e40;
      lVar6 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar6) = 7;
      return 7;
    }
  }
  __len = __dl_starting_up + lVar6 * 8 + 0x81ffU & -__dl_starting_up;
  __addr = mmap((void *)0x0,__len,(uRam000000000024df98 & 1) << 2 | 3,0x20022,-1,0);
  if (__addr == (void *)0xffffffffffffffff) {
    puVar2 = PTR_00246e40;
    lVar6 = tpidr_el0;
    return *(int *)(puVar2 + lVar6);
  }
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfa8 ^ ___pointer_chk_guard))(1,&uStack_294);
  }
  iStack_154 = 0;
  uStack_190 = param_2;
  pcStack_188 = pcVar1;
  uStack_180 = param_3;
  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_150;
    memset(param_4,0,0x150);
  }
  puStack_178 = param_4;
  plStack_170 = param_5;
  lStack_168 = lVar6;
  uStack_160 = param_6;
  uStack_158 = param_7;
  memcpy(auStack_290,&UNK_00217ee8,0x80);
  CallSupervisor(0);
  __pid = clone(FUN_001bbfd0,(void *)((long)__addr + __len),0x4111,auStack_210,0x87);
  iVar5 = iStack_154;
  if (__pid < 1) {
    iVar5 = -__pid;
    munmap(__addr,__len);
    if (iVar5 != 0 || param_1 == (int *)0x0) goto LAB_001bbec0;
  }
  else {
    if (0 < iStack_154) {
      waitpid(__pid,(int *)0x0,0);
      munmap(__addr,__len);
      goto LAB_001bbec0;
    }
    munmap(__addr,__len);
    if (iVar5 != 0 || param_1 == (int *)0x0) goto LAB_001bbec0;
  }
  *param_1 = __pid;
LAB_001bbec0:
  CallSupervisor(0);
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfa8 ^ ___pointer_chk_guard))(0x87,uStack_294,0);
  }
  return iVar5;
}

