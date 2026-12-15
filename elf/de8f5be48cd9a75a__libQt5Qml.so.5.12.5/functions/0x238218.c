// 功能：功能未能确认；可见对 insertMember、arraySet 的调用。
// rea decompile_all
// name: QV4::Object::virtualDefineOwnProperty
// address: 0x238218
// body: available
// range: 0x238218-0x238467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::virtualDefineOwnProperty(QV4::Managed*, QV4::PropertyKey, QV4::Property const*,
   QV4::PropertyAttributes) */

char QV4::Object::virtualDefineOwnProperty
               (Object *param_1,ulong param_2,undefined8 *param_3,char param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  Value *pVVar8;
  undefined4 *puVar9;
  ulong *puVar10;
  long *plVar11;
  undefined1 auVar12 [12];
  char local_40 [8];
  ulong local_38;
  char local_30 [8];
  char local_28;
  undefined7 uStack_27;
  undefined4 local_20;
  undefined4 uStack_1c;
  uint local_18;
  long local_10;
  undefined8 uStack_8;
  
  local_40[0] = param_4;
  local_38 = param_2;
  FUN_001c0778(&local_10,param_1);
  iVar5 = FUN_00239c28(&local_38);
  plVar11 = *(long **)param_1;
  if (iVar5 == 0) {
    auVar12 = FUN_0023a268(*plVar11,local_38);
    local_18 = auVar12._8_4_;
    local_20 = auVar12._0_4_;
    uStack_1c = auVar12._4_4_;
    if ((local_18 & 0xff) == 0) {
      cVar3 = FUN_0023a104(param_1);
      if (cVar3 != '\0') {
        puVar10 = *(ulong **)(local_10 + 8);
        *(ulong **)(local_10 + 8) = puVar10 + 1;
        uVar1 = local_38;
        if (local_38 >> 0x31 != 0) {
          uVar1 = 0;
        }
        *puVar10 = uVar1;
        FUN_0022de24(&local_28,&local_10);
        puVar2 = (undefined8 *)CONCAT71(uStack_27,local_28);
        local_30[0] = local_40[0];
        *puVar2 = *param_3;
        cVar4 = FUN_0021b0e8();
        if (cVar4 != '\0') {
          puVar2[1] = param_3[1];
        }
        FUN_00239d54(puVar2,local_40);
        cVar4 = FUN_001c05cc(puVar10);
        if (cVar4 == '\0') {
          puVar10 = (ulong *)0x0;
        }
        insertMember(param_1,puVar10,CONCAT71(uStack_27,local_28),local_40[0]);
      }
      goto LAB_0023830c;
    }
    puVar9 = &local_20;
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = FUN_00224734(&local_38);
    if ((plVar11[2] == 0) ||
       ((iVar5 = FUN_00239f00(plVar11[2],uVar6), iVar5 == -1 &&
        ((*(char *)(*(long *)(*plVar11 + 0x10) + 0x13) != '\t' ||
         (uVar7 = FUN_00248b34(plVar11), uVar7 <= uVar6)))))) {
      cVar3 = FUN_0023a104(param_1);
      if (cVar3 != '\0') {
        FUN_0022de24(&local_20,&local_10);
        puVar2 = (undefined8 *)CONCAT44(uStack_1c,local_20);
        local_28 = local_40[0];
        *puVar2 = *param_3;
        cVar4 = FUN_0021b0e8();
        if (cVar4 != '\0') {
          puVar2[1] = param_3[1];
        }
        FUN_00239d54(puVar2,local_40);
        FUN_001d5fb8(local_30,0);
        if (local_30[0] == local_40[0]) {
          pVVar8 = *(Value **)(local_10 + 8);
          *(Value **)(local_10 + 8) = pVVar8 + 8;
          *(undefined8 *)pVVar8 = *(undefined8 *)CONCAT44(uStack_1c,local_20);
          arraySet(param_1,uVar6,pVVar8);
        }
        else {
          arraySet(param_1,uVar6,CONCAT44(uStack_1c,local_20));
        }
      }
      goto LAB_0023830c;
    }
    puVar9 = (undefined4 *)0x0;
  }
  cVar3 = internalDefineOwnProperty(param_1,local_10,uVar6,puVar9,param_3,local_40[0]);
LAB_0023830c:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return cVar3;
}

