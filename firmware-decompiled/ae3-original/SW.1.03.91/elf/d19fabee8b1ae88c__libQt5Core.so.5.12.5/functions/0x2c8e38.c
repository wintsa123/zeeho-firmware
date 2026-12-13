// 功能：功能未能确认；可见对 strlen、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: QCoreApplication::translate
// address: 0x2c8e38
// body: available
// range: 0x2c8e38-0x2c90cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::translate(char const*, char const*, char const*, int) */

void __thiscall
QCoreApplication::translate
          (QCoreApplication *this,char *param_1,char *param_2,char *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  size_t sVar6;
  QString *in_x8;
  long lVar7;
  int iVar8;
  ulong unaff_x27;
  ulong unaff_x28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  *(undefined4 **)in_x8 = &QArrayData::shared_null;
  if (param_1 != (char *)0x0) {
    if (self != 0) {
      lVar7 = *(long *)(self + 8);
      local_8 = (undefined4 *)(lVar7 + 0x90);
                    /* try { // try from 002c8e98 to 002c8e9b has its CatchHandler @ 002c90fc */
      FUN_002cc9fc(&local_8);
      if (*(int *)(*(long *)(lVar7 + 0x88) + 0xc) != *(int *)(*(long *)(lVar7 + 0x88) + 8)) {
        puVar3 = (undefined8 *)FUN_00194410(lVar7 + 0x88);
        do {
          puVar4 = (undefined8 *)FUN_00194424(lVar7 + 0x88);
          if (puVar3 == puVar4) break;
                    /* try { // try from 002c8ef8 to 002c8efb has its CatchHandler @ 002c90ec */
          (**(code **)(*(long *)*puVar3 + 0x60))
                    (&local_20,(long *)*puVar3,this,param_1,param_2,(ulong)param_3 & 0xffffffff);
          puVar3 = puVar3 + 1;
          uVar5 = *(undefined8 *)in_x8;
          *(undefined8 *)in_x8 = local_20;
          local_20 = uVar5;
          FUN_00198570(&local_20);
        } while (*(undefined4 **)in_x8 == &QArrayData::shared_null);
      }
      FUN_0020d124(&local_8);
    }
    if (*(undefined4 **)in_x8 == &QArrayData::shared_null) {
      sVar6 = strlen(param_1);
                    /* try { // try from 002c8f58 to 002c8fab has its CatchHandler @ 002c90fc */
      QString::fromUtf8_helper(param_1,(int)sVar6);
      uVar5 = *(undefined8 *)in_x8;
      *(undefined8 *)in_x8 = local_18;
      local_18 = uVar5;
      FUN_00198570(&local_18);
    }
    if (-1 < (int)param_3) {
      while (iVar2 = QString::indexOf(), iVar2 != -1) {
        lVar7 = *(long *)in_x8;
        if (iVar2 + 1 == *(int *)(lVar7 + 4)) {
          return;
        }
        local_10 = &QArrayData::shared_null;
        if (*(short *)(lVar7 + *(long *)(lVar7 + 0x10) + (long)(iVar2 + 1) * 2) == 0x4c) {
          if (*(int *)(lVar7 + 4) == iVar2 + 2) {
            FUN_00198570((QString *)&local_10);
            return;
          }
          unaff_x27 = unaff_x27 & 0xffffffff00000000 | 3;
                    /* try { // try from 002c9008 to 002c9093 has its CatchHandler @ 002c90d0 */
          QString::operator=((QString *)&local_10,unaff_x27,&DAT_00427b2a);
          iVar8 = 2;
        }
        else {
          unaff_x28 = unaff_x28 & 0xffffffff00000000 | 2;
          QString::operator=((QString *)&local_10,unaff_x28,"%1");
          iVar8 = 1;
        }
        if (*(short *)(*(long *)in_x8 + *(long *)(*(long *)in_x8 + 0x10) + (long)(iVar2 + iVar8) * 2
                      ) == 0x6e) {
          QString::arg(&local_8,(QString *)&local_10,(long)(int)param_3,0,10,0x20);
          puVar1 = local_10;
          local_10 = local_8;
          local_8 = puVar1;
          FUN_00198570(&local_8);
          QString::replace(in_x8,iVar2,iVar8 + 1,(QString *)&local_10);
        }
        FUN_00198570((QString *)&local_10);
      }
    }
  }
  return;
}

