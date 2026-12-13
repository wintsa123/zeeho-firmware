// 功能：功能未能确认；可见对 QTimer::QTimer、QObject::connectImpl 的调用。
// rea decompile_all
// name: FUN_006b5d4c
// address: 0x6b5d4c
// body: available
// range: 0x6b5d4c-0x6b60bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b5d4c(long *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QTimer *this;
  undefined4 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  code *local_30;
  undefined8 uStack_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  if (param_1[7] == 0) {
    this = operator_new(0x20);
                    /* try { // try from 006b5f58 to 006b5f5b has its CatchHandler @ 006b60bc */
    QTimer::QTimer(this,(QObject *)0x0);
    param_1[7] = (long)this;
    local_30 = QTimer::timeout;
    uStack_28 = 0;
    puVar3 = operator_new(0x18);
    *puVar3 = 1;
    *(undefined1 **)(puVar3 + 2) = &LAB_006b5788;
    *(long **)(puVar3 + 4) = param_1;
    QObject::connectImpl
              ((Connection *)local_20,this,&local_30,this,0,puVar3,1,0,&QTimer::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)local_20);
    pcVar4 = *(code **)(*param_1 + 0x140);
  }
  else {
    pcVar4 = *(code **)(*param_1 + 0x140);
  }
  uVar2 = 4000;
  if (pcVar4 != (code *)&LAB_006b5780) {
    uVar2 = (*pcVar4)(param_1);
  }
  _mmi_vlog(6,"PowerOffWarnPage",0x1b,"poweroffStart========== %d",uVar2);
  if (*(code **)(*param_1 + 0x140) == (code *)&LAB_006b5780) {
    pcVar4 = (code *)&LAB_006b5780;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x140))(param_1);
    if (iVar1 < 1) {
      return;
    }
    pcVar4 = *(code **)(*param_1 + 0x140);
  }
  lVar7 = param_1[7];
  if (pcVar4 == (code *)&LAB_006b5780) {
    QTimer::start((int)lVar7);
    pcVar4 = *(code **)(*param_1 + 0xc0);
    if (pcVar4 == FUN_006b58f4 + 4) {
LAB_006b5df0:
      local_20[0] = auStack_10;
      FUN_006b5820(local_20,"POWER_OFF_WARN_PAGE","");
      goto LAB_006b5e14;
    }
  }
  else {
    (*pcVar4)(param_1,4000);
    QTimer::start((int)lVar7);
    pcVar4 = *(code **)(*param_1 + 0xc0);
    if (pcVar4 == FUN_006b58f4 + 4) goto LAB_006b5df0;
  }
  (*pcVar4)(local_20,param_1);
LAB_006b5e14:
  iVar1 = std::__cxx11::string::compare((string *)local_20,"POWER_OFF_WARN_PAGE");
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (iVar1 == 0) {
    uVar5 = FUN_00643f50();
    FUN_0063f0a0(uVar5,1);
    lVar7 = FUN_00643f50();
    if (*(int *)(lVar7 + 0x114) != 1 && *(char *)(lVar7 + 0x118) == '\x01') {
      return;
    }
    uVar5 = 0x1d;
    plVar6 = (long *)param_1[5];
  }
  else {
    if (*(code **)(*param_1 + 0xc0) == FUN_006b58f4 + 4) {
      local_20[0] = auStack_10;
      FUN_006b5820((string *)local_20,"POWER_OFF_WARN_PAGE","");
    }
    else {
      (**(code **)(*param_1 + 0xc0))((string *)local_20,param_1);
    }
    iVar1 = std::__cxx11::string::compare((string *)local_20,"POWER_OFF_LOCK_ERROR_PAGE");
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    if (iVar1 == 0) {
      plVar6 = (long *)param_1[5];
      uVar5 = 0x29;
    }
    else {
      if (*(code **)(*param_1 + 0xc0) == FUN_006b58f4 + 4) {
        local_20[0] = auStack_10;
        FUN_006b5820((string *)local_20,"POWER_OFF_WARN_PAGE","");
      }
      else {
        (**(code **)(*param_1 + 0xc0))((string *)local_20,param_1);
      }
      iVar1 = std::__cxx11::string::compare((string *)local_20,"POWER_OFF_LOCK_ERROR_2_PAGE");
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
      if (iVar1 != 0) {
        return;
      }
      uVar5 = 0x2a;
      plVar6 = (long *)param_1[5];
    }
  }
  (**(code **)(*plVar6 + 0x10))(plVar6,uVar5);
  return;
}

