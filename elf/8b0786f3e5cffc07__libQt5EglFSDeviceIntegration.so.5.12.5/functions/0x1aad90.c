// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_001aad90
// address: 0x1aad90
// body: available
// range: 0x1aad90-0x1ab0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001aad90(long param_1,QString *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  QDataStream *pQVar5;
  void *pvVar6;
  char *pcVar7;
  short *psVar8;
  void *pvVar9;
  uint uVar10;
  int local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  long local_58;
  QFile aQStack_50 [16];
  long local_40 [4];
  char local_20 [24];
  char *local_8;
  
  lVar3 = FUN_001aa018();
  cVar1 = FUN_001a8bd8(lVar3 + 0x10);
  if (cVar1 != '\0') {
    lVar3 = FUN_001aa018();
    local_8 = *(char **)(lVar3 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::debug();
    uVar4 = FUN_0012c268((QDebug *)local_40,"Loading keymap");
    FUN_0012c2d8(uVar4,param_2);
    QDebug::~QDebug((QDebug *)local_40);
  }
  QFile::QFile(aQStack_50,param_2);
  cVar1 = QFile::open(aQStack_50,1);
  if (cVar1 == '\0') {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    FUN_001369d4((QDebug *)local_40,param_2);
    QMessageLogger::warning
              (local_20,"Could not open keymap file \'%s\'",
               local_40[0] + *(long *)(local_40[0] + 0x10));
    FUN_0012c198((QDebug *)local_40);
    goto LAB_001aae78;
  }
  QDataStream::QDataStream((QDataStream *)local_40,(QIODevice *)aQStack_50);
  pQVar5 = (QDataStream *)QDataStream::operator>>((QDataStream *)local_40,&local_68);
  pQVar5 = (QDataStream *)QDataStream::operator>>(pQVar5,&local_64);
  pQVar5 = (QDataStream *)QDataStream::operator>>(pQVar5,(int *)&local_60);
  QDataStream::operator>>(pQVar5,(int *)&local_5c);
  iVar2 = QDataStream::status();
  if ((((iVar2 == 0) && (local_68 == 0x514d4150)) && (local_64 == 1)) && (local_60 != 0)) {
    pvVar6 = operator_new__((ulong)local_60 * 0xc);
    if (local_5c == 0) {
      pvVar9 = (void *)0x0;
    }
    else {
      pvVar9 = operator_new__((ulong)local_5c * 6);
    }
    for (uVar10 = 0; uVar10 < local_60; uVar10 = uVar10 + 1) {
      psVar8 = (short *)((long)pvVar6 + (ulong)uVar10 * 0xc);
      pQVar5 = (QDataStream *)QDataStream::operator>>((QDataStream *)local_40,psVar8);
      pQVar5 = (QDataStream *)QDataStream::operator>>(pQVar5,psVar8 + 1);
      pQVar5 = (QDataStream *)QDataStream::operator>>(pQVar5,(int *)(psVar8 + 2));
      pQVar5 = (QDataStream *)QDataStream::operator>>(pQVar5,(signed *)(psVar8 + 4));
      pQVar5 = (QDataStream *)QDataStream::operator>>(pQVar5,(signed *)((long)psVar8 + 9));
      QDataStream::operator>>(pQVar5,psVar8 + 5);
    }
    for (uVar10 = 0; uVar10 < local_5c; uVar10 = uVar10 + 1) {
      psVar8 = (short *)((long)pvVar9 + (ulong)uVar10 * 6);
      pQVar5 = (QDataStream *)QDataStream::operator>>((QDataStream *)local_40,psVar8);
      pQVar5 = (QDataStream *)QDataStream::operator>>(pQVar5,psVar8 + 1);
      QDataStream::operator>>(pQVar5,psVar8 + 2);
    }
    iVar2 = QDataStream::status();
    if (iVar2 != 0) {
      operator_delete__(pvVar6);
      if (pvVar9 != (void *)0x0) {
        operator_delete__(pvVar9);
      }
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_8 = "default";
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      FUN_001369d4(&local_58,param_2);
      pcVar7 = "Keymap file \'%s\' can not be loaded.";
      local_58 = local_58 + *(long *)(local_58 + 0x10);
      goto LAB_001aafb0;
    }
    FUN_001aa374(param_1);
    *(uint *)(param_1 + 0x40) = local_60;
    *(void **)(param_1 + 0x38) = pvVar6;
    *(void **)(param_1 + 0x48) = pvVar9;
    *(uint *)(param_1 + 0x50) = local_5c;
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  else {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    FUN_001369d4(&local_58,param_2);
    pcVar7 = "\'%s\' is not a valid .qmap keymap file";
    local_58 = local_58 + *(long *)(local_58 + 0x10);
LAB_001aafb0:
    cVar1 = '\0';
    QMessageLogger::warning(local_20,pcVar7,local_58);
    FUN_0012c198(&local_58);
  }
  QDataStream::~QDataStream((QDataStream *)local_40);
LAB_001aae78:
  QFile::~QFile(aQStack_50);
  return cVar1;
}

