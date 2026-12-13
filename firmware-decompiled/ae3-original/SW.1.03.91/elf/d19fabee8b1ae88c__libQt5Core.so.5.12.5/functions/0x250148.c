// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebugStateSaver 的调用。
// rea decompile_all
// name: QDebug::putByteArray
// address: 0x250148
// body: available
// range: 0x250148-0x2503f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDebug::putByteArray(char const*, unsigned long, QDebug::Latin1Content) */

void __thiscall QDebug::putByteArray(QDebug *this,byte *param_1,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  size_t sVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined2 local_38 [4];
  ushort local_30 [4];
  undefined4 local_28 [2];
  QDebugStateSaver aQStack_20 [8];
  undefined8 local_18;
  ushort local_10;
  ushort local_e;
  
  if ((*(int *)(*(long *)this + 0x28) < 2) || ((*(uint *)(*(long *)this + 0x48) & 1) == 0)) {
    QDebugStateSaver::QDebugStateSaver(aQStack_20,this);
                    /* try { // try from 00250200 to 00250203 has its CatchHandler @ 0025040c */
    FUN_00319d90(*(long *)(*(long *)this + 8) + 0xa0);
    uVar8 = *(undefined8 *)(*(long *)this + 8);
    local_38[0] = 0x22;
                    /* try { // try from 00250260 to 002503eb has its CatchHandler @ 0025040c */
    FUN_0031a68c(uVar8,local_38,1);
    pbVar1 = param_1 + param_3;
    bVar3 = false;
    for (; pbVar1 != param_1; param_1 = param_1 + 1) {
      if ((bVar3) && (iVar5 = FUN_0025081c(*param_1), iVar5 != -1)) {
        local_28[0] = 0x220022;
        FUN_0031a68c(uVar8,local_28,2);
      }
      bVar2 = *param_1;
      uVar4 = (ushort)bVar2;
      if ((((byte)(bVar2 - 0x20) < 0x5f) && (bVar2 != 0x5c)) && (bVar2 != 0x22)) {
        local_30[0] = (ushort)bVar2;
        FUN_0031a68c(uVar8,local_30,1);
        bVar3 = false;
      }
      else {
        if (bVar2 == 0xc) {
          uVar4 = 0x66;
LAB_00250330:
          local_18._0_4_ = CONCAT22(uVar4,0x5c);
          uVar7 = 2;
LAB_00250338:
          bVar3 = false;
        }
        else {
          if (bVar2 < 0xd) {
            if (bVar2 == 9) {
              uVar4 = 0x74;
            }
            else if (bVar2 == 10) {
              uVar4 = 0x6e;
            }
            else {
              if (bVar2 != 8) goto LAB_00250358;
              uVar4 = 0x62;
            }
            goto LAB_00250330;
          }
          if ((bVar2 == 0x22) || (bVar2 == 0x5c)) goto LAB_00250330;
          if (bVar2 == 0xd) {
            uVar4 = 0x72;
            goto LAB_00250330;
          }
LAB_00250358:
          if (param_4 == 1) {
            local_18 = 0x3000300075005c;
            uVar7 = 6;
            local_10 = (ushort)(byte)"0123456789ABCDEF"[bVar2 >> 4];
            local_e = (ushort)(byte)"0123456789ABCDEF"[(ulong)bVar2 & 0xf];
            goto LAB_00250338;
          }
          bVar3 = true;
          uVar7 = 4;
          local_18._0_6_ = (uint6)CONCAT14("0123456789ABCDEF"[bVar2 >> 4],0x78005c);
          local_18 = (ulong)CONCAT16("0123456789ABCDEF"[(ulong)bVar2 & 0xf],(uint6)local_18);
        }
        FUN_0031a68c(uVar8,&local_18,uVar7);
      }
    }
    FUN_0031a68c(uVar8,local_38,1);
    QDebugStateSaver::~QDebugStateSaver(aQStack_20);
  }
  else {
    if (param_4 == 1) {
      if (param_1 != (byte *)0x0 && param_3 == -1) {
        sVar6 = strlen((char *)param_1);
        param_3 = (int)sVar6;
      }
      local_18 = QString::fromLatin1_helper((char *)param_1,param_3);
    }
    else {
      FUN_002053c0(&local_18,param_1,param_3);
    }
                    /* try { // try from 002501dc to 002501df has its CatchHandler @ 002503f8 */
    FUN_0031a814(*(undefined8 *)(*(long *)this + 8),local_18 + *(long *)(local_18 + 0x10),
                 *(undefined4 *)(local_18 + 4),0);
    FUN_00198570(&local_18);
  }
  return;
}

