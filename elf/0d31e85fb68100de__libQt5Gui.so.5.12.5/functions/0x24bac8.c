// 功能：功能未能确认；可见对 QArrayData::allocate、QBuffer::pos 的调用。
// rea decompile_all
// name: FUN_0024bac8
// address: 0x24bac8
// body: available
// range: 0x24bac8-0x24bc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0024bac8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,long param_6,undefined8 param_7,int param_8)

{
  QDataStream *this;
  QArrayData *pQVar1;
  char cVar2;
  undefined4 uVar3;
  QArrayData *pQVar4;
  long lVar5;
  long lVar6;
  QArrayData *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar6 = *(long *)(param_5 + 0x18);
  local_28 = (QArrayData *)&QArrayData::shared_null;
  if ((int)(_typeinfo & 0x7fffffff) < (int)param_7) {
    FUN_001fcfb8((QPolygonF *)&local_28,QArrayData::shared_null._4_4_,param_7,0);
  }
  cVar2 = FUN_001f4c20(local_28);
  pQVar1 = local_28;
  if ((cVar2 == '\0') && (pQVar4 = (QArrayData *)QArrayData::allocate(0x10,8,0,2), pQVar1 != pQVar4)
     ) {
    local_28[0xb] = (QArrayData)((byte)local_28[0xb] | 0x80);
  }
  for (lVar5 = 0; (int)lVar5 < (int)param_7; lVar5 = lVar5 + 1) {
    FUN_0024c72c((QPolygonF *)&local_28,param_6 + lVar5 * 0x10);
  }
  lVar5 = *(long *)(lVar6 + 0xd0);
  this = (QDataStream *)(lVar6 + 0xa8);
  *(int *)(lVar5 + 0x18) = *(int *)(lVar5 + 0x18) + 1;
  if (param_8 == 3) {
    QDataStream::operator<<(this,'\f');
    QDataStream::operator<<(this,'\0');
    uVar3 = QBuffer::pos();
    operator<<(this,(QPolygonF *)&local_28);
  }
  else {
    QDataStream::operator<<(this,'\r');
    QDataStream::operator<<(this,'\0');
    uVar3 = QBuffer::pos();
    operator<<(this,(QPolygonF *)&local_28);
    QDataStream::operator<<(this,param_8 != 0);
  }
  local_20 = QPolygonF::boundingRect((QPolygonF *)&local_28);
  uStack_18 = param_2;
  local_10 = param_3;
  uStack_8 = param_4;
  FUN_0024ac30(param_5,uVar3,&local_20,1);
  cVar2 = FUN_001f3758(local_28);
  if (cVar2 == '\0') {
    QArrayData::deallocate(local_28,0x10,8);
  }
  return;
}

