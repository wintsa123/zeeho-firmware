// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_001ab2a4
// address: 0x1ab2a4
// body: available
// range: 0x1ab2a4-0x1ab74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001ab2a4(undefined8 param_1,undefined8 param_2,long *param_3)

{
  QArrayData *pQVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  int *piVar10;
  void *pvVar11;
  char *pcVar12;
  QArrayData *pQVar13;
  ulong unaff_x23;
  ulong unaff_x24;
  ulong unaff_x25;
  ulong unaff_x26;
  ulong unaff_x27;
  ulong unaff_x28;
  uint local_50;
  int local_44;
  int local_40 [2];
  long local_38;
  QArrayData *local_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar8 = FUN_001aa018();
  cVar3 = FUN_001a8bd8(lVar8 + 0x10);
  if (cVar3 != '\0') {
    lVar8 = FUN_001aa018();
    local_8 = *(char **)(lVar8 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar9 = FUN_0012c268((QDebug *)&local_28,"Try to create keyboard handler for");
    uVar9 = FUN_0012c2d8(uVar9,param_1);
    FUN_0012c2d8(uVar9,param_2);
    QDebug::~QDebug((QDebug *)&local_28);
  }
  local_38 = *param_3;
  iVar7 = 400;
  FUN_0012c168();
  QString::splitRef(&local_30,param_2,0x3a,0,1);
  local_50 = 0;
  cVar2 = '\0';
  pQVar1 = local_30 + *(long *)(local_30 + 0x10) + (long)*(int *)(local_30 + 4) * 0x10;
  local_44 = 0x50;
  cVar3 = '\0';
  for (pQVar13 = local_30 + *(long *)(local_30 + 0x10); pQVar13 != pQVar1; pQVar13 = pQVar13 + 0x10)
  {
    unaff_x26 = unaff_x26 & 0xffffffff00000000 | 7;
    cVar4 = QStringRef::startsWith(pQVar13,unaff_x26,"keymap=",1);
    iVar6 = (int)pQVar13;
    if (cVar4 == '\0') {
      unaff_x28 = unaff_x28 & 0xffffffff00000000 | 0xb;
      cVar4 = operator==(unaff_x28,"disable-zap",pQVar13);
      if (cVar4 == '\0') {
        unaff_x27 = unaff_x27 & 0xffffffff00000000 | 0xe;
        cVar5 = operator==(unaff_x27,"enable-compose",pQVar13);
        if (cVar5 == '\0') {
          unaff_x25 = unaff_x25 & 0xffffffff00000000 | 0xd;
          cVar4 = QStringRef::startsWith(pQVar13,unaff_x25,"repeat-delay=",1);
          if (cVar4 == '\0') {
            unaff_x24 = unaff_x24 & 0xffffffff00000000 | 0xc;
            cVar4 = QStringRef::startsWith(pQVar13,unaff_x24,"repeat-rate=",1);
            if (cVar4 == '\0') {
              unaff_x23 = unaff_x23 & 0xffffffff00000000 | 5;
              cVar5 = QStringRef::startsWith(pQVar13,unaff_x23,"grab=",1);
              cVar4 = cVar3;
              if (cVar5 != '\0') {
                QStringRef::mid(iVar6,5);
                local_50 = QStringRef::toInt((bool *)&local_20,0);
              }
            }
            else {
              QStringRef::mid(iVar6,0xc);
              local_44 = QStringRef::toInt((bool *)&local_20,0);
              cVar4 = cVar3;
            }
          }
          else {
            QStringRef::mid(iVar6,0xd);
            iVar7 = QStringRef::toInt((bool *)&local_20,0);
            cVar4 = cVar3;
          }
        }
        else {
          cVar4 = cVar3;
          cVar2 = cVar5;
        }
      }
    }
    else {
      QStringRef::mid(iVar6,7);
      QStringRef::toString();
      lVar8 = local_38;
      local_38 = local_28;
      local_28 = lVar8;
      FUN_0012c1dc(&local_28);
      cVar4 = cVar3;
    }
    cVar3 = cVar4;
  }
  lVar8 = FUN_001aa018();
  cVar4 = FUN_001a8bd8(lVar8 + 0x10);
  if (cVar4 != '\0') {
    lVar8 = FUN_001aa018();
    local_8 = *(char **)(lVar8 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar9 = FUN_0012c268((QDebug *)&local_28,"Opening keyboard at");
    FUN_0012c2d8(uVar9,param_1);
    QDebug::~QDebug((QDebug *)&local_28);
  }
  FUN_001369d4(&local_20,param_1);
  pcVar12 = (char *)(local_20 + *(long *)(local_20 + 0x10));
  do {
    local_40[0] = open64(pcVar12,0x80800,0);
    if (local_40[0] != -1) break;
    piVar10 = __errno_location();
  } while (*piVar10 == 4);
  FUN_0012c198(&local_20);
  if (local_40[0] < 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    FUN_001369d4(&local_28,param_1);
    lVar8 = local_28 + *(long *)(local_28 + 0x10);
    piVar10 = __errno_location();
    pcVar12 = strerror(*piVar10);
    QMessageLogger::warning
              ((char *)&local_20,"Cannot open keyboard input device \'%s\': %s",lVar8,pcVar12);
    pvVar11 = (void *)0x0;
    FUN_0012c198(&local_28);
  }
  else {
    ioctl(local_40[0],0x40044590,(ulong)local_50);
    if (0 < iVar7 && 0 < local_44) {
      local_20 = CONCAT44(local_44,iVar7);
      ioctl(local_40[0],0x40084503,&local_20);
    }
    pvVar11 = operator_new(0x58);
    FUN_001ab0ac(pvVar11,param_1,local_40,cVar3,cVar2,&local_38);
  }
  FUN_001aa114(local_40);
  cVar3 = FUN_0012b104(local_30);
  if (cVar3 == '\0') {
    QArrayData::deallocate(local_30,0x10,8);
  }
  FUN_0012c1dc(&local_38);
  return pvVar11;
}

