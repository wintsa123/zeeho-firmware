// 功能：功能未能确认；可见对 std::__throw_system_error、CarbitECSDK::PXCService::sendCMD 的调用。
// rea decompile_all
// name: FUN_00214f0c
// address: 0x214f0c
// body: available
// range: 0x214f0c-0x214f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00214f0c(PXCService *param_1,char *param_2,undefined8 *param_3)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  Value *pVVar9;
  char *pcVar10;
  undefined4 uVar11;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  int aiStack_168 [4];
  undefined1 *apuStack_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  void *apvStack_110 [5];
  undefined8 *puStack_e8;
  long lStack_c8;
  void *pvStack_c0;
  long lStack_b0;
  long lStack_a0;
  long *plStack_98;
  long lStack_90;
  long lStack_88;
  long *plStack_78;
  undefined1 *puStack_70;
  undefined1 auStack_60 [56];
  undefined1 *puStack_28;
  undefined1 auStack_18 [24];
  
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x88));
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  *param_2 = '\0';
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  iVar8 = CarbitECSDK::PXCService::sendCMD(param_1,0x10430,(void *)0x0,0);
  if (iVar8 == 0) {
    iVar8 = CarbitECSDK::PXCService::recvCMD
                      (param_1,(CmdBase *)aiStack_168,(ABuffer *)(param_1 + 0x40));
    if ((iVar8 == 0) && (aiStack_168[0] == 0x10431)) {
      lVar14 = *(long *)(param_1 + 0x48);
      uVar1 = *(uint *)(param_1 + 0x40);
      if (lVar14 != 0) {
        Json::Reader::Reader((Reader *)apvStack_110);
        Json::Value::Value(aVStack_138,0);
        apuStack_158[0] = auStack_148;
        FUN_0020d490((string *)apuStack_158,lVar14,lVar14 + (ulong)uVar1);
        cVar7 = Json::Reader::parse((Reader *)apvStack_110,(string *)apuStack_158,aVStack_138,true);
        if (apuStack_158[0] != auStack_148) {
          operator_delete(apuStack_158[0]);
        }
        if (cVar7 != '\0') {
          pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"status");
          cVar7 = Json::Value::isBool(pVVar9);
          if (cVar7 != '\0') {
            pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"longitude");
            cVar7 = Json::Value::isDouble(pVVar9);
            if (cVar7 != '\0') {
              pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"latitude");
              cVar7 = Json::Value::isDouble(pVVar9);
              if (cVar7 != '\0') {
                pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"status");
                cVar7 = Json::Value::asBool(pVVar9);
                *param_2 = cVar7;
                if (cVar7 != '\0') {
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"altitude");
                  cVar7 = Json::Value::isDouble(pVVar9);
                  if (cVar7 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"altitude");
                    uVar16 = Json::Value::asDouble(pVVar9);
                    *param_3 = uVar16;
                  }
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"speed");
                  cVar7 = Json::Value::isDouble(pVVar9);
                  if (cVar7 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"speed");
                    uVar16 = Json::Value::asDouble(pVVar9);
                    param_3[1] = uVar16;
                  }
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"course");
                  cVar7 = Json::Value::isDouble(pVVar9);
                  if (cVar7 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"course");
                    uVar16 = Json::Value::asDouble(pVVar9);
                    param_3[2] = uVar16;
                  }
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"time");
                  cVar7 = Json::Value::isUInt64(pVVar9);
                  if (cVar7 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"time");
                    uVar16 = Json::Value::asUInt64(pVVar9);
                    param_3[3] = uVar16;
                  }
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"longitude");
                  cVar7 = Json::Value::isDouble(pVVar9);
                  if (cVar7 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"longitude");
                    uVar16 = Json::Value::asDouble(pVVar9);
                    param_3[4] = uVar16;
                  }
                  pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"latitude");
                  cVar7 = Json::Value::isDouble(pVVar9);
                  if (cVar7 != '\0') {
                    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"latitude");
                    uVar16 = Json::Value::asDouble(pVVar9);
                    param_3[5] = uVar16;
                  }
                }
              }
            }
          }
        }
        Json::Value::~Value(aVStack_138);
        if (puStack_28 != auStack_18) {
          operator_delete(puStack_28);
        }
        plVar2 = plStack_98;
        plVar3 = plStack_78;
        plVar12 = plStack_98;
        plVar4 = plStack_78;
        plVar5 = plStack_98;
        if (puStack_70 != auStack_60) {
          operator_delete(puStack_70);
          plVar2 = plStack_98;
          plVar3 = plStack_78;
          plVar12 = plStack_98;
          plVar4 = plStack_78;
          plVar5 = plStack_98;
        }
        while( true ) {
          plStack_98 = plVar5;
          plStack_78 = plVar4;
          plVar4 = plStack_78;
          plVar5 = plStack_98;
          plVar12 = plVar12 + 1;
          if (plStack_78 <= plVar12) break;
          lVar15 = *plVar12;
          lVar14 = lVar15 + 0x200;
          plStack_98 = plVar2;
          plStack_78 = plVar3;
          do {
            if (*(void **)(lVar15 + 0x18) != (void *)(lVar15 + 0x28)) {
              operator_delete(*(void **)(lVar15 + 0x18));
            }
            lVar15 = lVar15 + 0x40;
            plVar2 = plStack_98;
            plVar3 = plStack_78;
          } while (lVar14 != lVar15);
        }
        bVar6 = plStack_98 == plStack_78;
        lVar14 = lStack_b0;
        plStack_98 = plVar2;
        plStack_78 = plVar3;
        if (bVar6) {
          for (; lVar14 != lStack_90; lVar14 = lVar14 + 0x40) {
            if (*(void **)(lVar14 + 0x18) != (void *)(lVar14 + 0x28)) {
              operator_delete(*(void **)(lVar14 + 0x18));
            }
          }
        }
        else {
          for (; lVar15 = lStack_88, lVar14 != lStack_a0; lVar14 = lVar14 + 0x40) {
            if (*(void **)(lVar14 + 0x18) != (void *)(lVar14 + 0x28)) {
              operator_delete(*(void **)(lVar14 + 0x18));
            }
          }
          for (; lStack_90 != lVar15; lVar15 = lVar15 + 0x40) {
            if (*(void **)(lVar15 + 0x18) != (void *)(lVar15 + 0x28)) {
              operator_delete(*(void **)(lVar15 + 0x18));
            }
          }
        }
        if (pvStack_c0 != (void *)0x0) {
          if (plStack_98 < plStack_78 + 1) {
            do {
              plVar12 = plStack_98 + 1;
              operator_delete((void *)*plStack_98);
              plStack_98 = plVar12;
            } while (plVar12 < plStack_78 + 1);
          }
          operator_delete(pvStack_c0);
        }
        uVar11 = 0;
        if (apvStack_110[0] != (void *)0x0) {
          if (puStack_e8 < (undefined8 *)(lStack_c8 + 8U)) {
            do {
              puVar13 = puStack_e8 + 1;
              operator_delete((void *)*puStack_e8);
              puStack_e8 = puVar13;
            } while (puVar13 < (undefined8 *)(lStack_c8 + 8U));
          }
          operator_delete(apvStack_110[0]);
        }
        goto LAB_00214fc8;
      }
      pcVar10 = "C2PService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
        pcVar10 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]queryGPS: recv data failed, {length: %d}",pcVar10,uVar1);
    }
    else {
      pcVar10 = "C2PService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
        pcVar10 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]queryGPS: recv rlyCmd failed",pcVar10);
    }
  }
  else {
    pcVar10 = "C2PService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
      pcVar10 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]queryGPS: sendCMD failed, {cmdType=0x%X}",pcVar10,0x10430);
  }
  uVar11 = 0xfffffffd;
LAB_00214fc8:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x88));
  return uVar11;
}

