// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::StringOrSymbol::toPropertyKey 的调用。
// rea decompile_all
// name: FUN_0023cbf4
// address: 0x23cbf4
// body: available
// range: 0x23cbf4-0x23cf3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023cbf4(undefined8 param_1,undefined8 param_2,ulong *param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  StringOrSymbol *this;
  ExecutionEngine *this_00;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  int iVar11;
  undefined1 local_70 [8];
  StringOrSymbol *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  QString aQStack_50 [8];
  undefined8 *local_48;
  ExecutionEngine *local_40;
  undefined8 uStack_38;
  undefined8 **local_30;
  undefined1 *local_28;
  undefined8 *local_20;
  undefined8 **ppuStack_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_001c0778(&local_40,param_1);
  if (param_4 < 1) {
    uVar4 = QV4::ExecutionEngine::throwTypeError(local_40);
  }
  else {
    uVar4 = FUN_002183c0(param_3,local_40);
    puVar7 = *(undefined8 **)(local_40 + 8);
    *(undefined8 **)(local_40 + 8) = puVar7 + 1;
    *puVar7 = uVar4;
    if (local_40[0x10] == (ExecutionEngine)0x0) {
      if (param_4 != 1) {
        iVar11 = 1;
        do {
          param_3 = param_3 + 1;
          if ((*param_3 != 0) && (*param_3 >> 0x20 != 0x28000)) {
            uVar4 = FUN_002183c0(param_3,local_40);
            puVar9 = *(undefined8 **)(local_40 + 8);
            *(undefined8 **)(local_40 + 8) = puVar9 + 1;
            *puVar9 = uVar4;
            if (local_40[0x10] != (ExecutionEngine)0x0) goto LAB_0023cf34;
            uVar4 = FUN_0023ba10(local_40,puVar9);
            puVar8 = *(undefined8 **)(local_40 + 8);
            *(undefined8 **)(local_40 + 8) = puVar8 + 1;
            *puVar8 = uVar4;
            uVar2 = FUN_0021e234(puVar8);
            local_68 = *(StringOrSymbol **)(local_40 + 8);
            *(StringOrSymbol **)(local_40 + 8) = local_68 + 8;
            *(undefined8 *)local_68 = 0;
            FUN_00223574(&local_60,&local_40);
            for (uVar10 = 0; (uint)uVar10 < uVar2; uVar10 = uVar10 + 1) {
              local_10 = (**(code **)(*(long *)(*(long *)*puVar8 + 0x10) + 0x38))
                                   (puVar8,uVar10 | 0x3800000000000,puVar8,0);
              uVar4 = FUN_0021e0e8(&local_10,local_40);
              *(undefined8 *)local_68 = uVar4;
              FUN_0022de24(&local_58,&local_40);
              uVar4 = QV4::StringOrSymbol::toPropertyKey(local_68);
              uVar3 = FUN_002235b0(puVar9,uVar4,local_58);
              FUN_001d5fb8(&local_10,0xff);
              if (((uint)(byte)local_10 != (uVar3 & 0xff)) && (((uVar3 & 0xff) >> 2 & 1) != 0)) {
                uVar4 = FUN_001d62f8(&local_68);
                uVar4 = FUN_0021655c(puVar9,uVar4,0,0);
                puVar5 = local_60;
                *local_60 = uVar4;
                this = (StringOrSymbol *)FUN_001d62f8(&local_68);
                pcVar6 = *(code **)(*(long *)(*(long *)*puVar7 + 0x10) + 0x40);
                uVar4 = QV4::StringOrSymbol::toPropertyKey(this);
                cVar1 = (*pcVar6)(puVar7,uVar4,puVar5,puVar7);
                if (cVar1 == '\0') {
                  this_00 = *(ExecutionEngine **)(*(long *)*puVar7 + 8);
                  if (this_00[0x10] == (ExecutionEngine)0x0) {
                    local_10 = CONCAT44(local_10._4_4_,0x25);
                    local_8 = "Cannot assign to read-only property \"";
                    puVar5 = *(undefined8 **)(*(long *)this + 8);
                    if (puVar5 == (undefined8 *)0x0) {
                      local_48 = &QArrayData::shared_null;
                    }
                    else {
                      FUN_001b9930(puVar5);
                      local_48 = puVar5;
                    }
                    local_70[0] = 0x22;
                    local_30 = &local_20;
                    local_28 = local_70;
                    local_20 = &local_10;
                    ppuStack_18 = &local_48;
                    FUN_00223824(aQStack_50,&local_30);
                    FUN_001be5ec(&local_48);
                    QV4::ExecutionEngine::throwTypeError(this_00,aQStack_50);
                    FUN_001be5ec(aQStack_50);
                  }
                }
                if (local_40[0x10] != (ExecutionEngine)0x0) goto LAB_0023cf34;
              }
            }
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < param_4);
        uVar4 = *puVar7;
      }
    }
    else {
LAB_0023cf34:
      uVar4 = 0;
    }
  }
  *(undefined8 *)(local_40 + 8) = uStack_38;
  return uVar4;
}

