// 功能：功能未能确认；可见对 ensureEngineAt 的调用。
// rea decompile_all
// name: QFontEngineMulti::stringToCMap
// address: 0x2755b8
// body: available
// range: 0x2755b8-0x2758bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineMulti::stringToCMap(QChar const*, int, QGlyphLayout*, int*,
   QFlags<QFontEngine::ShaperFlag>) const */

char __thiscall
QFontEngineMulti::stringToCMap
          (QFontEngineMulti *this,ushort *param_1,int param_2,long param_3,undefined4 *param_4,
          uint param_6)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined4 uVar12;
  ulong uVar13;
  ushort *local_48;
  ushort *local_40;
  ushort *local_38;
  undefined1 auStack_30 [48];
  
  plVar7 = (long *)FUN_00276a04(this,0);
  cVar2 = (**(code **)(*plVar7 + 0x58))(plVar7,param_1,param_2,param_3,param_4,param_6);
  if (cVar2 != '\0') {
    local_38 = param_1 + param_2;
    uVar13 = 0;
    iVar10 = -1;
    local_48 = param_1;
    local_40 = param_1;
    while (uVar12 = (undefined4)uVar13, local_40 < local_38) {
      uVar1 = *local_40;
      uVar9 = (uint)uVar1;
      lVar11 = uVar13 * 4;
      if (uVar1 - 0xd800 < 0x800) {
        if ((((uVar1 & 0xfffffc00) == 0xd800) && (local_38 != local_40 + 1)) &&
           ((local_40[1] & 0xfffffc00) == 0xdc00)) {
          uVar9 = local_40[1] + 0xfca02400 + uVar9 * 0x400;
          goto LAB_002756ac;
        }
        uVar9 = 0xfffd;
LAB_00275884:
        iVar10 = -1;
      }
      else {
LAB_002756ac:
        if (iVar10 != -1) {
          if ((uVar9 - 0x200c & 0xffff) < 2) {
            puVar8 = (undefined8 *)FUN_002769f0(this + 0xb0,iVar10);
            plVar7 = (long *)*puVar8;
            iVar4 = (**(code **)(*plVar7 + 0x50))(plVar7,uVar9);
            if (iVar4 != 0) {
              *(int *)(*(long *)(param_3 + 8) + lVar11) = iVar4;
              if ((param_6 >> 2 & 1) == 0) {
                FUN_0027689c(auStack_30,param_3,uVar13 & 0xffffffff,1);
                (**(code **)(*plVar7 + 0x60))(plVar7,auStack_30,param_6);
              }
              *(uint *)(*(long *)(param_3 + 8) + lVar11) =
                   *(uint *)(*(long *)(param_3 + 8) + lVar11) | iVar10 << 0x18;
              goto LAB_00275738;
            }
          }
          goto LAB_00275884;
        }
      }
LAB_00275738:
      if (((*(int *)(*(long *)(param_3 + 8) + lVar11) == 0) && (1 < uVar9 - 0x2028 && uVar9 != 10))
         && (uVar9 != 0xd)) {
        if (this[0xc4] == (QFontEngineMulti)0x0) {
          (**(code **)(*(long *)this + 0x198))(this);
        }
        iVar4 = 1;
        iVar5 = *(int *)(*(long *)(this + 0xb0) + 4);
        if (0xff < iVar5) {
          iVar5 = 0x100;
        }
        for (; iVar4 < iVar5; iVar4 = iVar4 + 1) {
          puVar8 = (undefined8 *)FUN_002769f0(this + 0xb0,iVar4);
          plVar7 = (long *)*puVar8;
          if (plVar7 == (long *)0x0) {
            cVar3 = (**(code **)(*(long *)this + 0x1a0))(this,iVar4,uVar9);
            if (cVar3 != '\0') {
              ensureEngineAt(this,iVar4);
              puVar8 = (undefined8 *)FUN_002769f0(this + 0xb0,iVar4);
              plVar7 = (long *)*puVar8;
              if (plVar7 != (long *)0x0) goto LAB_002757f4;
            }
          }
          else {
LAB_002757f4:
            if (((int)plVar7[1] != 0) &&
               (iVar6 = (**(code **)(*plVar7 + 0x50))(plVar7,uVar9), iVar6 != 0)) {
              *(int *)(*(long *)(param_3 + 8) + lVar11) = iVar6;
              if ((param_6 >> 2 & 1) == 0) {
                FUN_0027689c(auStack_30,param_3,uVar12,1);
                (**(code **)(*plVar7 + 0x60))(plVar7,auStack_30,param_6);
              }
              *(uint *)(*(long *)(param_3 + 8) + lVar11) =
                   *(uint *)(*(long *)(param_3 + 8) + lVar11) | iVar4 << 0x18;
              iVar10 = iVar4;
              break;
            }
          }
        }
      }
      uVar13 = uVar13 + 1;
      FUN_00276928(&local_48);
    }
    *param_4 = uVar12;
    *(undefined4 *)(param_3 + 0x28) = uVar12;
  }
  return cVar2;
}

