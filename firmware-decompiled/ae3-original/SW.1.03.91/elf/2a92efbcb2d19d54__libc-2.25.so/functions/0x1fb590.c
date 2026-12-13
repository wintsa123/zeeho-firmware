// 功能：功能未能确认；可见对 socket、connect 的调用。
// rea decompile_all
// name: FUN_001fb590
// address: 0x1fb590
// body: available
// range: 0x1fb590-0x1fb753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001fb590(undefined4 param_1,void *param_2,size_t param_3)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  undefined *puVar4;
  int __fd;
  int iVar5;
  size_t sVar6;
  undefined4 auStack_2e0 [128];
  pollfd local_98;
  long local_90;
  long lStack_88;
  timeval local_80;
  undefined1 local_70 [18];
  undefined5 uStack_5e;
  
  __fd = socket(1,0x80801,0);
  if (__fd < 0) {
    return -1;
  }
  local_70._0_2_ = 1;
  lVar2 = -(param_3 + 0x2a & 0xfffffffffffffff0);
  local_70[2] = '/';
  local_70[3] = 'v';
  local_70[4] = 'a';
  local_70[5] = 'r';
  local_70[6] = '/';
  local_70[7] = 'r';
  local_70[8] = 'u';
  local_70[9] = 'n';
  local_70[10] = '/';
  local_70[0xb] = 'n';
  local_70[0xc] = 's';
  local_70[0xd] = 'c';
  local_70[0xe] = 'd';
  local_70._15_3_ = 0x6f732f;
  uStack_5e = 0x74656b63;
  iVar5 = connect(__fd,(sockaddr *)local_70,0x6e);
  if (iVar5 < 0) {
    puVar4 = PTR_00246e40;
    lVar1 = tpidr_el0;
    if (*(int *)(puVar4 + lVar1) != 0x73) goto LAB_001fb738;
  }
  *(undefined4 *)((long)auStack_2e0 + lVar2 + 0x200) = 2;
  *(undefined4 *)((long)auStack_2e0 + lVar2 + 0x204) = param_1;
  *(int *)((long)auStack_2e0 + lVar2 + 0x208) = (int)param_3;
  memcpy((void *)((long)auStack_2e0 + lVar2 + 0x20c),param_2,param_3);
  puVar4 = PTR_00246e40;
  lVar1 = tpidr_el0;
  bVar3 = true;
  while (sVar6 = send(__fd,(void *)((long)auStack_2e0 + lVar2 + 0x200),param_3 + 0xc,0x4000),
        sVar6 == 0xffffffffffffffff) {
    if (*(int *)(puVar4 + lVar1) != 4) {
      if (param_3 == 0xfffffffffffffff3) {
        return __fd;
      }
      if (*(int *)(puVar4 + lVar1) != 0xb) goto LAB_001fb738;
      gettimeofday(&local_80,(__timezone_ptr_t)0x0);
      if (bVar3) {
        iVar5 = 5000;
        local_90 = local_80.tv_sec + 5;
        lStack_88 = local_80.tv_usec;
      }
      else {
        iVar5 = (int)((lStack_88 - local_80.tv_usec) / 1000) +
                ((int)local_90 - (int)local_80.tv_sec) * 1000;
      }
      local_98.events = 0x1c;
      local_98.fd = __fd;
      iVar5 = poll(&local_98,1,iVar5);
      if (iVar5 < 1) goto LAB_001fb738;
      bVar3 = false;
    }
  }
  if (param_3 + 0xc == sVar6) {
    return __fd;
  }
LAB_001fb738:
  CallSupervisor(0);
  return -1;
}

