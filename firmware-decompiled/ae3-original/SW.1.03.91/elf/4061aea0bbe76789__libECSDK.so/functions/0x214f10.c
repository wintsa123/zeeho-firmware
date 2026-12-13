// 功能：C2PService：查询 GPS。
// rea decompile_all
// name: CarbitECSDK::C2PService::queryGPS
// address: 0x214f10
// body: available
// range: 0x214f10-0x21547b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x215478 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::queryGPS(bool&, CarbitECSDK::ECGPSInfo&) */

undefined4 __thiscall
CarbitECSDK::C2PService::queryGPS(C2PService *this,bool *param_1,ECGPSInfo *param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  Value *pVVar9;
  char *pcVar10;
  undefined4 uVar11;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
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
  *param_1 = false;
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
                    /* try { // try from 00214f78 to 0021508b has its CatchHandler @ 0021547c */
  iVar8 = PXCService::sendCMD((PXCService *)this,0x10430,(void *)0x0,0);
  if (iVar8 == 0) {
    iVar8 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_168,(ABuffer *)(this + 0x40));
    if ((iVar8 == 0) && (local_168[0] == 0x10431)) {
      lVar14 = *(long *)(this + 0x48);
      uVar1 = *(uint *)(this + 0x40);
      if (lVar14 != 0) {
        Json::Reader::Reader((Reader *)local_110);
                    /* try { // try from 0021509c to 0021509f has its CatchHandler @ 002154d4 */
        Json::Value::Value(aVStack_138,0);
        local_158[0] = auStack_148;
                    /* try { // try from 002150b8 to 002150bb has its CatchHandler @ 002154cc */
        FUN_0020d490((string *)local_158,lVar14,lVar14 + (ulong)uVar1);
                    /* try { // try from 002150cc to 002150cf has its CatchHandler @ 0021549c */
        cVar6 = Json::Reader::parse((Reader *)local_110,(string *)local_158,aVStack_138,true);
        if (local_158[0] != auStack_148) {
          operator_delete(local_158[0]);
        }
        if (cVar6 != '\0') {
                    /* try { // try from 002150fc to 00215273 has its CatchHandler @ 002154cc */
          pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"status");
          cVar6 = Json::Value::isBool(pVVar9);
          if (cVar6 != '\0') {
            pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"longitude");
            cVar6 = Json::Value::isDouble(pVVar9);
            if (cVar6 != '\0') {
              pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"latitude");
              cVar6 = Json::Value::isDouble(pVVar9);
              if (cVar6 != '\0') {
                pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"status");
                bVar7 = (bool)Json::Value::asBool(pVVar9);
                *param_1 = bVar7;
                if (bVar7 != false) {
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"altitude");
                  cVar6 = Json::Value::isDouble(pVVar9);
                  if (cVar6 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"altitude");
                    uVar16 = Json::Value::asDouble(pVVar9);
                    *(undefined8 *)param_2 = uVar16;
                  }
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"speed");
                  cVar6 = Json::Value::isDouble(pVVar9);
                  if (cVar6 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"speed");
                    uVar16 = Json::Value::asDouble(pVVar9);
                    *(undefined8 *)(param_2 + 8) = uVar16;
                  }
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"course");
                  cVar6 = Json::Value::isDouble(pVVar9);
                  if (cVar6 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"course");
                    uVar16 = Json::Value::asDouble(pVVar9);
                    *(undefined8 *)(param_2 + 0x10) = uVar16;
                  }
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"time");
                  cVar6 = Json::Value::isUInt64(pVVar9);
                  if (cVar6 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"time");
                    uVar16 = Json::Value::asUInt64(pVVar9);
                    *(undefined8 *)(param_2 + 0x18) = uVar16;
                  }
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"longitude");
                  cVar6 = Json::Value::isDouble(pVVar9);
                  if (cVar6 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"longitude");
                    uVar16 = Json::Value::asDouble(pVVar9);
                    *(undefined8 *)(param_2 + 0x20) = uVar16;
                  }
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"latitude");
                  cVar6 = Json::Value::isDouble(pVVar9);
                  if (cVar6 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"latitude");
                    uVar16 = Json::Value::asDouble(pVVar9);
                    *(undefined8 *)(param_2 + 0x28) = uVar16;
                  }
                }
              }
            }
          }
        }
        Json::Value::~Value(aVStack_138);
        if (local_28 != auStack_18) {
          operator_delete(local_28);
        }
        plVar2 = local_98;
        plVar3 = local_78;
        plVar12 = local_98;
        plVar4 = local_78;
        plVar5 = local_98;
        if (local_70 != auStack_60) {
          operator_delete(local_70);
          plVar2 = local_98;
          plVar3 = local_78;
          plVar12 = local_98;
          plVar4 = local_78;
          plVar5 = local_98;
        }
        while( true ) {
          local_98 = plVar5;
          local_78 = plVar4;
          plVar4 = local_78;
          plVar5 = local_98;
          plVar12 = plVar12 + 1;
          if (local_78 <= plVar12) break;
          lVar15 = *plVar12;
          lVar14 = lVar15 + 0x200;
          local_98 = plVar2;
          local_78 = plVar3;
          do {
            if (*(void **)(lVar15 + 0x18) != (void *)(lVar15 + 0x28)) {
              operator_delete(*(void **)(lVar15 + 0x18));
            }
            lVar15 = lVar15 + 0x40;
            plVar2 = local_98;
            plVar3 = local_78;
          } while (lVar14 != lVar15);
        }
        bVar7 = local_98 == local_78;
        lVar14 = local_b0;
        local_98 = plVar2;
        local_78 = plVar3;
        if (bVar7) {
          for (; lVar14 != local_90; lVar14 = lVar14 + 0x40) {
            if (*(void **)(lVar14 + 0x18) != (void *)(lVar14 + 0x28)) {
              operator_delete(*(void **)(lVar14 + 0x18));
            }
          }
        }
        else {
          for (; lVar15 = lStack_88, lVar14 != local_a0; lVar14 = lVar14 + 0x40) {
            if (*(void **)(lVar14 + 0x18) != (void *)(lVar14 + 0x28)) {
              operator_delete(*(void **)(lVar14 + 0x18));
            }
          }
          for (; local_90 != lVar15; lVar15 = lVar15 + 0x40) {
            if (*(void **)(lVar15 + 0x18) != (void *)(lVar15 + 0x28)) {
              operator_delete(*(void **)(lVar15 + 0x18));
            }
          }
        }
        if (local_c0 != (void *)0x0) {
          if (local_98 < local_78 + 1) {
            do {
              plVar12 = local_98 + 1;
              operator_delete((void *)*local_98);
              local_98 = plVar12;
            } while (plVar12 < local_78 + 1);
          }
          operator_delete(local_c0);
        }
        uVar11 = 0;
        if (local_110[0] != (void *)0x0) {
          if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
            do {
              puVar13 = local_e8 + 1;
              operator_delete((void *)*local_e8);
              local_e8 = puVar13;
            } while (puVar13 < (undefined8 *)(local_c8 + 8U));
          }
          operator_delete(local_110[0]);
        }
        goto LAB_00214fc8;
      }
      pcVar10 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar10 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]queryGPS: recv data failed, {length: %d}",pcVar10,uVar1);
    }
    else {
      pcVar10 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 00215368 to 0021546b has its CatchHandler @ 0021547c */
        pcVar10 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]queryGPS: recv rlyCmd failed",pcVar10);
    }
  }
  else {
    pcVar10 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar10 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]queryGPS: sendCMD failed, {cmdType=0x%X}",pcVar10,0x10430);
  }
  uVar11 = 0xfffffffd;
LAB_00214fc8:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar11;
}

