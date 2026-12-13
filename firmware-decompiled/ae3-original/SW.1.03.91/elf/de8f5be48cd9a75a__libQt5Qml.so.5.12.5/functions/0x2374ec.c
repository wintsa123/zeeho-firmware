// 功能：功能未能确认；可见对 getProperty、Value::sameValue 的调用。
// rea decompile_all
// name: QV4::Object::internalDefineOwnProperty
// address: 0x2374ec
// body: available
// range: 0x2374ec-0x2378b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::internalDefineOwnProperty(QV4::ExecutionEngine*, unsigned int,
   QV4::InternalClassEntry const*, QV4::Property const*, QV4::PropertyAttributes) */

char __thiscall
QV4::Object::internalDefineOwnProperty
          (Object *this,long param_1,undefined4 param_2,InternalClassEntry *param_3,ulong *param_4,
          byte param_6)

{
  byte bVar1;
  byte bVar2;
  InternalClassEntry IVar3;
  Property *pPVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  byte local_48 [16];
  InternalClassEntry local_38 [8];
  byte local_30 [8];
  Property *local_28;
  Property local_20 [8];
  undefined1 local_18;
  long local_10;
  undefined8 uStack_8;
  
  if (param_6 == 0) {
    return '\x01';
  }
  uStack_8 = *(undefined8 *)(param_1 + 8);
  local_48[0] = param_6;
  local_10 = param_1;
  FUN_0022de24(&local_28,&local_10);
  local_38[0] = (InternalClassEntry)0x0;
  if (param_3 == (InternalClassEntry *)0x0) {
    if (*(long *)(*(long *)this + 0x10) != 0) {
      FUN_0023a018(*(long *)(*(long *)this + 0x10),param_2,local_28,local_38);
      local_38[0] = (InternalClassEntry)FUN_00239f80(*(undefined8 *)(*(long *)this + 0x10),param_2);
    }
  }
  else {
    getProperty(this,param_3,local_28);
    local_38[0] = param_3[8];
  }
  cVar5 = FUN_00239ddc(param_4,local_48,local_28,local_38[0]);
  IVar3 = local_38[0];
  if (cVar5 == '\0') {
    bVar1 = (byte)local_38[0] & 8;
    bVar2 = (byte)local_38[0] & 8;
    cVar5 = '\0';
    if ((((byte)local_38[0] >> 3 & 1) == 0) &&
       (((local_48[0] >> 3 & 1) != 0 ||
        (((local_48[0] >> 6 & 1) != 0 && ((local_48[0] >> 2 & 1) != ((byte)local_38[0] >> 2 & 1)))))
       )) goto LAB_002377fc;
    iVar8 = FUN_00239c10(local_48);
    pPVar4 = local_28;
    if (((iVar8 != 2) || ((local_48[0] >> 5 & 1) != 0)) &&
       (uVar11 = *(ulong *)local_28, uVar11 >> 0x20 != 0x20000)) {
      cVar6 = FUN_0021b0cc(local_38);
      cVar7 = FUN_0021b0cc(local_48);
      if (cVar6 == cVar7) {
        if (cVar6 == '\0') {
          if ((bVar2 == 0) &&
             (((*param_4 >> 0x20 != 0x20000 && (uVar11 != *param_4)) ||
              ((param_4[1] >> 0x20 != 0x20000 && (*(ulong *)(pPVar4 + 8) != param_4[1]))))))
          goto LAB_002377fc;
        }
        else if ((((byte)IVar3 & 0xb) == 0) &&
                (((local_48[0] & 3) != 0 ||
                 (cVar6 = Value::sameValue((Value *)pPVar4,*param_4), cVar6 == '\0'))))
        goto LAB_002377fc;
      }
      else {
        if (bVar1 == 0) goto LAB_002377fc;
        if (cVar6 == '\0') {
          local_38[0] = (InternalClassEntry)((byte)local_38[0] & 0xfc | 0x30);
          if (param_3 == (InternalClassEntry *)0x0) {
            FUN_0023a118(this,param_2);
          }
          *(ulong *)local_28 = 0;
        }
        else {
          local_38[0] = (InternalClassEntry)((byte)local_38[0] & 0xdd | 0x11);
          if (param_3 == (InternalClassEntry *)0x0) {
            initSparseArray(this);
            FUN_0023a118(this,param_2,local_38[0]);
          }
          *(ulong *)local_28 = 0;
          *(ulong *)(local_28 + 8) = 0;
        }
      }
    }
    pPVar4 = local_28;
    local_30[0] = local_48[0];
    if ((local_48[0] >> 6 & 1) != 0) {
      local_38[0] = (InternalClassEntry)
                    ((byte)local_38[0] & 0xf8 | (byte)local_38[0] & 3 | (local_48[0] >> 2 & 1) << 2
                    | 0x40);
    }
    if ((char)local_48[0] < '\0') {
      local_38[0] = (InternalClassEntry)
                    ((byte)local_38[0] & 0xf0 | (byte)local_38[0] & 7 | (local_48[0] >> 3 & 1) << 3
                    | 0x80);
    }
    if ((local_48[0] >> 5 & 1) != 0) {
      local_38[0] = (InternalClassEntry)
                    ((byte)local_38[0] & 0xfc |
                     (byte)local_38[0] & 1 | ((local_48[0] & 3) != 0) << 1 | 0x20);
    }
    iVar8 = FUN_00239c10(local_30);
    if (iVar8 == 1) {
      local_38[0] = (InternalClassEntry)((byte)local_38[0] | 0x11);
      if (*param_4 >> 0x20 != 0x20000) {
        *(ulong *)pPVar4 = *param_4;
      }
      if (param_4[1] >> 0x20 != 0x20000) {
        *(ulong *)(pPVar4 + 8) = param_4[1];
      }
    }
    else if (iVar8 == 0) {
      local_38[0] = (InternalClassEntry)((byte)local_38[0] & 0xfe | 0x10);
      *(ulong *)pPVar4 = *param_4;
    }
    if (param_3 == (InternalClassEntry *)0x0) {
      FUN_0023a118(this,param_2,local_38[0]);
      lVar12 = *(long *)(*(long *)this + 0x10);
      uVar9 = FUN_00239f00(lVar12,param_2);
      *(ulong *)(lVar12 + (ulong)uVar9 * 8 + 0x28) = *(ulong *)local_28;
      local_20[0] = (Property)FUN_00239f80(lVar12,param_2);
      cVar5 = FUN_0021b0e8(local_20);
      if (cVar5 != '\0') {
        *(ulong *)(lVar12 + (ulong)(uVar9 + 1) * 8 + 0x28) = *(ulong *)(local_28 + 8);
        goto LAB_002377fc;
      }
    }
    else {
      uVar10 = FUN_0021a0dc(*(undefined8 *)(**(long **)this + 0x38),*(undefined4 *)param_3);
      local_18 = 0;
      FUN_0021a8f0(this,uVar10,local_38[0],local_20);
      setProperty((InternalClassEntry *)this,local_20);
    }
  }
  cVar5 = '\x01';
LAB_002377fc:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return cVar5;
}

