// 功能：功能未能确认；可见对 _Vector_base 的调用。
// rea decompile_all
// name: FUN_0036e194
// address: 0x36e194
// body: available
// range: 0x36e194-0x36e307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0036e194(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  byte local_78;
  uint local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined1 local_7;
  
  local_74 = *(byte *)(param_1 + 1) >> 4 & 1;
  local_70 = 0;
  uStack_68 = 0;
  local_78 = local_78 & 0xf8 | *(byte *)(param_1 + 1) >> 1 & 1;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_7 = 0;
  local_88 = param_1;
  local_10 = param_3;
  FUN_0036e834(&local_90);
  *(undefined8 *)(local_88 + 0x10) = local_90;
  local_80 = FUN_0036f4dc();
  FUN_0036fcd4(local_88 + 0x18,&local_90);
  FUN_0036e86c(&local_90);
  if (*(char *)(param_1 + 1) == '@') {
    cVar2 = '\x13';
  }
  else {
    cVar2 = FUN_00373b54(&local_88,param_2,(ulong)(long)*(char *)(param_1 + 1) >> 4 & 1,0xffffffff);
    if (cVar2 == '\0') {
      uVar1 = *(uint *)(param_1 + 4);
      if (uVar1 < *(uint *)(param_1 + 8)) {
        if ((*(byte *)(param_1 + 1) >> 4 & 1) != 0) {
          cVar2 = '\x0e';
          goto LAB_0036e2c0;
        }
        FUN_0036fd08(&local_88);
        FUN_00373b54(&local_88,param_2,*(byte *)(param_1 + 1) >> 4 & 1,uVar1);
      }
      FUN_0036e5c4(&local_88);
      FUN_003712c0(&local_88);
      FUN_003702e0(&local_88);
      cVar2 = FUN_0036ecb8(&local_88,*(undefined8 *)(local_88 + 0x10),0,0,&local_90);
    }
  }
LAB_0036e2c0:
  FUN_0036eea4(&uStack_28);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)&local_40);
  FUN_0036eea4(&uStack_58);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)&local_70);
  return cVar2;
}

