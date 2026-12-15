// 功能：功能未能确认；可见对 QQmlBinding::getPropertyData、QV4::Value::toQStringNoThrow 的调用。
// rea decompile_all
// name: FUN_00312bf4
// address: 0x312bf4
// body: available
// range: 0x312bf4-0x312e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00312bf4(QQmlBinding *param_1,QQmlValueTypeWrapper *param_2,char param_3,undefined4 param_4)

{
  ushort uVar1;
  QQmlPropertyData *pQVar2;
  char cVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  float *pfVar7;
  uint uVar8;
  double dVar9;
  undefined1 local_3e;
  undefined1 local_3d;
  float local_3c;
  float local_38;
  float local_34;
  QQmlPropertyData *local_30;
  undefined8 local_28;
  QQmlPropertyData aQStack_20 [4];
  short local_1c;
  
  FUN_00259f00(aQStack_20);
  QQmlBinding::getPropertyData(param_1,&local_30,aQStack_20);
  pQVar2 = local_30;
  if ((param_3 != '\0') || (local_1c != -1)) goto LAB_00312e00;
  uVar1 = *(ushort *)(local_30 + 6);
  if (uVar1 == 6) {
    if (*(ulong *)param_2 >> 0x2f < 7) goto LAB_00312e00;
    local_28 = FUN_00259d84(param_2);
    pfVar7 = (float *)&local_28;
  }
  else {
    uVar8 = (uint)uVar1;
    if (uVar1 < 7) {
      if (uVar8 == 1) {
        if (*(ulong *)param_2 >> 0x20 != 0x30000) {
          local_3d = FUN_0022350c(param_2);
          uVar6 = *(ulong *)(param_1 + 0x60);
          pfVar7 = (float *)&local_3d;
          goto LAB_00312d30;
        }
        local_3e = (int)*(ulong *)param_2 != 0;
        pfVar7 = (float *)&local_3e;
      }
      else {
        if (uVar8 != 2) goto LAB_00312c6c;
        uVar6 = *(ulong *)param_2;
        if (uVar6 >> 0x20 == 0x38000) {
          local_3c = (float)uVar6;
          pfVar7 = &local_3c;
        }
        else {
          if (uVar6 >> 0x2f < 7) goto LAB_00312e00;
          local_38 = (float)(int)(double)(uVar6 ^ 0xfffc000000000000);
          pfVar7 = &local_38;
        }
      }
    }
    else {
      if (uVar8 == 10) {
        cVar3 = FUN_00214ad8(param_2);
        if (cVar3 != '\0') {
          QV4::Value::toQStringNoThrow();
          uVar4 = FUN_002cdd70(local_30,*(ulong *)(param_1 + 0x60) & 0xfffffffffffffffc,&local_28,
                               param_4);
          FUN_001be5ec(&local_28);
          return uVar4;
        }
        goto LAB_00312e00;
      }
      if (uVar8 != 0x26) {
LAB_00312c6c:
        cVar3 = FUN_001c05cc(param_2);
        if (cVar3 != '\0') {
          for (puVar5 = *(undefined8 **)(**(long **)param_2 + 0x10); puVar5 != (undefined8 *)0x0;
              puVar5 = (undefined8 *)*puVar5) {
            if (puVar5 == (undefined8 *)QV4::QQmlValueTypeWrapper::static_vtbl) {
              if (*(uint *)((*(long **)param_2)[4] + 0x58) == uVar8) {
                uVar4 = QV4::QQmlValueTypeWrapper::write
                                  (param_2,(QObject *)
                                           (*(ulong *)(param_1 + 0x60) & 0xfffffffffffffffc),
                                   (int)*(short *)(local_30 + 4));
                return uVar4;
              }
              break;
            }
          }
        }
LAB_00312e00:
        uVar4 = QQmlBinding::slowWrite(param_1,pQVar2,aQStack_20,param_2,param_3,param_4);
        return uVar4;
      }
      if (*(ulong *)param_2 >> 0x2f < 7) goto LAB_00312e00;
      dVar9 = (double)FUN_00259d84(param_2);
      local_34 = (float)dVar9;
      pfVar7 = &local_34;
    }
  }
  uVar6 = *(ulong *)(param_1 + 0x60);
LAB_00312d30:
  uVar4 = FUN_002cdd70(local_30,uVar6 & 0xfffffffffffffffc,pfVar7,param_4);
  return uVar4;
}

