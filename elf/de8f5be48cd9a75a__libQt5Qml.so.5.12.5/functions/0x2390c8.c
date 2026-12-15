// 功能：功能未能确认；可见对 Value::asArrayLength、ExecutionEngine::throwRangeError 的调用。
// rea decompile_all
// name: QV4::Object::internalPut
// address: 0x2390c8
// body: available
// range: 0x2390c8-0x239543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::internalPut(QV4::PropertyKey, QV4::Value const&, QV4::Value*) */

char __thiscall QV4::Object::internalPut(Object *this,ulong param_2,Value *param_3,Object *param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined8 *extraout_x1;
  ulong uVar8;
  long *plVar9;
  Object *this_00;
  ulong *puVar10;
  long lVar11;
  undefined8 *puVar12;
  Object *pOVar13;
  ulong local_58 [2];
  byte local_48 [8];
  undefined8 *local_40;
  ulong *local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  Object *local_20 [2];
  undefined8 *local_10;
  long *local_8;
  
  local_58[0] = param_2;
  FUN_001c0778(&local_30,this);
  if (local_30[0x10] == (ExecutionEngine)0x0) {
    cVar2 = FUN_00212538(param_4);
    if ((cVar2 != '\0') && (param_4 != (Object *)0x0)) {
      plVar9 = *(long **)param_4;
      if (plVar9 != *(long **)this) {
LAB_00239198:
        this_00 = param_4;
        goto LAB_002392b4;
      }
      lVar11 = *plVar9;
      if (*(code **)(*(long *)(lVar11 + 0x10) + 0x58) != virtualGetOwnProperty) goto LAB_00239198;
      iVar6 = FUN_00224734(local_58);
      local_38 = (ulong *)((ulong)local_38 & 0xffffffffffffff00);
      if (iVar6 != -1) {
        lVar11 = plVar9[2];
        if (lVar11 != 0) {
          uVar7 = FUN_00239f00(lVar11,iVar6);
          if (uVar7 != 0xffffffff) {
            uVar3 = FUN_00239f80(lVar11,iVar6);
            local_38 = (ulong *)CONCAT71(local_38._1_7_,uVar3);
            cVar5 = FUN_0021b0e8(&local_38);
            if (cVar5 != '\0') {
              uVar7 = uVar7 + 1;
            }
            puVar12 = (undefined8 *)(lVar11 + 0x28 + (ulong)uVar7 * 8);
            goto LAB_002391cc;
          }
          FUN_001d5fb8(local_20,0xff);
        }
        goto LAB_00239198;
      }
      uVar8 = FUN_0023a1c8(lVar11,local_58[0]);
      if ((int)uVar8 == -1) goto LAB_00239198;
      local_38 = (ulong *)CONCAT71(local_38._1_7_,(char)(uVar8 >> 0x20));
      FUN_0023a0c4(*(undefined8 *)this,uVar8 & 0xffffffff);
      puVar12 = extraout_x1;
LAB_002391cc:
      if (puVar12 == (undefined8 *)0x0) goto LAB_00239198;
      cVar5 = FUN_0021b0e8(&local_38);
      if (cVar5 != '\0') goto LAB_00239198;
      cVar5 = '\0';
      if (((ulong)local_38 & 3) == 0) goto LAB_00239224;
      cVar4 = FUN_00223548(this);
      if ((cVar4 == '\0') ||
         (*(ulong *)(*(long *)(*(long *)(local_30 + 0x420) + 0x60) + 0x10) != local_58[0])) {
        *puVar12 = *(undefined8 *)param_3;
        cVar5 = cVar2;
        goto LAB_00239224;
      }
      uVar7 = Value::asArrayLength(param_3,(bool *)local_20);
      if ((byte)local_20[0] == '\0') {
        ExecutionEngine::throwRangeError(local_30,param_3);
        goto LAB_00239224;
      }
      cVar5 = setArrayLength(this,uVar7);
LAB_002392a8:
      goto LAB_00239224;
    }
    this_00 = (Object *)0x0;
LAB_002392b4:
    FUN_0022de24(&local_40,&local_30);
    local_48[0] = FUN_002235b0(this,local_58[0],local_40);
    FUN_001d5fb8(local_20,0xff);
    if ((byte)local_20[0] == local_48[0]) {
      plVar9 = (long *)FUN_0022de98(this);
      pOVar13 = *(Object **)(local_30 + 8);
      *(Object **)(local_30 + 8) = pOVar13 + 8;
      *(long **)pOVar13 = plVar9;
      local_20[0] = pOVar13;
      lVar11 = FUN_002127a0(local_20);
      if (lVar11 != 0) {
        if (param_4 == (Object *)0x0) {
          param_4 = pOVar13;
        }
        cVar5 = (**(code **)(*(long *)(*plVar9 + 0x10) + 0x40))(pOVar13,local_58[0],param_3,param_4)
        ;
        goto LAB_002392a8;
      }
      FUN_001d5fb8(&local_38,0);
      local_48[0] = (byte)local_38;
    }
    cVar2 = FUN_0021b0e8(local_48);
    if (cVar2 == '\0') {
      if (((local_48[0] & 3) != 0) && (this_00 != (Object *)0x0)) {
        local_48[0] = FUN_002235b0(this_00,local_58[0],local_40);
        FUN_001d5fb8(local_20,0xff);
        bVar1 = local_48[0];
        if ((byte)local_20[0] == local_48[0]) {
          cVar2 = FUN_0023a104(this_00);
          if (cVar2 != '\0') {
            FUN_001d5fb8(local_20,0);
            local_48[0] = (byte)local_20[0];
            goto LAB_00239450;
          }
        }
        else {
          cVar2 = FUN_0021b0e8(local_48);
          if ((cVar2 == '\0') && ((bVar1 & 3) != 0)) {
LAB_00239450:
            if (*(code **)(*(long *)(**(long **)this_00 + 0x10) + 0x60) == virtualDefineOwnProperty)
            {
              uVar7 = FUN_00224734(local_58);
              if (uVar7 == 0xffffffff) {
                puVar10 = *(ulong **)(local_30 + 8);
                *(ulong **)(local_30 + 8) = puVar10 + 1;
                uVar8 = local_58[0];
                if (local_58[0] >> 0x31 != 0) {
                  uVar8 = 0;
                }
                *puVar10 = uVar8;
                cVar2 = FUN_001c05cc(puVar10);
                if (cVar2 == '\0') {
                  puVar10 = (ulong *)0x0;
                }
                FUN_001d5fb8(local_20,0);
                FUN_002235c4(this_00,puVar10,param_3,(ulong)local_20[0] & 0xff);
              }
              else {
                arraySet(this_00,uVar7,param_3);
              }
              cVar5 = '\x01';
              goto LAB_00239224;
            }
            *local_40 = *(undefined8 *)param_3;
            cVar5 = (**(code **)(*(long *)(**(long **)this_00 + 0x10) + 0x60))
                              (this_00,local_58[0],local_40,local_48[0]);
            goto LAB_002392a8;
          }
        }
      }
    }
    else {
      uVar8 = local_40[1];
      puVar10 = *(ulong **)(local_30 + 8);
      if (uVar8 >> 0x31 != 0) {
        uVar8 = 0;
      }
      *(ulong **)(local_30 + 8) = puVar10 + 1;
      *puVar10 = uVar8;
      local_38 = puVar10;
      lVar11 = FUN_00223790();
      if (lVar11 != 0) {
        FUN_00214e20(local_20,&local_30,1,0,0);
        *local_10 = *(undefined8 *)param_3;
        *local_8 = *(long *)param_4;
        FUN_00214e7c(puVar10,local_20);
        cVar5 = local_30[0x10] == (ExecutionEngine)0x0;
        goto LAB_00239224;
      }
    }
  }
  cVar5 = '\0';
LAB_00239224:
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return cVar5;
}

