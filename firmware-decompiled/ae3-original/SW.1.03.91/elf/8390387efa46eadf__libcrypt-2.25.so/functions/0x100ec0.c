// 功能：功能未能确认；可见对 strncmp、strncpy 的调用。
// rea decompile_all
// name: crypt_r
// address: 0x100ec0
// body: available
// range: 0x100ec0-0x1010ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x116fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long crypt_r(char *param_1,char *param_2,long param_3)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  char local_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar3 = strncmp("$1$",param_2,3);
  if (iVar3 == 0) {
    cVar2 = FUN_00100d40();
    if (cVar2 == '\0') {
      lVar4 = FUN_00101170(param_1,param_2,param_3,0x200a0);
      return lVar4;
    }
  }
  else {
    iVar3 = strncmp("$5$",param_2,3);
    if (iVar3 == 0) {
      lVar4 = FUN_00101768(param_1,param_2,param_3,0x200a0);
      return lVar4;
    }
    iVar3 = strncmp("$6$",param_2,3);
    if (iVar3 == 0) {
      lVar4 = FUN_00102068(param_1,param_2,param_3,0x200a0);
      return lVar4;
    }
    cVar2 = FUN_00103100(param_2,param_3);
    if (cVar2 == '\0') {
      puVar1 = PTR_00116fb0;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar1 + lVar4) = 0x16;
      return 0;
    }
    cVar2 = FUN_00100d40();
    if (cVar2 == '\0') {
      local_30[0] = '\0';
      local_30[1] = '\0';
      local_30[2] = '\0';
      local_30[3] = '\0';
      local_30[4] = '\0';
      local_30[5] = '\0';
      local_30[6] = '\0';
      local_30[7] = '\0';
      local_30[8] = 0;
      strncpy(local_30,param_1,8);
      FUN_00103328(local_30,param_3);
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      FUN_00102aa8(0x19,param_3,&local_20);
      FUN_00103470(&local_20,param_3);
      FUN_00103660(local_20,uStack_18,param_2,param_3);
      __explicit_bzero_chk(local_30,9);
      __explicit_bzero_chk(param_3,0x80,0xffffffffffffffff);
      __explicit_bzero_chk(&local_20,0x20);
      return param_3 + 0x20080;
    }
  }
  puVar1 = PTR_00116fb0;
  lVar4 = tpidr_el0;
  *(undefined4 *)(puVar1 + lVar4) = 1;
  return 0;
}

