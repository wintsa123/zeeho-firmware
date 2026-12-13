// 功能：功能未能确认；可见对 QString::startsWith、QFile::QFile 的调用。
// rea decompile_all
// name: FUN_002ee01c
// address: 0x2ee01c
// body: available
// range: 0x2ee01c-0x2ee2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002ee01c(long param_1,QString *param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  QResource *pQVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  QFile aQStack_20 [16];
  QLocale aQStack_10 [16];
  
  cVar1 = QString::startsWith(param_2,0x3a,1);
  if (cVar1 == '\0') {
LAB_002ee140:
    QFile::QFile(aQStack_20,param_2);
                    /* try { // try from 002ee158 to 002ee28b has its CatchHandler @ 002ee2f0 */
    cVar1 = QFile::open(aQStack_20,0x21);
    if ((cVar1 != '\0') && (lVar5 = QFile::size(), lVar5 - 0x10U < 0xffffffef)) {
      lVar8 = QIODevice::read((QIODevice *)aQStack_20,(char *)aQStack_10,0x10);
      if ((lVar8 == 0x10) && (iVar2 = memcmp(aQStack_10,&DAT_0043ad00,0x10), iVar2 == 0)) {
        *(int *)(param_1 + 0x80) = (int)lVar5;
        iVar2 = QFileDevice::handle((QFileDevice *)aQStack_20);
        if ((iVar2 < 0) ||
           (pvVar6 = mmap((void *)0x0,(ulong)*(uint *)(param_1 + 0x80),1,2,iVar2,0),
           0xfffffffffffffffc < (long)pvVar6 - 1U && pvVar6 != (void *)0xfffffffffffffffe)) {
          pvVar6 = operator_new__((ulong)*(uint *)(param_1 + 0x80),(nothrow_t *)&std::nothrow);
          *(void **)(param_1 + 0x78) = pvVar6;
          if (pvVar6 == (void *)0x0) {
            cVar1 = '\0';
          }
          else {
            QFileDevice::seek((QFileDevice *)aQStack_20,0);
            uVar9 = QIODevice::read((QIODevice *)aQStack_20,*(char **)(param_1 + 0x78),
                                    (ulong)*(uint *)(param_1 + 0x80));
            cVar1 = *(uint *)(param_1 + 0x80) == uVar9;
          }
        }
        else {
          QFileDevice::close((QFileDevice *)aQStack_20);
          *(void **)(param_1 + 0x78) = pvVar6;
          *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | 1;
        }
        QFile::~QFile(aQStack_20);
        if (cVar1 != '\0') goto LAB_002ee0f4;
        goto LAB_002ee214;
      }
    }
    QFile::~QFile(aQStack_20);
  }
  else {
    QLocale::QLocale(aQStack_10);
                    /* try { // try from 002ee064 to 002ee067 has its CatchHandler @ 002ee2e8 */
    pQVar4 = operator_new(8);
                    /* try { // try from 002ee074 to 002ee077 has its CatchHandler @ 002ee2cc */
    QResource::QResource(pQVar4,param_2,aQStack_10);
    *(QResource **)(param_1 + 0x88) = pQVar4;
    QLocale::~QLocale(aQStack_10);
    cVar1 = QResource::isValid(*(QResource **)(param_1 + 0x88));
    if (((cVar1 == '\0') ||
        (cVar1 = QResource::isCompressed(*(QResource **)(param_1 + 0x88)), cVar1 != '\0')) ||
       (lVar5 = QResource::size(*(QResource **)(param_1 + 0x88)), lVar5 < 0x10)) {
LAB_002ee124:
      pQVar4 = *(QResource **)(param_1 + 0x88);
      if (pQVar4 != (QResource *)0x0) {
        QResource::~QResource(pQVar4);
        operator_delete(pQVar4);
      }
      *(undefined8 *)(param_1 + 0x88) = 0;
      goto LAB_002ee140;
    }
    pvVar6 = (void *)QResource::data(*(QResource **)(param_1 + 0x88));
    iVar2 = memcmp(pvVar6,&DAT_0043ad00,0x10);
    if (iVar2 != 0) goto LAB_002ee124;
    uVar3 = QResource::size(*(QResource **)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    uVar7 = QResource::data(*(QResource **)(param_1 + 0x88));
    *(undefined8 *)(param_1 + 0x78) = uVar7;
    *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xfe;
LAB_002ee0f4:
    cVar1 = FUN_002ee69c(param_1,*(undefined8 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x80),
                         param_3);
    if (cVar1 != '\0') {
      return cVar1;
    }
LAB_002ee214:
    if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
      if ((*(long *)(param_1 + 0x88) == 0) && (*(void **)(param_1 + 0x78) != (void *)0x0)) {
        operator_delete__(*(void **)(param_1 + 0x78));
      }
    }
    else {
      *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xfe;
      munmap(*(void **)(param_1 + 0x78),(ulong)*(uint *)(param_1 + 0x80));
    }
    pQVar4 = *(QResource **)(param_1 + 0x88);
    if (pQVar4 != (QResource *)0x0) {
      QResource::~QResource(pQVar4);
      operator_delete(pQVar4);
    }
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  return '\0';
}

