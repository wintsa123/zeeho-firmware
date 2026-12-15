// 功能：功能未能确认；可见对 srandom_r 的调用。
// rea decompile_all
// name: initstate_r
// address: 0x134850
// body: available
// range: 0x134850-0x1349ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int initstate_r(uint __seed,char *__statebuf,size_t __statelen,random_data *__buf)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int32_t *piVar6;
  int iVar7;
  
  if (__buf == (random_data *)0x0) {
    puVar1 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar1 + lVar3) = 0x16;
    return -1;
  }
  piVar6 = __buf->state;
  if (piVar6 != (int32_t *)0x0) {
    if (__buf->rand_type == 0) {
      piVar6[-1] = 0;
    }
    else {
      piVar6[-1] = (int)((long)__buf->rptr - (long)piVar6 >> 2) * 5 + __buf->rand_type;
    }
  }
  if (__statelen < 0x80) {
    if (__statelen < 0x20) {
      if (__statelen < 8) {
        puVar1 = PTR_00246e40;
        lVar3 = tpidr_el0;
        iVar2 = -1;
        *(undefined4 *)(puVar1 + lVar3) = 0x16;
      }
      else {
        __buf->state = (int32_t *)(__statebuf + 4);
        __buf->rand_type = 0;
        __buf->rand_deg = 0;
        __buf->rand_sep = 0;
        __buf->end_ptr = (int32_t *)(__statebuf + 4);
        srandom_r(__seed,__buf);
        __statebuf[0] = '\0';
        __statebuf[1] = '\0';
        __statebuf[2] = '\0';
        __statebuf[3] = '\0';
        iVar2 = 0;
      }
      return iVar2;
    }
    if (__statelen < 0x40) {
      iVar2 = 7;
      iVar4 = 3;
      lVar3 = 0x1c;
      iVar7 = 1;
      iVar5 = 1;
    }
    else {
      iVar2 = 0xf;
      iVar7 = 2;
      iVar5 = 2;
      iVar4 = 1;
      lVar3 = 0x3c;
    }
  }
  else if (__statelen < 0x100) {
    iVar2 = 0x1f;
    lVar3 = 0x7c;
    iVar4 = 3;
    iVar7 = 3;
    iVar5 = 3;
  }
  else {
    iVar7 = 4;
    iVar5 = 4;
    iVar2 = 0x3f;
    iVar4 = 1;
    lVar3 = 0xfc;
  }
  piVar6 = (int32_t *)(__statebuf + 4);
  __buf->state = piVar6;
  __buf->rand_type = iVar5;
  __buf->rand_deg = iVar2;
  __buf->rand_sep = iVar4;
  __buf->end_ptr = (int32_t *)((long)piVar6 + lVar3);
  srandom_r(__seed,__buf);
  *(int *)__statebuf = (int)((long)__buf->rptr - (long)piVar6 >> 2) * 5 + iVar7;
  return 0;
}

