// 功能：功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0042a96c
// address: 0x42a96c
// body: available
// range: 0x42a96c-0x42ab9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42a9c4 to 0x41654c FUN_0041654c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x42aaf8 to 0x410970 FUN_00410970 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x42ab88 to 0x4a66a8 FUN_004a66a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a96c(long param_1,long param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  void *__dest;
  char *pcVar4;
  
  FUN_0041654c(param_1,2,"P2P: Starting GO");
  iVar2 = FUN_0042a804(param_1 + 0xba0,param_2);
  if (iVar2 < 0) {
    pcVar4 = "P2P: Could not copy GO Negotiation results";
  }
  else {
    lVar3 = FUN_004108e4(*(undefined8 *)(param_1 + 0xe0));
    if (lVar3 != 0) {
      *(undefined4 *)(param_1 + 0xc68) = 0;
      *(undefined4 *)(param_1 + 0xc6c) = 0;
      *(undefined2 *)(param_1 + 0xc70) = 0;
      *(byte *)(param_1 + 0xd35) = *(byte *)(param_1 + 0xd35) & 0xf9;
      FUN_004109d8();
      *(undefined4 *)(lVar3 + 0x3d0) = 1;
      *(undefined4 *)(lVar3 + 0x3d8) = 1;
      *(uint *)(lVar3 + 0x3d4) = (uint)(*(int *)(param_2 + 0x184) != 0);
      *(uint *)(lVar3 + 0x338) = (param_3 != 0) + 3;
      *(undefined4 *)(lVar3 + 0x350) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(lVar3 + 0x374) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(lVar3 + 0x378) = *(undefined4 *)(param_2 + 0x10);
      *(uint *)(lVar3 + 0x37c) = (uint)*(byte *)(param_2 + 0x14);
      *(undefined4 *)(lVar3 + 900) = *(undefined4 *)(param_2 + 0x18);
      __dest = (void *)FUN_0041b438(*(long *)(param_2 + 0x40) + 1);
      *(void **)(lVar3 + 0x18) = __dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,(void *)(param_2 + 0x1c),*(size_t *)(param_2 + 0x40));
        *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(param_2 + 0x40);
      }
      *(undefined4 *)(lVar3 + 0xc0) = 2;
      *(undefined8 *)(lVar3 + 200) = 0x100000002;
      *(undefined8 *)(lVar3 + 0xb4) = 0x1000000010;
      if (0xdb60 < *(int *)(param_2 + 8)) {
        *(undefined8 *)(lVar3 + 0xb4) = 0x4000000040;
        *(undefined4 *)(lVar3 + 0x33c) = 1;
      }
      if (*(char *)(param_2 + 0x6c) == '\0') {
        *(undefined8 *)(lVar3 + 0x90) = 0;
      }
      else {
        pcVar4 = strdup((char *)(param_2 + 0x6c));
        *(char **)(lVar3 + 0x90) = pcVar4;
        if (pcVar4 == (char *)0x0) {
          FUN_00416828(param_1,5,"P2P: Failed to copy passphrase for GO");
          FUN_00410970(*(undefined8 *)(param_1 + 0xe0),*(undefined4 *)(lVar3 + 0x10));
          return;
        }
      }
      iVar2 = *(int *)(param_2 + 0x68);
      *(int *)(lVar3 + 0x88) = iVar2;
      if (iVar2 == 0) {
        if (*(long *)(lVar3 + 0x90) != 0) {
          FUN_00410e34(lVar3);
        }
      }
      else {
        uVar1 = *(undefined8 *)(param_2 + 0x50);
        *(undefined8 *)(lVar3 + 0x66) = *(undefined8 *)(param_2 + 0x48);
        *(undefined8 *)(lVar3 + 0x6e) = uVar1;
        uVar1 = *(undefined8 *)(param_2 + 0x60);
        *(undefined8 *)(lVar3 + 0x76) = *(undefined8 *)(param_2 + 0x58);
        *(undefined8 *)(lVar3 + 0x7e) = uVar1;
      }
      *(undefined4 *)(lVar3 + 0x3e0) =
           *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x28) + 0xe0) + 0x278);
      *(undefined1 **)(param_1 + 0xb30) = &LAB_00433fec;
      *(undefined4 *)(param_1 + 0x114) = 0;
      *(undefined4 *)(param_1 + 0x2cc) = 0;
      *(long *)(param_1 + 0xb38) = param_1;
      *(undefined8 *)(param_1 + 0xb40) = *(undefined8 *)(param_1 + 0xba0);
      *(undefined4 *)(param_1 + 0x10c) = 1;
      *(long *)(param_1 + 0xe08) = lVar3;
      FUN_0041654c(param_1,2,"P2P: Request scan (that will be skipped) to start GO)");
      FUN_004a66a8(param_1,0,0);
      return;
    }
    pcVar4 = "P2P: Could not add network for GO";
  }
  FUN_0041654c(param_1,2,pcVar4);
  return;
}

