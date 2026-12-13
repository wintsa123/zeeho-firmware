// 功能：功能未能确认；可见对 remove、QJsonValue::QJsonValue 的调用。
// rea decompile_all
// name: QJsonObject::insert
// address: 0x313dd8
// body: available
// range: 0x313dd8-0x31401f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonObject::insert(QString const&, QJsonValue const&) */

undefined1  [16] __thiscall
QJsonObject::insert(QJsonObject *this,QString *param_1,QJsonValue *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  byte local_22;
  char local_21;
  uint *local_20;
  QJsonValue aQStack_18 [16];
  uint local_8;
  
  if (*(int *)(param_2 + 0x10) == 0x80) {
    remove(this,param_1);
    auVar11 = FUN_00314ee8(this);
  }
  else {
    QJsonValue::QJsonValue(aQStack_18,param_2);
                    /* try { // try from 00313e58 to 0031401b has its CatchHandler @ 00314020 */
    iVar3 = FUN_0030f720(aQStack_18,&local_22);
    if (*(int *)(*(long *)param_1 + 4) < 0x8000) {
      uVar4 = FUN_003131c0(param_1);
      uVar4 = uVar4 & 0xff;
    }
    else {
      uVar4 = 0;
    }
    iVar8 = *(int *)(*(long *)param_1 + 4) + 2;
    if (uVar4 == 0) {
      iVar8 = iVar8 * 2;
    }
    iVar8 = (iVar8 + 3U & 0xfffffffc) + 4;
    cVar2 = detach2(this,iVar3 + iVar8 + 4);
    if (cVar2 == '\0') {
      this = (QJsonObject *)0x0;
      uVar9 = 0;
    }
    else {
      lVar6 = *(long *)(this + 8);
      if ((*(uint *)(lVar6 + 4) & 0xfffffffe) == 0) {
        *(undefined4 *)(lVar6 + 8) = 0xc;
      }
      local_21 = '\0';
      uVar9 = FUN_0030eb18(lVar6,param_1);
      uVar9 = uVar9 & 0xffffffff;
      if (local_21 != '\0') {
        uVar1 = *(uint *)(*(long *)this + 0x10);
        *(uint *)(*(long *)this + 0x10) = uVar1 & 0x80000000 | uVar1 + 1 & 0x7fffffff;
      }
      iVar5 = FUN_0030e8f8(*(undefined8 *)(this + 8),iVar3 + iVar8,uVar9,1);
      if (iVar5 == 0) {
        auVar11 = FUN_00314ee8(this);
        uVar9 = auVar11._8_8_;
        this = auVar11._0_8_;
      }
      else {
        uVar10 = *(undefined8 *)(this + 8);
        puVar7 = (uint *)FUN_0030fb14(uVar10,uVar9);
        *puVar7 = local_8 & 7 | *puVar7 & 0xffffffe0 | uVar4 << 4 | (uint)local_22 << 3;
        iVar5 = FUN_0030f870(aQStack_18,iVar8 + ((int)puVar7 - (int)uVar10));
        local_20 = puVar7 + 1;
        *puVar7 = *puVar7 & 0x1f | iVar5 << 5;
        if (uVar4 == 0) {
          FUN_00314c8c(&local_20,param_1);
        }
        else {
          FUN_00314ce8();
        }
        if (iVar3 != 0) {
          FUN_0030f8d8(aQStack_18,(long)puVar7 + (long)iVar8,local_22);
        }
        uVar4 = *(uint *)(*(long *)this + 0x10) & 0x7fffffff;
        if ((0x20 < uVar4) && (*(uint *)(*(long *)(this + 8) + 4) >> 2 <= uVar4)) {
          compact(this);
        }
      }
    }
    auVar11._8_8_ = uVar9;
    auVar11._0_8_ = this;
    QJsonValue::~QJsonValue(aQStack_18);
  }
  return auVar11;
}

