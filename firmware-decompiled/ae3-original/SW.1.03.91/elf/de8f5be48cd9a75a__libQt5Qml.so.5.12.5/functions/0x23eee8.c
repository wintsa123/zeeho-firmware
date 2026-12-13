// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0023eee8
// address: 0x23eee8
// body: available
// range: 0x23eee8-0x23f1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0023eee8(long *param_1,ulong param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  ExecutionEngine *this;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong local_78 [2];
  byte local_68 [8];
  byte local_60 [8];
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined *local_20 [2];
  undefined8 *local_10;
  
  local_78[0] = param_2;
  FUN_001c0778(&local_30,param_1);
  if (*(long *)(*param_1 + 0x48) == 0) {
LAB_0023ef30:
    QV4::ExecutionEngine::throwTypeError(local_30);
  }
  else {
    uVar7 = *(undefined8 *)(*param_1 + 0x40);
    puVar8 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = puVar8 + 1;
    *puVar8 = uVar7;
    uVar7 = *(undefined8 *)(*param_1 + 0x48);
    local_58 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_58 + 1;
    *local_58 = uVar7;
    local_20[0] = &DAT_0038cdd0;
    uVar7 = QV4::ExecutionEngine::newString(local_30,(QString *)local_20);
    local_50 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_50 + 1;
    *local_50 = uVar7;
    FUN_001be5ec((QString *)local_20);
    uVar7 = FUN_001d62f8(&local_50);
    local_20[0] = (undefined *)FUN_0021655c(local_58,uVar7,0,0);
    FUN_00214bc4(&local_48,&local_30,(QString *)local_20);
    this = local_30;
    uVar7 = local_48;
    if (local_30[0x10] == (ExecutionEngine)0x0) {
      cVar3 = FUN_002234e8(local_48);
      if (cVar3 != '\0') {
        cVar3 = (**(code **)(*(long *)(*(long *)*puVar8 + 0x10) + 0x60))
                          (puVar8,local_78[0],param_3,param_4);
        goto LAB_0023f034;
      }
      cVar3 = FUN_00218404(uVar7);
      if (cVar3 == '\0') {
      }
      else {
        uVar7 = FUN_002127a0(&local_58);
        FUN_00214e20((QString *)local_20,&local_30,3,0,uVar7);
        puVar2 = local_10;
        *local_10 = *puVar8;
        iVar5 = FUN_00239c28(local_78);
        if (iVar5 == 0) {
          uVar6 = local_78[0];
          if (local_78[0] >> 0x31 != 0) {
            uVar6 = 0;
          }
        }
        else {
          FUN_00224734(local_78);
          local_38 = FUN_00212598();
          uVar6 = FUN_0021e0e8(&local_38,local_30);
        }
        puVar2[1] = uVar6;
        uVar7 = FUN_0023bc9c(local_30,param_3,param_4);
        local_10[2] = uVar7;
        local_38 = FUN_00214e7c(local_48,(QString *)local_20);
        FUN_00214bc4(&local_40,&local_30,&local_38);
        cVar3 = FUN_0022350c(local_40);
        if (cVar3 == '\0') goto LAB_0023eff0;
        FUN_0022de24(&local_38,&local_30);
        local_68[0] = FUN_002235b0(puVar8,local_78[0],local_38);
        cVar4 = FUN_0023a104(puVar8);
        uVar1 = (param_4 ^ 8) >> 3 & 1;
        if ((param_4 & 0x80) == 0) {
          uVar1 = 0;
        }
        FUN_001d5fb8(local_60,0xff);
        if (local_60[0] == local_68[0]) {
          if (!(uVar1 != 0 || cVar4 != '\x01')) goto LAB_0023f034;
        }
        else {
          cVar4 = FUN_002407c0(local_38,local_68,param_3,param_4);
          if (cVar4 == '\0') goto LAB_0023ef30;
          if ((uVar1 == 0) || ((local_68[0] >> 3 & 1) == 0)) goto LAB_0023f034;
        }
        this = local_30;
      }
      QV4::ExecutionEngine::throwTypeError(this);
      cVar3 = '\0';
      goto LAB_0023f034;
    }
  }
LAB_0023eff0:
  cVar3 = '\0';
LAB_0023f034:
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return cVar3;
}

