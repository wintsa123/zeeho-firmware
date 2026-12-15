// 功能：功能未能确认；函数体调用了 FUN_0024492c、FUN_00246b20。
// rea decompile_all
// name: FUN_00245640
// address: 0x245640
// body: available
// range: 0x245640-0x2457cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00245640(long param_1,undefined8 *param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  cVar2 = '\0';
  local_50 = 0;
  uStack_4c = 0;
  local_48 = 3;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  do {
    FUN_0024492c(&local_20,param_1,param_2,param_3);
    FUN_00246b20(&local_40,&local_20);
    FUN_0024686c(&local_20,"type");
    cVar1 = operator==(local_20,uStack_18,&local_40);
    if (cVar1 != '\0') {
      FUN_0024686c(&local_20,&DAT_003cffdf);
      cVar2 = operator==(local_20,uStack_18,&local_30);
      if (cVar2 == '\0') {
        FUN_0024686c(&local_20,&DAT_003ccc24);
        cVar2 = operator==(local_20,uStack_18,&local_30);
        if (cVar2 == '\0') {
          FUN_0024686c(&local_20,&DAT_003e5dee);
          cVar2 = operator==(local_20,uStack_18,&local_30);
          if (cVar2 == '\0') {
            FUN_0024686c(&local_20,&DAT_003cfde6);
            cVar2 = operator==(local_20,uStack_18,&local_30);
            if (cVar2 == '\0') {
              cVar2 = cVar1;
              goto LAB_00245700;
            }
            local_48 = 7;
          }
          else {
            local_48 = 6;
          }
        }
        else {
          local_48 = 5;
        }
      }
      else {
        local_48 = 4;
      }
    }
LAB_00245700:
    if ((*(short *)*param_2 == 0) || (uStack_38._4_4_ == 0)) {
      FUN_00247830(param_1 + 0x28,&local_50);
      return cVar2;
    }
  } while( true );
}

