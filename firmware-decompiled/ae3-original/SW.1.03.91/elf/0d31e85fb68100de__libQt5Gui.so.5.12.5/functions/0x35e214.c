// 功能：功能未能确认；可见对 QPainterPath::isEmpty、QPainterPath::controlPointRect 的调用。
// rea decompile_all
// name: FUN_0035e214
// address: 0x35e214
// body: available
// range: 0x35e214-0x35e5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035e214(undefined1 param_1 [16],double param_2,undefined8 param_3,double param_4,
                 long *param_5,QPainterPath *param_6,int param_7)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  double dVar14;
  int local_890;
  int iStack_88c;
  undefined8 local_888;
  undefined8 local_880;
  ulong local_878;
  undefined8 local_870;
  undefined8 local_868;
  undefined8 local_860;
  undefined8 local_858;
  int local_850;
  undefined8 local_848;
  double dStack_840;
  undefined8 local_838;
  double dStack_830;
  undefined1 auStack_828 [2048];
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar2 = QPainterPath::isEmpty(param_6);
  if (cVar2 == '\0') {
    lVar6 = *param_5;
    local_20 = *(undefined8 *)(lVar6 + 8);
    local_18 = *(undefined8 *)(lVar6 + 0x10);
    local_10 = *(undefined8 *)(lVar6 + 0x18);
    uStack_8 = *(undefined8 *)(lVar6 + 0x20);
    local_28 = 0;
    local_848 = QPainterPath::controlPointRect(param_6);
    lVar6 = *param_5;
    dVar14 = 0.0;
    if (*(char *)(lVar6 + 1) != '\0') {
      dVar14 = 0.484375;
    }
    iVar9 = (int)(param_2 + 0.5 + dVar14);
    if (iVar9 < *(int *)(lVar6 + 0x1c)) {
      iVar9 = *(int *)(lVar6 + 0x1c);
    }
    iVar3 = (int)(((param_2 + param_4) - 0.5) + dVar14);
    if (*(int *)(lVar6 + 0x24) < iVar3) {
      iVar3 = *(int *)(lVar6 + 0x24);
    }
    dStack_840 = param_2;
    local_838 = param_3;
    dStack_830 = param_4;
    if (iVar9 <= iVar3) {
      *(int *)(lVar6 + 0x40) = iVar9;
      *(int *)(lVar6 + 0x44) = iVar3;
      *(int *)(lVar6 + 0x48) = *(int *)(lVar6 + 0x18) << 0x10;
      *(undefined4 *)(lVar6 + 0x2c) = 0;
      *(char *)(lVar6 + 0x54) = *(char *)(lVar6 + 1);
      uVar13 = 0;
      *(int *)(lVar6 + 0x4c) = (*(int *)(lVar6 + 0x20) + 1) * 0x10000;
      uVar4 = 1;
      if (param_7 == 1) {
        uVar4 = 0xffffffff;
      }
      *(undefined4 *)(lVar6 + 0x50) = uVar4;
      uVar11 = 0;
      iVar9 = 0;
      *(undefined1 **)(lVar6 + 0x70) = auStack_828;
      iVar3 = 0;
      while( true ) {
        iVar5 = QPainterPath::elementCount(param_6);
        iVar10 = (int)uVar11;
        iVar12 = (int)uVar13;
        if (iVar5 <= iVar9) break;
        QPainterPath::elementAt(param_6,iVar9);
        if (local_850 == 1) {
          QPainterPath::elementAt(param_6,iVar9);
          uVar1 = uVar11 | uVar13 << 0x20;
          local_870 = local_860;
          local_868 = local_858;
          uVar7 = FUN_0035c1e4(&local_870);
          uVar11 = uVar7 & 0xffffffff;
          uVar13 = uVar7 >> 0x20;
          FUN_0035c5cc(*param_5 + 0x28,uVar1,uVar7);
        }
        else if (local_850 == 0) {
          if (iVar9 != 0) {
            QPainterPath::elementAt(param_6,iVar3);
            local_870 = local_860;
            local_868 = local_858;
            uVar8 = FUN_0035c1e4(&local_870);
            if ((iVar10 != (int)uVar8) || (iVar12 != (int)((ulong)uVar8 >> 0x20))) {
              FUN_0035c5cc(*param_5 + 0x28,uVar11 | uVar13 << 0x20,uVar8);
            }
          }
          QPainterPath::elementAt(param_6,iVar9);
          local_870 = local_860;
          local_868 = local_858;
          uVar13 = FUN_0035c1e4(&local_870);
          uVar11 = uVar13 & 0xffffffff;
          uVar13 = uVar13 >> 0x20;
          iVar3 = iVar9;
        }
        else if (local_850 == 2) {
          local_890 = iVar10;
          iStack_88c = iVar12;
          QPainterPath::elementAt(param_6,iVar9);
          local_870 = local_860;
          local_868 = local_858;
          local_888 = FUN_0035c1e4(&local_870);
          QPainterPath::elementAt(param_6,iVar9 + 1);
          iVar9 = iVar9 + 2;
          local_870 = local_860;
          local_868 = local_858;
          local_880 = FUN_0035c1e4(&local_870);
          QPainterPath::elementAt(param_6,iVar9);
          local_870 = local_860;
          local_868 = local_858;
          local_878 = FUN_0035c1e4(&local_870);
          FUN_0035c78c(*param_5 + 0x28,&local_890,&local_888,&local_880,&local_878);
          uVar11 = local_878 & 0xffffffff;
          uVar13 = local_878 >> 0x20;
        }
        iVar9 = iVar9 + 1;
      }
      QPainterPath::elementAt(param_6,iVar3);
      local_870 = local_860;
      local_868 = local_858;
      uVar8 = FUN_0035c1e4(&local_870);
      if ((iVar10 != (int)uVar8) || (iVar12 != (int)((ulong)uVar8 >> 0x20))) {
        FUN_0035c5cc(*param_5 + 0x28,uVar11 | uVar13 << 0x20,uVar8);
      }
      FUN_0035de38(*param_5 + 0x28);
    }
    FUN_0035e5b0(auStack_828);
  }
  return;
}

