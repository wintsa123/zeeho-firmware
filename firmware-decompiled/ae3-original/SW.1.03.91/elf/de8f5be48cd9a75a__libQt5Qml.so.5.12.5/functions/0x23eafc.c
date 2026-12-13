// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0023eafc
// address: 0x23eafc
// body: available
// range: 0x23eafc-0x23eee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0023eafc(long *param_1,ulong param_2,undefined8 *param_3)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  ExecutionEngine *this;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong local_88 [2];
  byte local_78 [8];
  byte local_70 [8];
  byte local_68 [8];
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 local_50;
  long *local_48;
  undefined8 local_40;
  undefined8 *local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined *local_20 [2];
  undefined8 *local_10;
  
  local_88[0] = param_2;
  FUN_001c0778(&local_30,param_1);
  if (*(long *)(*param_1 + 0x48) == 0) {
    this = local_30;
LAB_0023eb44:
    QV4::ExecutionEngine::throwTypeError(this);
  }
  else {
    uVar6 = *(undefined8 *)(*param_1 + 0x40);
    puVar7 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = puVar7 + 1;
    *puVar7 = uVar6;
    uVar6 = *(undefined8 *)(*param_1 + 0x48);
    local_60 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_60 + 1;
    *local_60 = uVar6;
    local_20[0] = &DAT_0038cd80;
    uVar6 = QV4::ExecutionEngine::newString(local_30,(QString *)local_20);
    local_58 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_58 + 1;
    *local_58 = uVar6;
    FUN_001be5ec((QString *)local_20);
    uVar6 = FUN_001d62f8(&local_58);
    local_20[0] = (undefined *)FUN_0021655c(local_60,uVar6,0,0);
    FUN_00214bc4(&local_50,&local_30,(QString *)local_20);
    this = local_30;
    uVar6 = local_50;
    if (local_30[0x10] == (ExecutionEngine)0x0) {
      cVar3 = FUN_002234e8(local_50);
      if (cVar3 != '\0') {
        uVar5 = FUN_002235b0(puVar7,local_88[0],param_3);
        goto LAB_0023ec34;
      }
      cVar3 = FUN_00218404(uVar6);
      if (cVar3 != '\0') {
        uVar6 = FUN_002127a0(&local_60);
        FUN_00214e20((QString *)local_20,&local_30,2,0,uVar6);
        *local_10 = *puVar7;
        iVar4 = FUN_00239c28(local_88);
        if (iVar4 == 0) {
          uVar5 = local_88[0];
          if (local_88[0] >> 0x31 != 0) {
            uVar5 = 0;
          }
        }
        else {
          FUN_00224734(local_88);
          local_38 = (undefined8 *)FUN_00212598();
          uVar5 = FUN_0021e0e8(&local_38,local_30);
        }
        local_10[1] = uVar5;
        local_38 = (undefined8 *)FUN_00214e7c(local_50,(QString *)local_20);
        FUN_00214bc4(&local_48,&local_30,&local_38);
        plVar1 = local_48;
        cVar3 = FUN_00212538(local_48);
        if ((cVar3 == '\0') && (*plVar1 != 0)) {
LAB_0023ed08:
          QV4::ExecutionEngine::throwTypeError(local_30);
        }
        else {
          FUN_0022de24(&local_40,&local_30);
          local_78[0] = FUN_002235b0(puVar7,local_88[0],local_40);
          if (*local_48 != 0) {
            FUN_0022de24(&local_38,&local_30);
            local_70[0] = 0;
            FUN_0023c354(local_30,local_48,local_38,local_70);
            puVar7 = local_38;
            if (*(int *)((long)local_38 + 4) == 0x20000) {
              *local_38 = 0;
            }
            cVar3 = FUN_002407b0(local_70);
            if ((cVar3 == '\0') && (cVar3 = FUN_0021b0cc(local_70), cVar3 == '\0')) {
              bVar2 = local_70[0];
              if (*(int *)((long)puVar7 + 0xc) == 0x20000) {
                puVar7[1] = 0;
              }
            }
            else {
              bVar2 = local_70[0] & 0xfe | 0x10;
              if ((local_70[0] >> 5 & 1) == 0) {
                bVar2 = local_70[0] & 0xfc | 0x30;
              }
            }
            local_70[0] = bVar2;
            if ((local_70[0] >> 6 & 1) == 0) {
              local_70[0] = local_70[0] & 0xfb | 0x40;
            }
            if (-1 < (char)local_70[0]) {
              local_70[0] = local_70[0] & 0xf7 | 0x80;
            }
            cVar3 = FUN_002407c0(local_40,local_78,puVar7,local_70[0]);
            if (cVar3 == '\0') {
              QV4::ExecutionEngine::throwTypeError(local_30);
            }
            else {
              if (((local_70[0] >> 3 & 1) != 0) ||
                 ((FUN_001d5fb8(local_68,0xff), local_68[0] != local_78[0] &&
                  ((local_78[0] >> 3 & 1) == 0)))) {
                uVar6 = local_38[1];
                *param_3 = *local_38;
                param_3[1] = uVar6;
                uVar5 = (ulong)local_70[0];
                goto LAB_0023ec34;
              }
              QV4::ExecutionEngine::throwTypeError(local_30);
            }
            FUN_001d5fb8(local_68,0xff);
            uVar5 = (ulong)local_68[0];
            goto LAB_0023ec34;
          }
          *param_3 = 0;
          FUN_001d5fb8(&local_38,0xff);
          if ((byte)local_38 == local_78[0]) {
            *param_3 = 0;
          }
          else if (((local_78[0] >> 3 & 1) == 0) || (cVar3 = FUN_0023a104(puVar7), cVar3 == '\0'))
          goto LAB_0023ed08;
        }
        FUN_001d5fb8(&local_38,0xff);
        uVar5 = (ulong)local_38 & 0xff;
        goto LAB_0023ec34;
      }
      goto LAB_0023eb44;
    }
  }
  FUN_001d5fb8((QString *)local_20,0xff);
  uVar5 = (ulong)local_20[0] & 0xff;
LAB_0023ec34:
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return uVar5;
}

