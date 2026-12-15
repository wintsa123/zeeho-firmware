// 功能：功能未能确认；可见对 rtime、gettimeofday 的调用。
// rea decompile_all
// name: FUN_001f1898
// address: 0x1f1898
// body: available
// range: 0x1f1898-0x1f197f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001f1898(long param_1)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  undefined8 *puVar4;
  rpc_timeval local_18;
  netobj local_10;
  
  puVar4 = *(undefined8 **)(param_1 + 0x40);
  if (*(int *)(puVar4 + 4) != 0) {
    local_18.tv_sec = 5;
    local_18.tv_usec = 0;
    iVar1 = rtime((sockaddr_in *)((long)puVar4 + 0x24),(rpc_timeval *)((long)puVar4 + 0x34),
                  &local_18);
    if (iVar1 < 0) {
      *(undefined8 *)((long)puVar4 + 0x34) = 0;
    }
    else {
      gettimeofday((timeval *)&local_10,(__timezone_ptr_t)0x0);
      uVar2 = *(uint *)(puVar4 + 7);
      iVar1 = *(int *)((long)puVar4 + 0x34) - local_10.n_len;
      *(int *)((long)puVar4 + 0x34) = iVar1;
      if ((long)(ulong)uVar2 < (long)local_10.n_bytes) {
        uVar2 = uVar2 + 1000000;
        *(int *)((long)puVar4 + 0x34) = iVar1 + -1;
      }
      *(uint *)(puVar4 + 7) = uVar2 - (int)local_10.n_bytes;
    }
  }
  local_10.n_bytes = (char *)((long)puVar4 + 0x84);
  *(undefined8 *)((long)puVar4 + 0x7c) = *(undefined8 *)(param_1 + 0x30);
  sVar3 = strlen(local_10.n_bytes);
  local_10.n_len = (int)sVar3 + 1;
  iVar1 = key_encryptsession_pk((char *)puVar4[2],&local_10,(des_block *)((long)puVar4 + 0x7c));
  if (-1 < iVar1) {
    *(undefined4 *)(puVar4 + 8) = 0;
    puVar4[9] = *puVar4;
    puVar4[10] = *(undefined8 *)((long)puVar4 + 0x7c);
  }
  return -1 < iVar1;
}

