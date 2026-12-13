// 功能：功能未能确认；可见对 isNull、detach 的调用。
// rea decompile_all
// name: QImage::rgbSwapped_inplace
// address: 0x23aa64
// body: available
// range: 0x23aa64-0x23ad03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::rgbSwapped_inplace() */

void __thiscall QImage::rgbSwapped_inplace(QImage *this)

{
  ushort *puVar1;
  ulong *puVar2;
  uint uVar3;
  ushort uVar4;
  char cVar5;
  undefined8 uVar6;
  uint *puVar7;
  ushort *puVar8;
  uint *puVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  cVar5 = isNull(this);
  if (cVar5 == '\0') {
    detach(this);
    if (*(long *)(this + 0x18) != 0) {
      if ((*(byte *)(*(long *)(this + 0x18) + 0x60) & 1) == 0) {
        copy((QRect *)this);
        uVar6 = *(undefined8 *)(this + 0x18);
        *(undefined8 *)(this + 0x18) = local_8;
        local_8 = uVar6;
        ~QImage(aQStack_20);
      }
      lVar12 = *(long *)(this + 0x18);
      uVar3 = *(uint *)(lVar12 + 0x30);
      switch((ulong)uVar3) {
      case 0:
      case 0x17:
      case 0x18:
      case 0x1c:
        break;
      case 1:
      case 2:
      case 3:
        for (uVar11 = 0; lVar12 = *(long *)(this + 0x18) + 0x20,
            (int)uVar11 < *(int *)(*(long *)(*(long *)(this + 0x18) + 0x20) + 4);
            uVar11 = uVar11 + 1) {
          puVar7 = (uint *)FUN_0023e488(lVar12,uVar11 & 0xffffffff);
          uVar3 = *puVar7;
          lVar12 = FUN_0023f5c8(lVar12);
          *(uint *)(lVar12 + uVar11 * 4) =
               uVar3 & 0xff00ff00 | (uVar3 & 0xff) << 0x10 | uVar3 >> 0x10 & 0xff;
        }
        break;
      case 4:
      case 5:
      case 6:
      case 0x10:
      case 0x11:
      case 0x12:
        for (iVar13 = 0; iVar13 < *(int *)(*(long *)(this + 0x18) + 8); iVar13 = iVar13 + 1) {
          puVar9 = (uint *)scanLine(this,iVar13);
          puVar7 = puVar9 + *(int *)(*(long *)(this + 0x18) + 4);
          for (; puVar9 < puVar7; puVar9 = puVar9 + 1) {
            uVar3 = *puVar9;
            *puVar9 = (uVar3 & 0xff) << 0x10 | uVar3 >> 0x10 & 0xff | uVar3 & 0xff00ff00;
          }
        }
        break;
      case 7:
        for (iVar13 = 0; iVar13 < *(int *)(*(long *)(this + 0x18) + 8); iVar13 = iVar13 + 1) {
          puVar8 = (ushort *)scanLine(this,iVar13);
          puVar1 = puVar8 + *(int *)(*(long *)(this + 0x18) + 4);
          for (; puVar8 < puVar1; puVar8 = puVar8 + 1) {
            uVar4 = *puVar8;
            *puVar8 = uVar4 & 0x7e0 | uVar4 >> 0xb | uVar4 << 0xb;
          }
        }
        break;
      default:
        FUN_00239ff4(*(undefined4 *)(lVar12 + 4),*(undefined4 *)(lVar12 + 8),this,this,
                     *(undefined8 *)
                      (&DAT_0049c5d8 +
                      (-(ulong)(uVar3 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar3 << 6)));
        break;
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
        for (iVar13 = 0; iVar13 < *(int *)(*(long *)(this + 0x18) + 8); iVar13 = iVar13 + 1) {
          puVar9 = (uint *)scanLine(this,iVar13);
          puVar7 = puVar9 + *(int *)(*(long *)(this + 0x18) + 4);
          for (; puVar9 < puVar7; puVar9 = puVar9 + 1) {
            uVar3 = *puVar9 & 0x3ff003ff;
            *puVar9 = uVar3 >> 0x14 | uVar3 << 0x14 | *puVar9 & 0xc00ffc00;
          }
        }
        break;
      case 0x19:
      case 0x1a:
      case 0x1b:
        for (iVar13 = 0; iVar13 < *(int *)(*(long *)(this + 0x18) + 8); iVar13 = iVar13 + 1) {
          puVar10 = (ulong *)scanLine(this,iVar13);
          puVar2 = puVar10 + *(int *)(*(long *)(this + 0x18) + 4);
          for (; puVar10 < puVar2; puVar10 = puVar10 + 1) {
            uVar11 = *puVar10;
            *puVar10 = (uVar11 & 0xffff) << 0x20 | uVar11 >> 0x20 & 0xffff |
                       uVar11 & 0xffff0000ffff0000;
          }
        }
      }
    }
  }
  return;
}

