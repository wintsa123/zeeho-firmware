// 功能：功能未能确认；可见对 getsockopt、close 的调用。
// rea decompile_all
// name: FUN_0010140c
// address: 0x10140c
// body: available
// range: 0x10140c-0x10151b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a29a607656aee99c0d4657df8181228fc5969044570aae2a9d8b9081e1504e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010140c(char *param_1,ushort param_2)

{
  uint uVar1;
  int __fd;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  code *pcVar6;
  socklen_t local_2c [2];
  undefined1 auStack_24 [4];
  ushort local_20 [16];
  
  local_2c[0] = 0x28;
  __fd = FUN_00101320(auStack_24);
  local_2c[1] = 7;
  local_20[0] = param_2;
  iVar2 = getsockopt(__fd,0,0x53,local_2c + 1,local_2c);
  close(__fd);
  if (iVar2 == 0) goto LAB_00101498;
  puVar3 = (uint *)__errno_location();
  uVar4 = 1;
  pcVar6 = *(code **)(_xt_params + 0x28);
  pcVar5 = "Problem when communicating with ipset, errno=%d.\n";
  uVar1 = *puVar3;
  while( true ) {
    (*pcVar6)(uVar4,pcVar5,uVar1);
LAB_00101498:
    if (local_2c[0] != 0x28) {
      (**(code **)(_xt_params + 0x28))
                (1,"Incorrect return size from kernel during ipset lookup, (want %zu, got %zu)\n",
                 0x28,local_2c[0]);
    }
    if ((char)local_20[0] != '\0') break;
    pcVar5 = "Set with index %i in kernel doesn\'t exist.\n";
    pcVar6 = *(code **)(_xt_params + 0x28);
    uVar4 = 2;
    uVar1 = (uint)param_2;
  }
  strncpy(param_1,(char *)local_20,0x20);
  return;
}

