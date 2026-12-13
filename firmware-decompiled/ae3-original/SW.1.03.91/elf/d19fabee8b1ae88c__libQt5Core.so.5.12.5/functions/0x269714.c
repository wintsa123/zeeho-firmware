// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00269714
// address: 0x269714
// body: available
// range: 0x269714-0x2698c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00269714(long param_1,QString *param_2)

{
  bool bVar1;
  char cVar2;
  int __fd;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  long lVar8;
  long local_80 [6];
  uint local_50;
  undefined4 uStack_4c;
  
  FUN_001a24cc((QFile *)local_80,param_2);
  lVar8 = *(long *)(local_80[0] + 0x10);
  do {
                    /* try { // try from 0026975c to 0026975f has its CatchHandler @ 002698c8 */
    __fd = open64((char *)(local_80[0] + lVar8),0x80000,0x1b6);
    if (__fd != -1) break;
    piVar6 = __errno_location();
  } while (*piVar6 == 4);
  FUN_00198484((QFile *)local_80);
  if (__fd < 0) {
LAB_00269788:
    QFile::QFile((QFile *)local_80,param_2);
                    /* try { // try from 00269798 to 0026979b has its CatchHandler @ 002698dc */
    cVar2 = QFile::exists((QFile *)local_80);
    if (cVar2 != '\0') {
                    /* try { // try from 00269864 to 002698ab has its CatchHandler @ 002698dc */
      uVar4 = QFile::size();
      pcVar7 = operator_new__((ulong)uVar4);
      cVar2 = QFile::open((QFile *)local_80,1);
      if (cVar2 != '\0') {
        uVar5 = QIODevice::read((QIODevice *)local_80,pcVar7,(ulong)uVar4);
        if (uVar5 == uVar4) {
          bVar1 = false;
          QFile::~QFile((QFile *)local_80);
          goto LAB_002697f4;
        }
      }
      operator_delete__(pcVar7);
    }
    cVar2 = '\0';
    QFile::~QFile((QFile *)local_80);
  }
  else {
    iVar3 = FUN_0035c1e0(__fd,(QFile *)local_80);
    if ((iVar3 == 0) &&
       (pcVar7 = mmap((void *)0x0,CONCAT44(uStack_4c,local_50),1,2,__fd,0),
       pcVar7 + -1 < (char *)0xfffffffffffffffd || pcVar7 == (char *)0xfffffffffffffffe)) {
      bVar1 = true;
      uVar5 = local_50;
    }
    else {
      pcVar7 = (char *)0x0;
      bVar1 = false;
      uVar5 = 0;
    }
    close(__fd);
    if (pcVar7 == (char *)0x0) goto LAB_00269788;
LAB_002697f4:
    cVar2 = FUN_00268ee0(param_1,pcVar7,uVar5);
    if (cVar2 != '\0') {
      if (bVar1) {
        *(char **)(param_1 + 0x40) = pcVar7;
        *(uint *)(param_1 + 0x48) = uVar5;
      }
      QString::operator=((QString *)(param_1 + 0x38),param_2);
    }
  }
  return cVar2;
}

