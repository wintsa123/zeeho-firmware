// 功能：功能未能确认；可见对 size、reserve 的调用。
// rea decompile_all
// name: FUN_00288e78
// address: 0x288e78
// body: available
// range: 0x288e78-0x288fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00288e78(long *param_1,uint param_2,Value *param_3)

{
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  vector<bool,std::allocator<bool>> *pvVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auStack_18 [8];
  undefined1 local_10 [16];
  
  plVar5 = (long *)*param_1;
  lVar7 = *(long *)(*plVar5 + 8);
  if (*(char *)(lVar7 + 0x10) != '\0') {
    return 0;
  }
  uVar6 = (ulong)param_2;
  if ((int)param_2 < 0) {
    FUN_001d5efc(local_10,"Index out of range during indexed set");
    FUN_00259bfc(auStack_18,local_10._0_8_,local_10._8_8_);
    FUN_0026e920(lVar7,auStack_18);
    FUN_001be5ec(auStack_18);
    return 0;
  }
  if ((*(byte *)((long)plVar5 + 0x34) >> 1 & 1) != 0) {
    return 0;
  }
  if ((*(byte *)((long)plVar5 + 0x34) & 1) != 0) {
    lVar7 = FUN_002427c4(plVar5 + 4);
    if (lVar7 == 0) {
      return 0;
    }
    FUN_00277fa4(param_1);
  }
  uVar3 = std::vector<bool,std::allocator<bool>>::size
                    (*(vector<bool,std::allocator<bool>> **)(*param_1 + 0x18));
  bVar2 = convertValueToElement<bool>(param_3);
  if (uVar6 == uVar3) {
    pvVar4 = *(vector<bool,std::allocator<bool>> **)(*param_1 + 0x18);
  }
  else {
    pvVar4 = *(vector<bool,std::allocator<bool>> **)(*param_1 + 0x18);
    if (uVar6 < uVar3) {
      local_10 = FUN_0026e688(*(undefined8 *)pvVar4,uVar6);
      FUN_00273dc4(local_10,bVar2);
      goto LAB_00288f88;
    }
    std::vector<bool,std::allocator<bool>>::reserve(pvVar4,(ulong)(param_2 + 1));
    for (; pvVar4 = *(vector<bool,std::allocator<bool>> **)(*param_1 + 0x18), uVar3 < uVar6;
        uVar3 = uVar3 + 1) {
      std::vector<bool,std::allocator<bool>>::push_back(pvVar4,false);
    }
  }
  std::vector<bool,std::allocator<bool>>::push_back(pvVar4,bVar2);
LAB_00288f88:
  bVar1 = *(byte *)(*param_1 + 0x34);
  if ((bVar1 & 1) == 0) {
    return 1;
  }
  FUN_00278318(param_1);
  return bVar1 & 1;
}

