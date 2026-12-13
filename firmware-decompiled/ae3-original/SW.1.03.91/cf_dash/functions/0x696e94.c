// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00696e94
// address: 0x696e94
// body: available
// range: 0x696e94-0x6972bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00696e94(SettingsPageNew *param_1,byte param_2,char param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined1 local_59;
  QDebug aQStack_58 [8];
  undefined1 *local_50;
  char *pcStack_48;
  char *local_40;
  char *pcStack_38;
  undefined8 local_30;
  char *local_28;
  char *local_20;
  char **local_18;
  char **local_10;
  undefined8 uStack_8;
  
  local_59 = 1;
  if (param_3 == '\x10') {
    if (param_2 == 4) {
      if (param_1[0xb0] == (SettingsPageNew)0x0) {
        FUN_0068bcd0(param_1,0xffffffff);
        return 1;
      }
      return 1;
    }
    if (4 < param_2) {
      if (param_2 == 6) {
        if (param_1[0xb0] != (SettingsPageNew)0x0) {
          return 1;
        }
        if (param_1[0xb1] != (SettingsPageNew)0x0) {
          return 1;
        }
        FUN_005fccb0();
        cVar3 = FUN_005fc9b8();
        if (cVar3 == '\0') {
          FUN_0068bcd0(param_1,1);
        }
        if (*(int *)(param_1 + 0x24) == 0) {
          local_30 = 0x5300000002;
          local_20 = "jumpToPage";
          local_28 = "../../CfZeehoDashboard/base/basepage.h";
          local_18 = (char **)0x6d59f0;
          QMessageLogger::debug();
                    /* try { // try from 00697218 to 0069721b has its CatchHandler @ 0069732c */
          FUN_00620648((QDebug *)&local_50,"jumpToPage: type");
          QDebug::~QDebug((QDebug *)&local_50);
          local_18 = &local_28;
          local_50 = &DAT_5b00000002;
          pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
          local_40 = "jumpToPage";
          pcStack_38 = "default";
          local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
          local_20 = (char *)0x0;
          uStack_8 = 0;
          local_10 = local_18;
                    /* try { // try from 00697264 to 00697267 has its CatchHandler @ 00697328 */
          QMessageLogger::debug();
                    /* try { // try from 00697270 to 00697273 has its CatchHandler @ 00697324 */
          FUN_00620648(aQStack_58,"jumpToPage: type");
          QDebug::~QDebug(aQStack_58);
                    /* try { // try from 0069727c to 0069728f has its CatchHandler @ 00697328 */
          uVar5 = FUN_005efa10();
          FUN_005ef858();
          pvVar6 = operator_new(0x48);
                    /* try { // try from 00697298 to 0069729b has its CatchHandler @ 00697310 */
          FUN_006545f8(pvVar6,0);
                    /* try { // try from 006972b4 to 006972b7 has its CatchHandler @ 00697328 */
          FUN_005f07a8(uVar5,pvVar6,&local_30,0,0,0xffffffff);
        }
        else {
          if (*(int *)(param_1 + 0x24) != 5) {
            return 1;
          }
          local_30 = 0x5300000002;
          local_20 = "jumpToPage";
          local_28 = "../../CfZeehoDashboard/base/basepage.h";
          local_18 = (char **)0x6d59f0;
          QMessageLogger::debug();
                    /* try { // try from 006970d4 to 006970d7 has its CatchHandler @ 006972f8 */
          FUN_00620648((QDebug *)&local_50,"jumpToPage: type");
          QDebug::~QDebug((QDebug *)&local_50);
          local_18 = &local_28;
          local_50 = &DAT_5b00000002;
          pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
          local_40 = "jumpToPage";
          pcStack_38 = "default";
          local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
          local_20 = (char *)0x0;
          uStack_8 = 0;
          local_10 = local_18;
                    /* try { // try from 00697120 to 00697123 has its CatchHandler @ 006972f0 */
          QMessageLogger::debug();
                    /* try { // try from 0069712c to 0069712f has its CatchHandler @ 006972e0 */
          FUN_00620648(aQStack_58,"jumpToPage: type");
          QDebug::~QDebug(aQStack_58);
                    /* try { // try from 00697138 to 0069714b has its CatchHandler @ 006972f0 */
          uVar5 = FUN_005efa10();
          FUN_005ef858();
          pvVar6 = operator_new(0xc0);
                    /* try { // try from 00697154 to 00697157 has its CatchHandler @ 006972bc */
          FUN_0066b098(pvVar6,0);
                    /* try { // try from 00697170 to 00697173 has its CatchHandler @ 006972f0 */
          FUN_005f07a8(uVar5,pvVar6,&local_30,0,0,0xffffffff);
        }
        FUN_005b9fd0(&local_30,local_20);
        return 1;
      }
      if (param_2 < 6) {
        if (param_1[0xb0] == (SettingsPageNew)0x0) {
          FUN_0068bcd0(param_1,1);
          return 1;
        }
        return 1;
      }
      if (param_2 != 7) {
        return 0;
      }
      if (param_1[0xb0] == (SettingsPageNew)0x0) {
        param_1[0xb0] = (SettingsPageNew)0x1;
        FUN_0068a028(param_1,&local_59);
        return 1;
      }
      return 1;
    }
    if (param_2 == 2) {
      if (param_1[0xb0] != (SettingsPageNew)0x0) {
        return 1;
      }
      local_30 = 0xffffffffffffffff;
      local_28 = (char *)0x0;
      local_20 = (char *)0x0;
      iVar4 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                        (*(long **)(param_1 + 0x28),&local_30);
      if (iVar4 < 1) {
        return 1;
      }
      goto LAB_00697034;
    }
    if (param_2 != 3) {
      return 0;
    }
    if (param_1[0xb0] != (SettingsPageNew)0x0) {
      return 1;
    }
    local_30 = 0xffffffffffffffff;
    local_28 = (char *)0x0;
    local_20 = (char *)0x0;
    iVar4 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(*(long **)(param_1 + 0x28),&local_30);
    if (iVar4 < 1) {
      return 1;
    }
  }
  else {
    if (param_3 != '\x11') {
      return 0;
    }
    local_30 = 0xffffffffffffffff;
    local_28 = (char *)0x0;
    local_20 = (char *)0x0;
    iVar4 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(*(long **)(param_1 + 0x28),&local_30);
    if (iVar4 < 1) {
      return 1;
    }
    if (param_1[0xb0] != (SettingsPageNew)0x0) {
      return 1;
    }
    if (param_2 == 2) {
LAB_00697034:
      iVar1 = *(int *)(param_1 + 0x24) + -1 + iVar4;
      goto LAB_00696fa4;
    }
    if (param_2 != 3) {
      return 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x24) + 1;
LAB_00696fa4:
  iVar2 = 0;
  if (iVar4 != 0) {
    iVar2 = iVar1 / iVar4;
  }
  iVar1 = iVar1 - iVar2 * iVar4;
  FUN_00689f40(param_1,iVar1);
  SettingsPageNew::requestScrollToIndex(param_1,iVar1);
  return 1;
}

