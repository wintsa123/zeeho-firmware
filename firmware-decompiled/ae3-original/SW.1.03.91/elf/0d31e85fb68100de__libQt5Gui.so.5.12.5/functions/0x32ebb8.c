// 功能：功能未能确认；可见对 QTransform::QTransform、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QRasterPaintEngine::init
// address: 0x32ebb8
// body: available
// range: 0x32ebb8-0x32ee97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::init() */

void __thiscall QRasterPaintEngine::init(QRasterPaintEngine *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined8 uVar11;
  char local_20 [8];
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar10 = *(long *)(this + 0x18);
  pvVar4 = operator_new(8);
  pvVar5 = *(void **)(lVar10 + 0x2e0);
  if (pvVar4 != pvVar5) {
    *(void **)(lVar10 + 0x2e0) = pvVar4;
    operator_delete(pvVar5);
  }
  FUN_00317838(*(undefined8 *)(lVar10 + 0x2e0));
  pvVar4 = operator_new(8);
  FUN_0035c520();
  if (pvVar4 != *(void **)(lVar10 + 0x5f8)) {
    *(void **)(lVar10 + 0x5f8) = pvVar4;
    FUN_0033379c();
  }
  puVar6 = operator_new(0x38);
  puVar9 = *(undefined1 **)(lVar10 + 0x210);
  *puVar6 = 0;
  *(undefined8 *)(puVar6 + 4) = 0;
  *(undefined4 *)(puVar6 + 0xc) = 0;
  *(undefined8 *)(puVar6 + 0x20) = 0;
  *(undefined8 *)(puVar6 + 0x30) = 0;
  if ((puVar6 != puVar9) && (*(undefined1 **)(lVar10 + 0x210) = puVar6, puVar9 != (undefined1 *)0x0)
     ) {
    operator_delete(puVar9);
  }
  puVar7 = operator_new(0x118);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  puVar7[8] = 0;
  puVar7[9] = 0;
  puVar7[10] = 0;
  puVar7[0xb] = 0xffffffffffffffff;
  puVar7[0xc] = 0;
  puVar7[0xd] = 0;
  puVar7[0xe] = 0;
  puVar7[0xf] = 0;
  QTransform::QTransform((QTransform *)(puVar7 + 0x16));
  *(undefined1 *)((long)puVar7 + 0x111) = 0;
  if (puVar7 != *(undefined8 **)(lVar10 + 0x208)) {
    *(undefined8 **)(lVar10 + 0x208) = puVar7;
    FUN_003336f8();
  }
  *(byte *)(lVar10 + 0x5f4) = *(byte *)(lVar10 + 0x5f4) | 2;
  *(code **)(lVar10 + 0x288) = FUN_0032eb9c;
  *(code **)(lVar10 + 0x290) = FUN_0032eb80;
  *(code **)(lVar10 + 0x298) = FUN_003292f8;
  uVar1 = FUN_002a89e0(*(undefined8 *)(lVar10 + 0x200));
  pvVar4 = operator_new(0x50);
  FUN_0032bb9c(pvVar4,uVar1);
  if (pvVar4 != *(void **)(lVar10 + 0x5e8)) {
    *(void **)(lVar10 + 0x5e8) = pvVar4;
    FUN_00333770();
  }
  uVar11 = *(undefined8 *)(lVar10 + 0x5e8);
  iVar2 = FUN_002a89d0(*(undefined8 *)(lVar10 + 0x200));
  iVar3 = FUN_002a89e0(*(undefined8 *)(lVar10 + 0x200));
  local_18 = CONCAT44(iVar3 + -1,iVar2 + -1);
  local_20[0] = '\0';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  FUN_0032c414(uVar11,local_20);
  FUN_0032c75c(lVar10 + 0x2f8,*(undefined8 *)(lVar10 + 0x210),this);
  *(undefined1 *)(lVar10 + 0x380) = 5;
  FUN_0032c75c(lVar10 + 0x3f0,*(undefined8 *)(lVar10 + 0x210),this);
  *(undefined1 *)(lVar10 + 0x478) = 5;
  FUN_0032c75c(lVar10 + 0x4e8,*(undefined8 *)(lVar10 + 0x210),this);
  *(undefined1 *)(lVar10 + 0x570) = 1;
  uVar1 = (**(code **)(**(long **)(lVar10 + 0x200) + 0x20))(*(long **)(lVar10 + 0x200),6);
  *(undefined4 *)(lVar10 + 0x5f0) = uVar1;
  *(byte *)(lVar10 + 0x5f4) = *(byte *)(lVar10 + 0x5f4) & 0xfe;
  *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xfffffeff;
  iVar2 = (**(code **)(**(long **)(lVar10 + 0x200) + 0x10))();
  if (iVar2 == 2) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning(local_20,"QRasterPaintEngine: unsupported for pixmaps...");
    uVar11 = 0;
  }
  else {
    if (iVar2 != 3) {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
      uVar8 = (**(code **)(**(long **)(lVar10 + 0x200) + 0x10))();
      QMessageLogger::warning
                (local_20,"QRasterPaintEngine: unsupported target device %d\n",uVar8 & 0xffffffff);
      *(undefined8 *)(lVar10 + 0x200) = 0;
      return;
    }
    uVar11 = FUN_0032e830(*(undefined8 *)(lVar10 + 0x210),*(undefined8 *)(lVar10 + 0x200));
    if ((int)uVar11 - 1U < 2) {
      *(byte *)(lVar10 + 0x5f4) = *(byte *)(lVar10 + 0x5f4) | 1;
      return;
    }
  }
  uVar8 = QImage::toPixelFormat(uVar11);
  if ((uVar8 >> 0x28 & 1) == 0) {
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 0x100;
  }
  return;
}

