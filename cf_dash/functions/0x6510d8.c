// 功能：功能未能确认；记录 BackdDoorPage 日志“start switch USB mode”。
// rea decompile_all
// name: FUN_006510d8
// address: 0x6510d8
// body: available
// range: 0x6510d8-0x6516d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006510d8(long param_1)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  long *plVar6;
  code *pcVar7;
  undefined1 *local_a8;
  QArrayData *local_a0;
  QArrayData *local_98;
  char *local_90;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_88;
  char *local_80;
  long local_78;
  char acStack_70 [16];
  char *local_60;
  size_t local_58;
  char local_50 [16];
  char *local_40;
  size_t local_38;
  char acStack_30 [16];
  char *local_20 [2];
  undefined1 auStack_10 [16];
  
  _mmi_vlog(6,"BackdDoorPage",0x1b4,"start switch USB mode");
  local_20[0] = (char *)QString::fromAscii_helper("Checking USB mode...",0x14);
                    /* try { // try from 00651130 to 00651133 has its CatchHandler @ 006518b8 */
  FUN_0064c128(param_1,(QString *)local_20);
  QString::~QString((QString *)local_20);
  FUN_006503f0((string *)&local_80,param_1);
                    /* try { // try from 00651168 to 00651183 has its CatchHandler @ 00651858 */
  _mmi_vlog(6,"BackdDoorPage",0x1b9,"Current USB mode: %s",local_80);
  if (local_78 == 0) {
    local_20[0] = (char *)QString::fromAscii_helper("Failed to read USB mode",0x17);
                    /* try { // try from 00651190 to 00651193 has its CatchHandler @ 00651840 */
    FUN_0064c128(param_1,(QString *)local_20);
    QString::~QString((QString *)local_20);
LAB_0065119c:
    if (local_80 != acStack_70) {
      operator_delete(local_80);
    }
    return;
  }
  local_60 = local_50;
  local_58 = 0;
  local_50[0] = '\0';
  iVar4 = std::__cxx11::string::compare((string *)&local_80,"usb_device");
  if (iVar4 == 0) {
                    /* try { // try from 00651210 to 00651263 has its CatchHandler @ 00651820 */
    std::__cxx11::string::_M_replace((string *)&local_60,0,0,"usb_host",8);
  }
  else {
    iVar4 = std::__cxx11::string::compare((string *)&local_80,"usb_host");
    if (iVar4 != 0) {
                    /* try { // try from 00651450 to 00651453 has its CatchHandler @ 00651820 */
      FUN_005e9eb8((QString *)local_20,"Unknown USB mode");
                    /* try { // try from 0065145c to 0065145f has its CatchHandler @ 006517d0 */
      FUN_0064c128(param_1,(QString *)local_20);
      QString::~QString((QString *)local_20);
      if (local_60 != local_50) {
        operator_delete(local_60);
      }
      goto LAB_0065119c;
    }
                    /* try { // try from 006514ac to 006514af has its CatchHandler @ 00651820 */
    std::__cxx11::string::_M_replace((string *)&local_60,0,0,"usb_device",10);
  }
  _mmi_vlog(6,"BackdDoorPage",0x1cb,"Switching from %s to %s",local_80,local_60);
  pcVar2 = local_60;
  iVar4 = (int)local_58;
  if (local_60 != (char *)0x0 && iVar4 == -1) {
    sVar5 = strlen(local_60);
    iVar4 = (int)sVar5;
  }
  QString::fromUtf8_helper(pcVar2,iVar4);
                    /* try { // try from 00651278 to 0065127b has its CatchHandler @ 006517c0 */
  QString::fromUtf8_helper("Switching to ",0xd);
                    /* try { // try from 00651284 to 00651287 has its CatchHandler @ 00651810 */
  QString::append((QString *)&local_90);
  local_40 = local_90;
  FUN_006205e0();
                    /* try { // try from 006512a4 to 006512a7 has its CatchHandler @ 00651864 */
  QString::fromUtf8_helper("...",3);
                    /* try { // try from 006512b4 to 006512b7 has its CatchHandler @ 00651870 */
  QString::append((QString *)&local_40);
  QString::~QString((QString *)local_20);
                    /* try { // try from 006512c8 to 006512cb has its CatchHandler @ 00651828 */
  FUN_0064c128(param_1,(QString *)&local_40);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_90);
  QString::~QString((QString *)&local_98);
                    /* try { // try from 006512ec to 006512ff has its CatchHandler @ 00651820 */
  cVar3 = FUN_0064c618(param_1,(string *)&local_60);
  FUN_006503f0((QString *)&local_40,param_1);
  if (((cVar3 != '\0') && (local_38 == local_58)) &&
     ((local_38 == 0 || (iVar4 = memcmp(local_40,local_60,local_38), iVar4 == 0)))) {
                    /* try { // try from 006514d8 to 006514db has its CatchHandler @ 00651884 */
    FUN_005e9eb8((QString *)&local_a0,"USB mode switched successfully: %1 -> %2");
    pcVar2 = local_80;
    if (local_80 != (char *)0x0 && (int)local_78 == -1) {
      sVar5 = strlen(local_80);
      local_78._0_4_ = (int)sVar5;
    }
                    /* try { // try from 0065150c to 0065150f has its CatchHandler @ 006517b4 */
    QString::fromUtf8_helper(pcVar2,(int)local_78);
                    /* try { // try from 00651524 to 00651527 has its CatchHandler @ 006517ac */
    QString::arg((QString *)&local_90,(QString *)&local_a0,(QString *)&local_98,0,0x20);
    pcVar2 = local_40;
    if (local_40 != (char *)0x0 && (int)local_38 == -1) {
      sVar5 = strlen(local_40);
      local_38._0_4_ = (int)sVar5;
    }
                    /* try { // try from 00651550 to 00651553 has its CatchHandler @ 006517a4 */
    QString::fromUtf8_helper(pcVar2,(int)local_38);
                    /* try { // try from 0065156c to 0065156f has its CatchHandler @ 00651774 */
    QString::arg((QString *)&local_a8,(QString *)&local_90,(QString *)local_20,0,0x20);
    QString::~QString((QString *)local_20);
    QString::~QString((QString *)&local_90);
    QString::~QString((QString *)&local_98);
    QString::~QString((QString *)&local_a0);
    local_20[0] = local_a8;
    FUN_006205e0();
                    /* try { // try from 006515a4 to 006515a7 has its CatchHandler @ 00651760 */
    FUN_0064c128(param_1,(QString *)local_20);
    QString::~QString((QString *)local_20);
    plVar6 = *(long **)(param_1 + 0x130);
    pcVar7 = *(code **)(*plVar6 + 0x70);
                    /* try { // try from 006515c8 to 006515cb has its CatchHandler @ 00651758 */
    FUN_0064b860((QString *)local_20,"usb_mode");
                    /* try { // try from 006515dc to 006515df has its CatchHandler @ 00651738 */
    (*pcVar7)((QString *)&local_90,plVar6,(QString *)local_20,(string *)&local_60);
    if (local_88 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_88);
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* try { // try from 00651608 to 0065160b has its CatchHandler @ 00651758 */
    QString::toUtf8_helper((QString *)&local_a8);
    local_20[0] = auStack_10;
                    /* try { // try from 0065162c to 0065162f has its CatchHandler @ 006516d8 */
    FUN_0064b740((QString *)local_20,local_a0 + *(long *)(local_a0 + 0x10),
                 local_a0 + *(long *)(local_a0 + 0x10) + *(int *)(local_a0 + 4));
    if (*(int *)local_a0 == 0) {
LAB_006516c8:
      QArrayData::deallocate(local_a0,1,8);
    }
    else if (*(int *)local_a0 != -1) {
      do {
        iVar4 = *(int *)local_a0;
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_a0,0x10);
        if (bVar1) {
          *(int *)local_a0 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 == 0) goto LAB_006516c8;
    }
                    /* try { // try from 00651670 to 00651673 has its CatchHandler @ 006517bc */
    _mmi_vlog(6,"BackdDoorPage",0x1da,"%s",local_20[0]);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    QString::~QString((QString *)&local_a8);
    goto LAB_006513d4;
  }
                    /* try { // try from 00651320 to 00651323 has its CatchHandler @ 00651884 */
  local_90 = (char *)QString::fromAscii_helper("USB mode switch failed",0x16);
  local_20[0] = local_90;
  FUN_006205e0();
                    /* try { // try from 00651338 to 0065133b has its CatchHandler @ 0065188c */
  FUN_0064c128(param_1,(QString *)local_20);
  QString::~QString((QString *)local_20);
                    /* try { // try from 0065134c to 0065134f has its CatchHandler @ 006518a0 */
  QString::toUtf8_helper((QString *)&local_90);
  local_20[0] = auStack_10;
                    /* try { // try from 00651370 to 00651373 has its CatchHandler @ 006518a8 */
  FUN_0064b740((QString *)local_20,local_98 + *(long *)(local_98 + 0x10),
               local_98 + *(long *)(local_98 + 0x10) + *(int *)(local_98 + 4));
  if (*(int *)local_98 == 0) {
LAB_00651488:
    QArrayData::deallocate(local_98,1,8);
  }
  else if (*(int *)local_98 != -1) {
    do {
      iVar4 = *(int *)local_98;
      cVar3 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_98,0x10);
      if (bVar1) {
        *(int *)local_98 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00651488;
  }
                    /* try { // try from 006513b4 to 006513b7 has its CatchHandler @ 006517e4 */
  _mmi_vlog(3,"BackdDoorPage",0x1de,"%s",local_20[0]);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  QString::~QString((QString *)&local_90);
LAB_006513d4:
  if (local_40 != acStack_30) {
    operator_delete(local_40);
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  if (local_80 == acStack_70) {
    return;
  }
  operator_delete(local_80);
  return;
}

