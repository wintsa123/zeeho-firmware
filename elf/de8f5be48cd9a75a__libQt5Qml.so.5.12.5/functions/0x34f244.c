// 功能：功能未能确认；可见对 QQmlContext::isValid、QV4::ObjectIterator::nextPropertyNameAsString 的调用。
// rea decompile_all
// name: FUN_0034f244
// address: 0x34f244
// body: available
// range: 0x34ef90-0x34f2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0034f244(long param_1,void *param_2,undefined8 param_3,uint param_4)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  QQmlContext *this;
  code *pcVar8;
  Value *pVVar9;
  undefined8 *puVar10;
  Value *pVVar11;
  ulong *puVar12;
  long *local_108;
  undefined8 *local_100;
  Value *local_f8;
  undefined8 *local_f0;
  long *local_e8;
  undefined4 local_e0;
  undefined1 auStack_d8 [72];
  undefined1 auStack_90 [72];
  undefined4 local_48;
  uint local_44;
  
  lVar7 = FUN_001c2f98(param_1 + 0x1e8);
  if (lVar7 != 0) {
    this = (QQmlContext *)FUN_001c2f98(param_1 + 0x1e8);
    cVar3 = QQmlContext::isValid(this);
    if (cVar3 != '\0') {
      local_108 = (long *)FUN_003549b4(param_1 + 0x88,*(undefined8 *)(param_1 + 0x1e0),0xffffffff);
      if (local_108 == (long *)0x0) {
        cVar3 = '\0';
      }
      else {
        cVar3 = FUN_00212538(param_3);
        if (cVar3 != '\0') {
          puVar4 = (undefined8 *)FUN_00214b08(param_3);
          pVVar9 = *(Value **)(*(long *)*puVar4 + 8);
          puVar10 = *(undefined8 **)(pVVar9 + 8);
          *(undefined8 **)(pVVar9 + 8) = puVar10 + 1;
          local_100 = puVar10;
          puVar4 = (undefined8 *)FUN_00214b08(param_3);
          if (puVar4 == (undefined8 *)0x0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *puVar4;
          }
          *puVar10 = uVar5;
          puVar4 = (undefined8 *)FUN_002127a0(&local_100);
          if (puVar4 == (undefined8 *)0x0) {
            cVar3 = '\0';
          }
          else {
            local_e8 = (long *)0x0;
            local_f0 = *(undefined8 **)(pVVar9 + 8);
            *(undefined8 **)(pVVar9 + 8) = local_f0 + 1;
            *local_f0 = 0;
            local_e0 = 1;
            *local_f0 = *puVar4;
            local_f8 = pVVar9;
            local_e8 = (long *)(**(code **)(*(long *)(*(long *)*local_f0 + 0x10) + 0x90))(local_f0);
            puVar12 = *(ulong **)(pVVar9 + 8);
            *(ulong **)(pVVar9 + 8) = puVar12 + 1;
            *puVar12 = 0;
            pVVar11 = *(Value **)(pVVar9 + 8);
            *(Value **)(pVVar9 + 8) = pVVar11 + 8;
            *(undefined8 *)pVVar11 = 0;
            while( true ) {
              uVar6 = QV4::ObjectIterator::nextPropertyNameAsString
                                ((ObjectIterator *)&local_f8,pVVar11);
              plVar2 = local_108;
              *puVar12 = uVar6;
              if (uVar6 >> 0x20 == 0x28000) break;
              pcVar8 = *(code **)(*local_108 + 0x70);
              QV4::Value::toQStringNoThrow();
              QV4::ExecutionEngine::toVariant(pVVar9,(int)pVVar11,false);
              (*pcVar8)(plVar2,auStack_90,(QVariant *)&local_48);
              QVariant::~QVariant((QVariant *)&local_48);
              FUN_001be5ec(auStack_90);
            }
            *(uint *)((long)local_108 + 100) = param_4 | 0x40000001;
            local_48 = 1;
            local_44 = param_4 & 0xfffffffe | 0x40000000;
            lVar7 = 0;
            do {
              lVar1 = lVar7 + 4;
              *(undefined4 *)(auStack_90 + lVar7 + 0x54) =
                   *(undefined4 *)((long)param_2 + lVar7 + 0x18);
              lVar7 = lVar1;
            } while (lVar1 != 0x2c);
            FUN_00354f44(auStack_90,1,(QVariant *)&local_48);
            FUN_0034eefc(param_1,auStack_90);
            FUN_00354c44(auStack_90);
            FUN_001bd27c(auStack_d8,param_2);
            FUN_001bb278(auStack_90,param_1 + 0xe0,auStack_d8,0,0,1,
                         *(undefined4 *)((long)local_108 + 100),0);
            FUN_001bd27c((QVariant *)&local_48,auStack_90);
            memcpy(param_2,(QVariant *)&local_48,0x44);
            FUN_003555f4(param_1 + 0x208,*(undefined4 *)((long)param_2 + 0x18),&local_108);
            if (local_e8 != (long *)0x0) {
              (**(code **)(*local_e8 + 8))();
            }
          }
          *(undefined8 **)(pVVar9 + 8) = puVar10;
        }
      }
      return cVar3;
    }
  }
  return '\0';
}

