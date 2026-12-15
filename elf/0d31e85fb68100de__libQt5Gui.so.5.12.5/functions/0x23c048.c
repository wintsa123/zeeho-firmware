// 功能：功能未能确认；可见对 isNull、QImage 的调用。
// rea decompile_all
// name: QImage::rgbSwapped_helper
// address: 0x23c048
// body: available
// range: 0x23c048-0x23c42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::rgbSwapped_helper() const */

void QImage::rgbSwapped_helper(void)

{
  char *pcVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  char cVar5;
  QImage *in_x0;
  uint *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  QImage *in_x8;
  int iVar11;
  QImage aQStack_40 [24];
  char *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  cVar5 = isNull(in_x0);
  if (cVar5 != '\0') {
    QImage(in_x8,in_x0);
    return;
  }
  QImage(aQStack_40);
  lVar9 = *(long *)(in_x0 + 0x18);
  switch(*(undefined4 *)(lVar9 + 0x30)) {
  case 0:
  case 0x1c:
    break;
  case 1:
  case 2:
  case 3:
    copy((QRect *)in_x0);
    pcVar1 = local_28;
    local_28 = local_8;
    local_8 = pcVar1;
    ~QImage((QImage *)&local_20);
    for (uVar10 = 0; pcVar1 = local_28 + 0x20,
        (int)uVar10 < *(int *)(*(long *)(local_28 + 0x20) + 4); uVar10 = uVar10 + 1) {
      puVar6 = (uint *)FUN_0023e488(pcVar1,uVar10 & 0xffffffff);
      uVar2 = *puVar6;
      lVar9 = FUN_0023f5c8(pcVar1);
      *(uint *)(lVar9 + uVar10 * 4) =
           uVar2 & 0xff00ff00 | (uVar2 & 0xff) << 0x10 | uVar2 >> 0x10 & 0xff;
    }
    break;
  case 4:
  case 5:
  case 6:
  case 0x10:
  case 0x11:
  case 0x12:
    iVar11 = 0;
    QImage((QImage *)&local_20,*(undefined4 *)(lVar9 + 4),*(undefined4 *)(lVar9 + 8));
    pcVar1 = local_28;
    local_28 = local_8;
    local_8 = pcVar1;
    ~QImage((QImage *)&local_20);
    cVar5 = isNull(aQStack_40);
    if (cVar5 != '\0') {
LAB_0023c1b0:
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning((char *)&local_20,"QImage: out of memory, returning null image");
      QImage(in_x8);
      goto LAB_0023c0dc;
    }
    for (; iVar11 < *(int *)(*(long *)(in_x0 + 0x18) + 8); iVar11 = iVar11 + 1) {
      lVar7 = scanLine(aQStack_40,iVar11);
      lVar8 = constScanLine(in_x0,iVar11);
      iVar4 = *(int *)(*(long *)(in_x0 + 0x18) + 4);
      for (lVar9 = 0; (ulong)(lVar8 + lVar9) < (ulong)(lVar8 + (long)iVar4 * 4); lVar9 = lVar9 + 4)
      {
        uVar2 = *(uint *)(lVar8 + lVar9);
        *(uint *)(lVar7 + lVar9) =
             (uVar2 & 0xff) << 0x10 | uVar2 >> 0x10 & 0xff | uVar2 & 0xff00ff00;
      }
    }
    break;
  case 7:
    iVar11 = 0;
    QImage((QImage *)&local_20,*(undefined4 *)(lVar9 + 4),*(undefined4 *)(lVar9 + 8),7);
    pcVar1 = local_28;
    local_28 = local_8;
    local_8 = pcVar1;
    ~QImage((QImage *)&local_20);
    cVar5 = isNull(aQStack_40);
    if (cVar5 != '\0') goto LAB_0023c1b0;
    for (; iVar11 < *(int *)(*(long *)(in_x0 + 0x18) + 8); iVar11 = iVar11 + 1) {
      lVar7 = scanLine(aQStack_40,iVar11);
      lVar8 = constScanLine(in_x0,iVar11);
      iVar4 = *(int *)(*(long *)(in_x0 + 0x18) + 4);
      for (lVar9 = 0; (ulong)(lVar8 + lVar9) < (ulong)(lVar8 + (long)iVar4 * 2); lVar9 = lVar9 + 2)
      {
        uVar3 = *(ushort *)(lVar8 + lVar9);
        *(ushort *)(lVar7 + lVar9) = uVar3 & 0x7e0 | uVar3 >> 0xb | uVar3 << 0xb;
      }
    }
    break;
  default:
    QImage((QImage *)&local_20,*(undefined4 *)(lVar9 + 4),*(undefined4 *)(lVar9 + 8));
    pcVar1 = local_28;
    local_28 = local_8;
    local_8 = pcVar1;
    ~QImage((QImage *)&local_20);
    FUN_00239ff4(*(undefined4 *)(*(long *)(in_x0 + 0x18) + 4),
                 *(undefined4 *)(*(long *)(in_x0 + 0x18) + 8));
    break;
  case 0x17:
  case 0x18:
    QImage(in_x8,in_x0);
    goto LAB_0023c0dc;
  case 0x19:
  case 0x1a:
  case 0x1b:
    iVar11 = 0;
    QImage((QImage *)&local_20,*(undefined4 *)(lVar9 + 4),*(undefined4 *)(lVar9 + 8));
    pcVar1 = local_28;
    local_28 = local_8;
    local_8 = pcVar1;
    ~QImage((QImage *)&local_20);
    cVar5 = isNull(aQStack_40);
    if (cVar5 != '\0') goto LAB_0023c1b0;
    for (; iVar11 < *(int *)(*(long *)(in_x0 + 0x18) + 8); iVar11 = iVar11 + 1) {
      lVar7 = scanLine(aQStack_40,iVar11);
      lVar8 = constScanLine(in_x0,iVar11);
      iVar4 = *(int *)(*(long *)(in_x0 + 0x18) + 4);
      for (lVar9 = 0; (ulong)(lVar8 + lVar9) < (ulong)(lVar8 + (long)iVar4 * 8); lVar9 = lVar9 + 8)
      {
        uVar10 = *(ulong *)(lVar8 + lVar9);
        *(ulong *)(lVar7 + lVar9) =
             uVar10 >> 0x20 & 0xffff | (uVar10 & 0xffff) << 0x20 | uVar10 & 0xffff0000ffff0000;
      }
    }
  }
  FUN_002392c0(local_28,*(undefined8 *)(in_x0 + 0x18));
  FUN_0023e1e8();
LAB_0023c0dc:
  ~QImage(aQStack_40);
  return;
}

