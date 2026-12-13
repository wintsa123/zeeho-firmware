// 功能：功能未能确认；检查条件 param_2 == 4。
// rea decompile_all
// name: FUN_0069c700
// address: 0x69c700
// body: available
// range: 0x69c700-0x69c8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0069c700(long param_1,byte param_2,char param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  _mmi_vlog(6,"BTMusicPage",0xa3,"keyEvent button: %d, pressType: %d",param_2,param_3);
  if (param_3 == '\x10') {
    if (param_2 == 4) {
      FUN_005fccb0();
      cVar1 = FUN_005fc9b8();
      if (cVar1 != '\0') {
        FUN_00617768();
        FUN_0060f1a8();
        return cVar1;
      }
    }
    else {
      if (param_2 < 5) {
        if (param_2 == 2) {
          FUN_005fccb0();
          cVar1 = FUN_005fc9b8();
          if (cVar1 == '\0') {
            FUN_00617768();
            FUN_0060f1a8();
            return '\x01';
          }
          FUN_0069b990(param_1,1);
          puVar3 = *(undefined8 **)(param_1 + 0xa8);
          uVar2 = 10;
        }
        else {
          if (param_2 != 3) {
            return '\0';
          }
          FUN_005fccb0();
          cVar1 = FUN_005fc9b8();
          if (cVar1 == '\0') {
            FUN_00617768();
            FUN_0060f178();
            return '\x01';
          }
          FUN_0069b990(param_1,1);
          puVar3 = *(undefined8 **)(param_1 + 0xa8);
          uVar2 = 0xfffffff6;
        }
        goto LAB_0069c808;
      }
      if (param_2 == 6) {
        cVar1 = *(char *)(param_1 + 0xa4);
        if (cVar1 == '\0') {
          FUN_00617768();
          FUN_0060f108();
          return '\x01';
        }
        FUN_00617768();
        FUN_0060f138();
        return cVar1;
      }
      if (param_2 < 6) {
        FUN_005fccb0();
        cVar1 = FUN_005fc9b8();
        if (cVar1 != '\0') {
          FUN_00617768();
          FUN_0060f178();
          return cVar1;
        }
      }
      else if (param_2 == 7) {
        FUN_005ef5c8(param_1);
        return '\x01';
      }
    }
  }
  else if (param_3 == '\x11') {
    if (param_2 == 2) {
      FUN_0069b990(param_1,1);
      uVar2 = 10;
      puVar3 = *(undefined8 **)(param_1 + 0xa8);
    }
    else {
      if (param_2 != 3) {
        return '\0';
      }
      FUN_0069b990(param_1,1);
      puVar3 = *(undefined8 **)(param_1 + 0xa8);
      uVar2 = 0xfffffff6;
    }
    cVar1 = '\x01';
LAB_0069c808:
    (**(code **)*puVar3)(puVar3,0,uVar2);
    FUN_0069c4e8(param_1);
    return cVar1;
  }
  return '\0';
}

