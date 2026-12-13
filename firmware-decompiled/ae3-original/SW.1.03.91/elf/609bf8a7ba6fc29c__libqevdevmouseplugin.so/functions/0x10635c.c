// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0010635c
// address: 0x10635c
// body: available
// range: 0x10635c-0x106663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 34783fc5edde9785aa2eb7ab8783dcdb1234d9cc5b1a87e565e8ba0aa963a012
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0010635c(undefined8 param_1,undefined8 param_2)

{
  QArrayData *pQVar1;
  char *__file;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  int *piVar8;
  void *pvVar9;
  QArrayData *pQVar10;
  ulong uVar11;
  ulong unaff_x25;
  ulong unaff_x26;
  ulong unaff_x27;
  ulong unaff_x28;
  undefined4 local_38;
  QArrayData *local_28;
  long local_20 [4];
  
  lVar6 = FUN_00105ef0();
  if (*(char *)(lVar6 + 0x10) != '\0') {
    lVar6 = FUN_00105ef0();
    local_20[3] = *(undefined8 *)(lVar6 + 8);
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    QMessageLogger::debug();
    uVar7 = FUN_00105318((QDebug *)&local_28,"create mouse handler for");
    uVar7 = FUN_00105398(uVar7,param_1);
    FUN_00105398(uVar7,param_2);
    QDebug::~QDebug((QDebug *)&local_28);
  }
  QString::splitRef((QDebug *)&local_28,param_2,0x3a,0,1);
  cVar4 = '\0';
  uVar11 = 0;
  local_38 = 0;
  pQVar1 = local_28 + *(long *)(local_28 + 0x10) + (long)*(int *)(local_28 + 4) * 0x10;
  uVar2 = 1;
  for (pQVar10 = local_28 + *(long *)(local_28 + 0x10); pQVar10 != pQVar1; pQVar10 = pQVar10 + 0x10)
  {
    unaff_x28 = unaff_x28 & 0xffffffff00000000 | 10;
    cVar3 = operator==(unaff_x28,"nocompress",pQVar10);
    if (cVar3 == '\0') {
      unaff_x26 = unaff_x26 & 0xffffffff00000000 | 9;
      cVar3 = QStringRef::startsWith(pQVar10,unaff_x26,"dejitter=",1);
      if (cVar3 == '\0') {
        unaff_x25 = unaff_x25 & 0xffffffff00000000 | 5;
        cVar3 = QStringRef::startsWith(pQVar10,unaff_x25,"grab=",1);
        if (cVar3 == '\0') {
          unaff_x27 = unaff_x27 & 0xffffffff00000000 | 3;
          cVar3 = operator==(unaff_x27,&DAT_00107eab,pQVar10);
          if (cVar3 != '\0') {
            cVar4 = cVar3;
          }
        }
        else {
          QStringRef::mid((int)pQVar10,5);
          uVar11 = QStringRef::toInt((bool *)local_20,0);
          uVar11 = uVar11 & 0xffffffff;
        }
      }
      else {
        QStringRef::mid((int)pQVar10,9);
        local_38 = QStringRef::toInt((bool *)local_20,0);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  FUN_00106abc(local_20,param_1);
  __file = (char *)(local_20[0] + *(long *)(local_20[0] + 0x10));
  do {
    iVar5 = open64(__file,0x80800,0);
    if (iVar5 != -1) break;
    piVar8 = __errno_location();
  } while (*piVar8 == 4);
  FUN_00105274(local_20);
  if (iVar5 < 0) {
    piVar8 = __errno_location();
    iVar5 = *piVar8;
    FUN_00106abc(local_20,param_1);
    qErrnoWarning(iVar5,"Cannot open mouse input device %s",
                  local_20[0] + *(long *)(local_20[0] + 0x10));
    pvVar9 = (void *)0x0;
    FUN_00105274(local_20);
  }
  else {
    ioctl(iVar5,0x40044590,uVar11);
    pvVar9 = operator_new(0x68);
    FUN_001061d4(pvVar9,param_1,iVar5,cVar4,uVar2,local_38);
  }
  cVar4 = FUN_00105238(local_28);
  if (cVar4 == '\0') {
    QArrayData::deallocate(local_28,0x10,8);
  }
  return pvVar9;
}

