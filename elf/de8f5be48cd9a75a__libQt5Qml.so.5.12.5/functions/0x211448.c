// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper、open64 的调用。
// rea decompile_all
// name: FUN_00211448
// address: 0x211448
// body: available
// range: 0x211448-0x211657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00211448(size_t *param_1,undefined8 *param_2,QDateTime *param_3,undefined8 *param_4)

{
  char cVar1;
  int __fd;
  int iVar2;
  int *piVar3;
  QArrayData *pQVar4;
  QChar *pQVar5;
  ssize_t sVar6;
  size_t __len;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 local_100;
  QArrayData *local_f8 [31];
  
  FUN_00211410();
  param_2 = (undefined8 *)*param_2;
  if (param_2 == &QArrayData::shared_null) {
    pQVar5 = (QChar *)0x0;
  }
  else {
    pQVar5 = (QChar *)((long)param_2 + param_2[2]);
  }
  QString::toLocal8Bit_helper(pQVar5,*(int *)((long)param_2 + 4));
  pQVar4 = local_f8[0] + *(long *)(local_f8[0] + 0x10);
  do {
    __fd = open64((char *)pQVar4,0x80000,0x1ff);
    if (__fd != -1) break;
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  cVar1 = FUN_001b88e8(local_f8[0]);
  if (cVar1 == '\0') {
    QArrayData::deallocate(local_f8[0],1,8);
  }
  if (__fd == -1) {
    piVar3 = __errno_location();
    qt_error_string(*piVar3);
    pQVar4 = (QArrayData *)*param_4;
    *param_4 = local_f8[0];
    pvVar8 = (void *)0x0;
    local_f8[0] = pQVar4;
    FUN_001be5ec(local_f8);
  }
  else {
    do {
      sVar6 = read(__fd,local_f8,0xf8);
      if (sVar6 != -1) {
        if (sVar6 == 0xf8) {
          QDateTime::QDateTime((QDateTime *)&local_100,param_3);
          cVar1 = FUN_001d2b54(local_f8,(QDateTime *)&local_100,param_4);
          QDateTime::~QDateTime((QDateTime *)&local_100);
          if (cVar1 == '\0') goto LAB_0021158c;
          __len = lseek(__fd,0,2);
          *param_1 = __len;
          pvVar8 = mmap((void *)0x0,__len,1,1,__fd,0);
          if (pvVar8 == (void *)0xffffffffffffffff) {
            piVar3 = __errno_location();
            qt_error_string(*piVar3);
            uVar7 = *param_4;
            *param_4 = local_100;
            local_100 = uVar7;
            goto LAB_00211588;
          }
          param_1[1] = (size_t)pvVar8;
          goto LAB_00211634;
        }
        break;
      }
      piVar3 = __errno_location();
    } while (*piVar3 == 4);
    local_100 = *param_4;
    *param_4 = &DAT_00388820;
LAB_00211588:
    FUN_001be5ec(&local_100);
LAB_0021158c:
    pvVar8 = (void *)0x0;
LAB_00211634:
    do {
      iVar2 = close(__fd);
      if (iVar2 != -1) {
        return pvVar8;
      }
      piVar3 = __errno_location();
    } while (*piVar3 == 4);
  }
  return pvVar8;
}

