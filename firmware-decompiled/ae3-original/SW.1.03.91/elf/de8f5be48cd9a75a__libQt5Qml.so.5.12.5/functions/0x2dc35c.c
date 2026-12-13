// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: FUN_002dc35c
// address: 0x2dc35c
// body: available
// range: 0x2dc35c-0x2dc5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dc35c(long param_1,long param_2,QString *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong unaff_x28;
  undefined8 *local_68;
  long local_60;
  undefined1 auStack_58 [8];
  long local_50 [3];
  char *local_38;
  undefined8 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  char *local_18;
  undefined1 auStack_10 [16];
  
  local_68 = &QListData::shared_null;
  lVar5 = *(long *)(param_1 + 0x58);
  if ((lVar5 == 0) && (lVar5 = param_2, param_2 == 0)) {
    local_30 = (undefined8 *)0x2;
    uStack_28 = 0;
    local_20 = 0;
    local_18 = "default";
    QMessageLogger::warning();
    FUN_001b8980((QDebug *)local_50,
                 "No meta object information available. Skipping conflict analysis.");
    QDebug::~QDebug((QDebug *)local_50);
  }
  else {
    local_30 = &QListData::shared_null;
    FUN_002d972c(param_1,lVar5,&local_68,&local_30);
    FUN_001b9f7c(&local_30);
    local_20 = 0;
    local_30 = (undefined8 *)0x2;
    uStack_28 = 0;
    local_18 = "default";
    QMessageLogger::warning();
    if (1 < *(int *)(local_50[0] + 0x28)) {
      *(uint *)(local_50[0] + 0x48) = *(uint *)(local_50[0] + 0x48) | 1;
    }
    QDebug::putByteArray((QDebug *)local_50,"Possible conflicting items:",0x1b,1);
    FUN_001b8924((QDebug *)local_50);
    QDebug::~QDebug((QDebug *)local_50);
    FUN_002e1e60(&local_68);
    puVar2 = (undefined8 *)FUN_001b99a4(&local_68);
    FUN_002e1e60(&local_68);
    puVar3 = (undefined8 *)FUN_001b9ac0(&local_68);
    for (; puVar3 != puVar2; puVar2 = puVar2 + 1) {
      FUN_002df834(&local_30,*puVar2);
      cVar1 = operator==((QString *)&local_18,param_3);
      if (cVar1 != '\0') {
        local_50[0] = 2;
        local_50[1] = 0;
        local_50[2] = 0;
        local_38 = "default";
        QMessageLogger::warning();
        if (1 < *(int *)(local_60 + 0x28)) {
          *(uint *)(local_60 + 0x48) = *(uint *)(local_60 + 0x48) | 1;
        }
        *(undefined1 *)(local_60 + 0x20) = 0;
        uVar4 = FUN_001b8980((QDebug *)&local_60,&DAT_0038f36f);
        uVar4 = FUN_001d5f84(uVar4,&uStack_28);
        uVar4 = FUN_001b8980(uVar4,".");
        uVar4 = FUN_001d5f84(uVar4,&local_20);
        uVar4 = FUN_001b8980(uVar4,".");
        uVar4 = FUN_001d5f84(uVar4,&local_18);
        uVar4 = FUN_001b8980(uVar4," from scope ");
        uVar4 = FUN_001d5f84(uVar4,auStack_10);
        uVar4 = FUN_001b8980(uVar4," injected by ");
        unaff_x28 = unaff_x28 & 0xffffffff00000000 | 2;
        QtPrivate::QStringList_join(auStack_58,&local_30,unaff_x28,&DAT_00396d6f);
        FUN_001d5f84(uVar4,auStack_58);
        FUN_001be5ec(auStack_58);
        QDebug::~QDebug((QDebug *)&local_60);
      }
      FUN_002df658(&local_30);
    }
  }
  FUN_002df698(&local_68);
  return;
}

