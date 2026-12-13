// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QChar::isPrint 的调用。
// rea decompile_all
// name: QDebug::putString
// address: 0x24fe34
// body: available
// range: 0x24fe34-0x250133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDebug::putString(QChar const*, unsigned long) */

void __thiscall QDebug::putString(QDebug *this,QChar *param_1,ulong param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  undefined2 uVar5;
  long lVar6;
  ushort *puVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined2 local_28 [4];
  QDebugStateSaver aQStack_20 [8];
  ushort local_18;
  undefined4 local_16;
  ushort local_12;
  ushort local_10;
  ushort local_e;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  
  lVar6 = *(long *)this;
  if ((*(int *)(lVar6 + 0x28) < 2) || ((*(uint *)(lVar6 + 0x48) & 1) == 0)) {
    QDebugStateSaver::QDebugStateSaver(aQStack_20,this);
                    /* try { // try from 0024febc to 00250127 has its CatchHandler @ 00250134 */
    FUN_00319d90(*(long *)(*(long *)this + 8) + 0xa0);
    uVar11 = *(undefined8 *)(*(long *)this + 8);
    local_28[0] = 0x22;
    FUN_0031a68c(uVar11,local_28,1);
    puVar1 = (ushort *)(param_1 + (long)(int)param_2 * 2);
    for (; puVar1 != (ushort *)param_1; param_1 = (QChar *)((long)param_1 + 2)) {
      iVar8 = 0;
      puVar7 = (ushort *)param_1;
      while (puVar1 != puVar7) {
        uVar10 = (uint)*puVar7;
        cVar4 = QChar::isPrint(uVar10);
        if (((cVar4 == '\0') || (uVar10 == 0x5c)) || (uVar10 == 0x22)) break;
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 1;
      }
      if (iVar8 == 0) {
        uVar2 = *(ushort *)param_1;
        local_18 = 0x5c;
        if (uVar2 == 0xc) {
          uVar5 = 0x66;
LAB_0024ffb8:
          local_16 = CONCAT22(local_16._2_2_,uVar5);
LAB_00250044:
          uVar9 = 2;
        }
        else {
          uVar10 = (uint)uVar2;
          if (uVar2 < 0xd) {
            if (uVar10 == 9) {
              uVar5 = 0x74;
            }
            else if (uVar10 == 10) {
              uVar5 = 0x6e;
            }
            else {
              if (uVar2 != 8) goto LAB_0024ffd8;
              uVar5 = 0x62;
            }
            goto LAB_0024ffb8;
          }
          if ((uVar10 == 0x22) || (uVar10 == 0x5c)) {
            local_16 = CONCAT22(local_16._2_2_,uVar2);
            goto LAB_00250044;
          }
          if (uVar10 == 0xd) {
            uVar5 = 0x72;
            goto LAB_0024ffb8;
          }
LAB_0024ffd8:
          if (((uVar2 & 0xfc00) == 0xd800) &&
             (puVar7 = (ushort *)((long)param_1 + 2), puVar1 != puVar7)) {
            uVar3 = *(ushort *)((long)param_1 + 2);
            if ((uVar3 & 0xfffffc00) != 0xdc00) goto LAB_002500d8;
            uVar10 = uVar3 + 0xfca02400 + uVar10 * 0x400;
            cVar4 = QChar::isPrint(uVar10);
            param_1 = (QChar *)puVar7;
            if (cVar4 != '\0') {
              local_16 = CONCAT22(local_16._2_2_,uVar3);
              local_18 = uVar2;
              goto LAB_00250044;
            }
            local_12 = 0x30;
            uVar9 = 10;
            local_16 = 0x300055;
            local_10 = (ushort)(byte)"0123456789ABCDEF"[uVar10 >> 0x14];
            local_e = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar10 >> 0x10) & 0xf];
            local_c = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar10 >> 0xc) & 0xf];
            local_a = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar10 >> 8) & 0xf];
            local_8 = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar10 >> 4) & 0xf];
            local_6 = (ushort)(byte)"0123456789ABCDEF"[(ulong)uVar10 & 0xf];
          }
          else {
LAB_002500d8:
            uVar9 = 6;
            local_16 = CONCAT22((ushort)(byte)"0123456789ABCDEF"[uVar2 >> 0xc],0x75);
            local_12 = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar2 >> 8) & 0xf];
            local_10 = (ushort)(byte)"0123456789ABCDEF"[(ulong)(uVar2 >> 4) & 0xf];
            local_e = (ushort)(byte)"0123456789ABCDEF"[(ulong)uVar2 & 0xf];
          }
        }
        FUN_0031a68c(uVar11,&local_18,uVar9);
      }
      else {
        FUN_0031a68c(uVar11,param_1);
        param_1 = (QChar *)(puVar7 + -1);
      }
    }
    FUN_0031a68c(uVar11,local_28,1);
    QDebugStateSaver::~QDebugStateSaver(aQStack_20);
  }
  else {
    FUN_0031a814(*(undefined8 *)(lVar6 + 8),param_1,param_2 & 0xffffffff,0);
  }
  return;
}

