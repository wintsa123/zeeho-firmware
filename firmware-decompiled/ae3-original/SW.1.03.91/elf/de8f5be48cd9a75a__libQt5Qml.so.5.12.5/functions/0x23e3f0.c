// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::sameValue 的调用。
// rea decompile_all
// name: FUN_0023e3f0
// address: 0x23e3f0
// body: available
// range: 0x23e3f0-0x23e65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0023e3f0(long *param_1,undefined8 param_2,Value *param_3,undefined8 *param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  char cVar3;
  char cVar4;
  ExecutionEngine *this;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 local_68;
  byte local_60 [8];
  byte local_58 [8];
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 *local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined8 local_20 [2];
  undefined8 *local_10;
  
  local_68 = param_2;
  FUN_001c0778(&local_30,param_1);
  if (*(long *)(*param_1 + 0x48) == 0) {
LAB_0023e434:
    this = local_30;
LAB_0023e534:
    lVar5 = QV4::ExecutionEngine::throwTypeError(this);
    cVar3 = lVar5 != 0;
  }
  else {
    uVar6 = *(undefined8 *)(*param_1 + 0x40);
    puVar7 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = puVar7 + 1;
    *puVar7 = uVar6;
    uVar6 = *(undefined8 *)(*param_1 + 0x48);
    local_50 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_50 + 1;
    *local_50 = uVar6;
    local_20[0] = FUN_0021655c(local_50,*(long *)(local_30 + 0x420) + 200,0,0);
    FUN_00214bc4(&local_48,&local_30,local_20);
    this = local_30;
    uVar6 = local_48;
    if (local_30[0x10] == (ExecutionEngine)0x0) {
      cVar3 = FUN_002234e8(local_48);
      if (cVar3 != '\0') {
        if (param_4 == (undefined8 *)0x0) {
          param_4 = puVar7;
        }
        cVar3 = (**(code **)(*(long *)(*(long *)*puVar7 + 0x10) + 0x40))
                          (puVar7,local_68,param_3,param_4);
        goto LAB_0023e4b8;
      }
      cVar3 = FUN_00218404(uVar6);
      if (cVar3 == '\0') goto LAB_0023e534;
      uVar6 = FUN_002127a0(&local_50);
      FUN_00214e20(local_20,&local_30,4,0,uVar6);
      puVar2 = local_10;
      *local_10 = *puVar7;
      uVar6 = FUN_0023d7c4(&local_68,local_30);
      puVar2[1] = uVar6;
      local_10[2] = *(undefined8 *)param_3;
      local_10[3] = *param_4;
      local_38 = (undefined8 *)FUN_00214e7c(local_48,local_20);
      FUN_00214bc4(&local_40,&local_30,&local_38);
      cVar3 = FUN_0022350c(local_40);
      if (cVar3 != '\0') {
        FUN_0022de24(&local_38,&local_30);
        local_60[0] = FUN_002235b0(puVar7,local_68,local_38);
        FUN_001d5fb8(local_58,0xff);
        bVar1 = local_60[0];
        if ((local_58[0] == local_60[0]) || ((local_60[0] >> 3 & 1) != 0)) goto LAB_0023e4b8;
        cVar4 = FUN_0021b0cc(local_60);
        if ((cVar4 == '\0') ||
           (((bVar1 & 3) != 0 || (cVar4 = QV4::Value::sameValue(param_3,*local_38), cVar4 != '\0')))
           ) {
          cVar4 = FUN_0021b0e8(local_60);
          if (cVar4 == '\0') goto LAB_0023e4b8;
          if (local_38[1] != 0) {
            cVar3 = cVar4;
            goto LAB_0023e4b8;
          }
        }
        goto LAB_0023e434;
      }
    }
    cVar3 = '\0';
  }
LAB_0023e4b8:
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return cVar3;
}

