// 功能：C2PService：查询 时间。
// rea decompile_all
// name: CarbitECSDK::C2PService::queryTime
// address: 0x2154e0
// body: available
// range: 0x2154e0-0x215a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x215a14 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::queryTime(unsigned long&, unsigned long&, char*, unsigned int, char*,
   unsigned int) */

undefined4 __thiscall
CarbitECSDK::C2PService::queryTime
          (C2PService *this,ulong *param_1,ulong *param_2,char *param_3,uint param_4,char *param_5,
          uint param_6)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  Value *pVVar10;
  ulong uVar11;
  char *pcVar12;
  undefined4 uVar13;
  long *plVar14;
  undefined8 *puVar15;
  long lVar16;
  double dVar17;
  int local_168 [4];
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  void *local_110 [5];
  undefined8 *local_e8;
  long local_c8;
  void *local_c0;
  long local_b0;
  long local_a0;
  long *local_98;
  long local_90;
  long lStack_88;
  long *local_78;
  undefined1 *local_70;
  undefined1 auStack_60 [56];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
                    /* try { // try from 00215548 to 00215663 has its CatchHandler @ 00215a18 */
  iVar8 = PXCService::sendCMD((PXCService *)this,0x10450,(void *)0x0,0);
  if (iVar8 == 0) {
    iVar8 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_168,(ABuffer *)(this + 0x40));
    if ((iVar8 == 0) && (local_168[0] == 0x10451)) {
      lVar9 = *(long *)(this + 0x48);
      uVar1 = *(uint *)(this + 0x40);
      if (lVar9 != 0) {
        Json::Reader::Reader((Reader *)local_110);
                    /* try { // try from 00215678 to 0021567b has its CatchHandler @ 00215a6c */
        Json::Value::Value(aVStack_138,0);
        local_158[0] = auStack_148;
                    /* try { // try from 00215698 to 0021569b has its CatchHandler @ 00215a64 */
        FUN_0020d490((string *)local_158,lVar9,lVar9 + (ulong)uVar1);
                    /* try { // try from 002156a8 to 002156ab has its CatchHandler @ 00215a34 */
        cVar7 = Json::Reader::parse((Reader *)local_110,(string *)local_158,aVStack_138,true);
        if (local_158[0] != auStack_148) {
          operator_delete(local_158[0]);
        }
        if (cVar7 != '\0') {
                    /* try { // try from 002156d8 to 002157ab has its CatchHandler @ 00215a64 */
          pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"time");
          cVar7 = Json::Value::isUInt64(pVVar10);
          if (cVar7 == '\0') {
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"time");
            cVar7 = Json::Value::isDouble(pVVar10);
            if (cVar7 != '\0') {
              pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"time");
              dVar17 = (double)Json::Value::asDouble(pVVar10);
              uVar11 = (ulong)dVar17;
              goto LAB_002156f8;
            }
          }
          else {
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"time");
            uVar11 = Json::Value::asUInt64(pVVar10);
LAB_002156f8:
            *param_1 = uVar11;
          }
          pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTime");
          cVar7 = Json::Value::isUInt64(pVVar10);
          if (cVar7 == '\0') {
                    /* try { // try from 002159b4 to 002159fb has its CatchHandler @ 00215a64 */
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTime");
            cVar7 = Json::Value::isDouble(pVVar10);
            if (cVar7 != '\0') {
              pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTime");
              dVar17 = (double)Json::Value::asDouble(pVVar10);
              uVar11 = (ulong)dVar17;
              goto LAB_0021572c;
            }
          }
          else {
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTime");
            uVar11 = Json::Value::asUInt64(pVVar10);
LAB_0021572c:
            *param_2 = uVar11;
          }
          pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTimeZone");
          cVar7 = Json::Value::isString(pVVar10);
          if (cVar7 != '\0') {
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTimeZone");
            pcVar12 = (char *)Json::Value::asCString(pVVar10);
            snprintf(param_3,(ulong)param_4,"%s",pcVar12);
          }
          pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"dateTime");
          cVar7 = Json::Value::isString(pVVar10);
          if (param_5 != (char *)0x0 && cVar7 != '\0') {
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"dateTime");
            pcVar12 = (char *)Json::Value::asCString(pVVar10);
            snprintf(param_5,(ulong)param_6,"%s",pcVar12);
          }
        }
        Json::Value::~Value(aVStack_138);
        if (local_28 != auStack_18) {
          operator_delete(local_28);
        }
        plVar2 = local_98;
        plVar3 = local_78;
        plVar14 = local_98;
        plVar4 = local_78;
        plVar5 = local_98;
        if (local_70 != auStack_60) {
          operator_delete(local_70);
          plVar2 = local_98;
          plVar3 = local_78;
          plVar14 = local_98;
          plVar4 = local_78;
          plVar5 = local_98;
        }
        while( true ) {
          local_98 = plVar5;
          local_78 = plVar4;
          plVar4 = local_78;
          plVar5 = local_98;
          plVar14 = plVar14 + 1;
          if (local_78 <= plVar14) break;
          lVar16 = *plVar14;
          lVar9 = lVar16 + 0x200;
          local_98 = plVar2;
          local_78 = plVar3;
          do {
            if (*(void **)(lVar16 + 0x18) != (void *)(lVar16 + 0x28)) {
              operator_delete(*(void **)(lVar16 + 0x18));
            }
            lVar16 = lVar16 + 0x40;
            plVar2 = local_98;
            plVar3 = local_78;
          } while (lVar9 != lVar16);
        }
        bVar6 = local_98 == local_78;
        lVar9 = local_b0;
        local_98 = plVar2;
        local_78 = plVar3;
        if (bVar6) {
          for (; lVar9 != local_90; lVar9 = lVar9 + 0x40) {
            if (*(void **)(lVar9 + 0x18) != (void *)(lVar9 + 0x28)) {
              operator_delete(*(void **)(lVar9 + 0x18));
            }
          }
        }
        else {
          for (; lVar16 = lStack_88, lVar9 != local_a0; lVar9 = lVar9 + 0x40) {
            if (*(void **)(lVar9 + 0x18) != (void *)(lVar9 + 0x28)) {
              operator_delete(*(void **)(lVar9 + 0x18));
            }
          }
          for (; local_90 != lVar16; lVar16 = lVar16 + 0x40) {
            if (*(void **)(lVar16 + 0x18) != (void *)(lVar16 + 0x28)) {
              operator_delete(*(void **)(lVar16 + 0x18));
            }
          }
        }
        if (local_c0 != (void *)0x0) {
          if (local_98 < local_78 + 1) {
            do {
              plVar14 = local_98 + 1;
              operator_delete((void *)*local_98);
              local_98 = plVar14;
            } while (plVar14 < local_78 + 1);
          }
          operator_delete(local_c0);
        }
        uVar13 = 0;
        if (local_110[0] != (void *)0x0) {
          if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
            do {
              puVar15 = local_e8 + 1;
              operator_delete((void *)*local_e8);
              local_e8 = puVar15;
            } while (puVar15 < (undefined8 *)(local_c8 + 8U));
          }
          operator_delete(local_110[0]);
        }
        goto LAB_00215598;
      }
      pcVar12 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 00215a08 to 00215a0b has its CatchHandler @ 00215a18 */
        pcVar12 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]queryTime: recv data failed, {length: %d}",pcVar12,uVar1);
    }
    else {
      pcVar12 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 002158c0 to 002159ab has its CatchHandler @ 00215a18 */
        pcVar12 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]queryGPS: recv rlyCmd failed",pcVar12);
    }
  }
  else {
    pcVar12 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar12 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]queryTime: sendCMD failed, {cmdType=0x%X}",pcVar12,0x10450);
  }
  uVar13 = 0xfffffffd;
LAB_00215598:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar13;
}

