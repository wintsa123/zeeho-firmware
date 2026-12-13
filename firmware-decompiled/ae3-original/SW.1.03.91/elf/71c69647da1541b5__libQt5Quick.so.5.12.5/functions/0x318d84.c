// 功能：功能未能确认；可见对 QGlyphRun::QGlyphRun、QImage::QImage 的调用。
// rea decompile_all
// name: FUN_00318d84
// address: 0x318d84
// body: available
// range: 0x318d84-0x319067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00318d84(QColor *param_1,QColor *param_2,QColor *param_3,QColor *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QGlyphRun *this;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_b38;
  undefined4 local_b30;
  undefined8 local_b2c;
  undefined2 local_b24;
  undefined4 local_b20;
  undefined8 local_b1c;
  undefined2 local_b14;
  undefined4 local_b10;
  undefined8 local_b0c;
  undefined2 local_b04;
  undefined4 local_b00;
  undefined8 local_afc;
  undefined2 local_af4;
  undefined4 local_af0;
  undefined8 local_aec;
  undefined2 local_ae4;
  undefined8 local_ae0;
  undefined8 uStack_ad8;
  undefined8 local_ad0;
  undefined8 uStack_ac8;
  undefined4 local_ac0;
  undefined8 *local_ab8;
  undefined8 *local_ab0;
  int local_aa4;
  long local_aa0;
  undefined8 *local_18;
  undefined8 *local_10;
  byte local_8;
  
  FUN_002fcf74(&local_b30);
  *(undefined4 *)param_1 = local_b30;
  *(undefined8 *)(param_1 + 4) = local_b2c;
  *(undefined2 *)(param_1 + 0xc) = local_b24;
  *(undefined4 *)(param_1 + 0x10) = local_b20;
  *(undefined8 *)(param_1 + 0x14) = local_b1c;
  *(undefined2 *)(param_1 + 0x1c) = local_b14;
  *(undefined4 *)(param_1 + 0x20) = local_b10;
  *(undefined8 *)(param_1 + 0x24) = local_b0c;
  *(undefined2 *)(param_1 + 0x2c) = local_b04;
  *(undefined4 *)(param_1 + 0x30) = local_b00;
  *(undefined8 *)(param_1 + 0x34) = local_afc;
  *(undefined2 *)(param_1 + 0x3c) = local_af4;
  *(undefined4 *)(param_1 + 0x40) = local_af0;
  *(undefined8 *)(param_1 + 0x44) = local_aec;
  *(undefined2 *)(param_1 + 0x4c) = local_ae4;
  *(undefined8 *)(param_1 + 0x50) = local_ae0;
  *(undefined8 *)(param_1 + 0x58) = uStack_ad8;
  *(undefined8 *)(param_1 + 0x60) = local_ad0;
  *(undefined8 *)(param_1 + 0x68) = uStack_ac8;
  *(undefined4 *)(param_1 + 0x70) = local_ac0;
  local_b38 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 **)(param_1 + 0x78) = local_ab8;
  local_ab8 = &QListData::shared_null;
  FUN_0031888c(&local_b38);
  local_b38 = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 **)(param_1 + 0x80) = local_ab0;
  local_ab0 = &QListData::shared_null;
  FUN_003188fc(&local_b38);
  iVar2 = *(int *)(param_1 + 0x88);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  FUN_00301108(param_1 + 0x88,0,iVar2);
  if (0 < local_aa4) {
    iVar3 = *(int *)(param_1 + 0x8c);
    iVar2 = local_aa4 + iVar3;
    if (*(int *)(param_1 + 0x88) <= iVar2) {
      iVar1 = iVar3 * 2;
      if (iVar3 * 2 < iVar2) {
        iVar1 = iVar2;
      }
      FUN_00301108(param_1 + 0x88,iVar3,iVar1);
    }
    puVar4 = (undefined8 *)(local_aa0 + 8);
    while (iVar3 = *(int *)(param_1 + 0x8c), iVar3 < iVar2) {
      *(int *)(param_1 + 0x8c) = iVar3 + 1;
      this = (QGlyphRun *)(*(long *)(param_1 + 0x90) + (long)iVar3 * 0xa8);
      if (this != (QGlyphRun *)0x0) {
        QGlyphRun::QGlyphRun(this,(QGlyphRun *)(puVar4 + -1));
        uVar5 = puVar4[1];
        *(undefined8 *)(this + 8) = *puVar4;
        *(undefined8 *)(this + 0x10) = uVar5;
        uVar5 = puVar4[3];
        *(undefined8 *)(this + 0x18) = puVar4[2];
        *(undefined8 *)(this + 0x20) = uVar5;
        *(undefined4 *)(this + 0x28) = *(undefined4 *)(puVar4 + 4);
        *(undefined8 *)(this + 0x30) = puVar4[5];
        *(undefined4 *)(this + 0x38) = *(undefined4 *)(puVar4 + 6);
        *(undefined4 *)(this + 0x3c) = *(undefined4 *)((long)puVar4 + 0x34);
        *(undefined8 *)(this + 0x40) = puVar4[7];
        *(undefined2 *)(this + 0x48) = *(undefined2 *)(puVar4 + 8);
        *(undefined4 *)(this + 0x4c) = *(undefined4 *)((long)puVar4 + 0x44);
        *(undefined8 *)(this + 0x50) = puVar4[9];
        *(undefined2 *)(this + 0x58) = *(undefined2 *)(puVar4 + 10);
        uVar5 = puVar4[0xc];
        *(undefined8 *)(this + 0x60) = puVar4[0xb];
        *(undefined8 *)(this + 0x68) = uVar5;
        QImage::QImage((QImage *)(this + 0x70),(QImage *)(puVar4 + 0xd));
        uVar5 = puVar4[0x11];
        *(undefined4 *)(this + 0x98) = *(undefined4 *)(puVar4 + 0x12);
        *(undefined4 *)(this + 0x9c) = *(undefined4 *)((long)puVar4 + 0x94);
        *(undefined8 *)(this + 0x90) = uVar5;
        FUN_00300ef4(this + 0xa0,puVar4 + 0x13);
      }
      puVar4 = puVar4 + 0x15;
    }
  }
  puVar4 = local_18;
  local_18 = &QListData::shared_null;
  local_b38 = *(undefined8 *)(param_1 + 0xb18);
  *(undefined8 **)(param_1 + 0xb18) = puVar4;
  FUN_0031896c(&local_b38);
  puVar4 = local_10;
  local_10 = &QArrayData::shared_null;
  local_b38 = *(undefined8 *)(param_1 + 0xb20);
  *(undefined8 **)(param_1 + 0xb20) = puVar4;
  FUN_003189dc(&local_b38);
  param_1[0xb28] = (QColor)((byte)param_1[0xb28] & 0xfc | local_8 & 1 | (local_8 >> 1 & 1) << 1);
  FUN_002fd530(&local_b30);
  QColor::operator=(param_1 + 0x10,param_2);
  QColor::operator=(param_1 + 0x30,param_3);
  QColor::operator=(param_1,param_4);
  return;
}

