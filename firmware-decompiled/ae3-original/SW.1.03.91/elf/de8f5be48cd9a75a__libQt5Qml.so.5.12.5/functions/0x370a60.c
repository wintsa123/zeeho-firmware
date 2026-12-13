// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: FUN_00370a60
// address: 0x370a60
// body: available
// range: 0x370a60-0x370c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00370a60(long param_1)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  char cVar8;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  if (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) {
    FUN_003706cc();
    cVar2 = FUN_0036e428();
    if (cVar2 != '\0') {
      iVar7 = 0;
      local_20 = &QArrayData::shared_null;
      local_18 = &QArrayData::shared_null;
      uVar4 = FUN_003706dc(param_1);
      QString::append(&local_20,uVar4);
      cVar8 = '\0';
      do {
        if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
LAB_00370b1c:
          uVar6 = 0;
          *(undefined1 *)(param_1 + 0xc) = 0x10;
LAB_00370bac:
          FUN_001be5ec(&local_18);
          FUN_001be5ec(&local_20);
          return uVar6;
        }
        iVar5 = FUN_003706cc(param_1);
        if (iVar5 == 0x7d) {
          FUN_003706dc(param_1);
          if (iVar7 == 0) {
            if (cVar8 == '\0') {
              local_8 = local_20;
              FUN_001b9930();
              uVar6 = FUN_003753fc(&local_8);
              FUN_001be5ec(&local_8);
            }
            else {
              local_8 = local_18;
              FUN_001b9930();
              local_10 = local_20;
              FUN_001b9930();
              uVar6 = FUN_003753f4(&local_8,&local_10);
              FUN_001be5ec(&local_10);
              FUN_001be5ec(&local_8);
            }
            if ((uVar6 >> 0x20 & 0xff) == 0) {
              *(undefined1 *)(param_1 + 0xc) = 0x10;
            }
            goto LAB_00370bac;
          }
          goto LAB_00370b1c;
        }
        FUN_003706dc(param_1);
        if (iVar5 == 0x3d) {
          if (cVar8 == '\0') {
            local_8 = local_20;
            FUN_001b9930();
            puVar1 = local_18;
            local_18 = local_8;
            local_8 = puVar1;
            FUN_001be5ec(&local_8);
            puVar1 = local_20;
            if (local_20 != &QArrayData::shared_null) {
              local_20 = &QArrayData::shared_null;
              local_8 = puVar1;
              FUN_001be5ec(&local_8);
            }
            cVar8 = cVar2;
          }
          else {
LAB_00370c28:
            iVar7 = iVar7 + 1;
          }
        }
        else {
          cVar3 = FUN_0036e428(iVar5);
          if (cVar3 == '\0') goto LAB_00370c28;
          QString::append(&local_20,iVar5);
        }
      } while( true );
    }
  }
  *(undefined1 *)(param_1 + 0xc) = 0x10;
  return 0;
}

