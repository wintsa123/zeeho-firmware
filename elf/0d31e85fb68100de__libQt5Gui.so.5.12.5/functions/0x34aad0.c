// 功能：功能未能确认；可见对 QPainterPath::controlPointRect、pathToRect 的调用。
// rea decompile_all
// name: QPathClipper::intersect
// address: 0x34aad0
// body: available
// range: 0x34aad0-0x34ad73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPathClipper::intersect() */

char QPathClipper::intersect(void)

{
  QPainterPath *this;
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  QPainterPath *in_x0;
  int iVar5;
  double dVar6;
  double in_d1;
  double in_d2;
  double dVar7;
  double in_d3;
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  int local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90 [4];
  undefined1 auStack_70 [56];
  undefined1 auStack_38 [56];
  
  this = in_x0 + 8;
  cVar1 = QPainterPath::operator==(in_x0,this);
  if (cVar1 == '\0') {
    local_b0 = (double)QPainterPath::controlPointRect(in_x0);
    local_a8 = in_d1;
    local_a0 = in_d2;
    local_98 = in_d3;
    local_90[0] = (double)QPainterPath::controlPointRect(this);
    dVar7 = local_90[0];
    if (local_90[0] <= local_b0) {
      dVar7 = local_b0;
    }
    dVar6 = local_90[0] + in_d2;
    if (local_b0 + local_a0 < local_90[0] + in_d2) {
      dVar6 = local_b0 + local_a0;
    }
    if (dVar6 < dVar7) {
      return '\0';
    }
    dVar7 = in_d1;
    if (in_d1 <= local_a8) {
      dVar7 = local_a8;
    }
    dVar6 = in_d1 + in_d3;
    if (local_a8 + local_98 < in_d1 + in_d3) {
      dVar6 = local_a8 + local_98;
    }
    if (dVar6 < dVar7) {
      return '\0';
    }
    cVar1 = pathToRect(in_x0,(QRectF *)0x0);
    cVar2 = pathToRect(this,(QRectF *)0x0);
    if (cVar1 == '\0' || cVar2 == '\0') {
      if (cVar1 == '\0') {
        if (cVar2 == '\0') {
          uVar3 = QPainterPath::elementCount(in_x0);
          FUN_0034d830(auStack_70,uVar3);
          FUN_0034aabc(auStack_70);
          uVar3 = QPainterPath::elementCount(this);
          FUN_0034d830(auStack_38,uVar3);
          FUN_0034aabc(auStack_38,this);
          cVar1 = FUN_00348520(auStack_e0,auStack_70,auStack_38);
          if (cVar1 == '\0') {
            for (iVar5 = 0; iVar4 = QPainterPath::elementCount(this), iVar5 < iVar4;
                iVar5 = iVar5 + 1) {
              QPainterPath::elementAt(this,iVar5);
              if (local_b8 == 0) {
                QPainterPath::elementAt(this,iVar5);
                local_d8 = local_c8;
                local_d0 = local_c0;
                cVar2 = QRectF::contains((QPointF *)&local_b0);
                if (cVar2 != '\0') {
                  cVar2 = QPainterPath::contains((QPointF *)in_x0);
                  if (cVar2 != '\0') goto LAB_0034accc;
                }
              }
            }
            for (iVar5 = 0; iVar4 = QPainterPath::elementCount(in_x0), iVar5 < iVar4;
                iVar5 = iVar5 + 1) {
              QPainterPath::elementAt(in_x0,iVar5);
              if (local_b8 == 0) {
                QPainterPath::elementAt(in_x0,iVar5);
                local_d8 = local_c8;
                local_d0 = local_c0;
                cVar2 = QRectF::contains((QPointF *)local_90);
                if (cVar2 != '\0') {
                  cVar2 = QPainterPath::contains((QPointF *)this);
                  if (cVar2 != '\0') goto LAB_0034accc;
                }
              }
            }
          }
          goto LAB_0034acd0;
        }
      }
      else {
        in_x0 = this;
      }
      cVar1 = QPainterPath::intersects((QRectF *)in_x0);
      return cVar1;
    }
  }
  return '\x01';
LAB_0034accc:
  cVar1 = cVar2;
LAB_0034acd0:
  FUN_0034d9a8(auStack_38);
  FUN_0034d9a8(auStack_70);
  return cVar1;
}

