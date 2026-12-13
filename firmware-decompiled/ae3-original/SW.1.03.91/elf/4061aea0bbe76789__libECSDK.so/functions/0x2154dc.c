// 功能：功能未能确认；可见对 std::__throw_system_error、CarbitECSDK::PXCService::sendCMD 的调用。
// rea decompile_all
// name: FUN_002154dc
// address: 0x2154dc
// body: available
// range: 0x2154dc-0x2154df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002154dc(PXCService *param_1,long *param_2,long *param_3,char *param_4,ulong param_5,
            char *param_6,uint param_7)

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
  undefined8 uVar11;
  char *pcVar12;
  undefined4 uVar13;
  long *plVar14;
  undefined8 *puVar15;
  long lVar16;
  double dVar17;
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
  iVar8 = CarbitECSDK::PXCService::sendCMD(param_1,0x10450,(void *)0x0,0);
  if (iVar8 == 0) {
    iVar8 = CarbitECSDK::PXCService::recvCMD
                      (param_1,(CmdBase *)aiStack_168,(ABuffer *)(param_1 + 0x40));
    if ((iVar8 == 0) && (aiStack_168[0] == 0x10451)) {
      lVar9 = *(long *)(param_1 + 0x48);
      uVar1 = *(uint *)(param_1 + 0x40);
      if (lVar9 != 0) {
        Json::Reader::Reader((Reader *)apvStack_110);
        Json::Value::Value(aVStack_138,0);
        apuStack_158[0] = auStack_148;
        FUN_0020d490((string *)apuStack_158,lVar9,lVar9 + (ulong)uVar1);
        cVar7 = Json::Reader::parse((Reader *)apvStack_110,(string *)apuStack_158,aVStack_138,true);
        if (apuStack_158[0] != auStack_148) {
          operator_delete(apuStack_158[0]);
        }
        if (cVar7 != '\0') {
          pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"time");
          cVar7 = Json::Value::isUInt64(pVVar10);
          if (cVar7 == '\0') {
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"time");
            cVar7 = Json::Value::isDouble(pVVar10);
            if (cVar7 != '\0') {
              pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"time");
              dVar17 = (double)Json::Value::asDouble(pVVar10);
              lVar9 = (long)dVar17;
              goto LAB_002156f8;
            }
          }
          else {
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"time");
            lVar9 = Json::Value::asUInt64(pVVar10);
LAB_002156f8:
            *param_2 = lVar9;
          }
          pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTime");
          cVar7 = Json::Value::isUInt64(pVVar10);
          if (cVar7 == '\0') {
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTime");
            cVar7 = Json::Value::isDouble(pVVar10);
            if (cVar7 != '\0') {
              pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTime");
              dVar17 = (double)Json::Value::asDouble(pVVar10);
              lVar9 = (long)dVar17;
              goto LAB_0021572c;
            }
          }
          else {
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTime");
            lVar9 = Json::Value::asUInt64(pVVar10);
LAB_0021572c:
            *param_3 = lVar9;
          }
          pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTimeZone");
          cVar7 = Json::Value::isString(pVVar10);
          if (cVar7 != '\0') {
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"currentTimeZone");
            uVar11 = Json::Value::asCString(pVVar10);
            snprintf(param_4,param_5 & 0xffffffff,"%s",uVar11);
          }
          pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"dateTime");
          cVar7 = Json::Value::isString(pVVar10);
          if (param_6 != (char *)0x0 && cVar7 != '\0') {
            pVVar10 = (Value *)Json::Value::operator[](aVStack_138,"dateTime");
            uVar11 = Json::Value::asCString(pVVar10);
            snprintf(param_6,(ulong)param_7,"%s",uVar11);
          }
        }
        Json::Value::~Value(aVStack_138);
        if (puStack_28 != auStack_18) {
          operator_delete(puStack_28);
        }
        plVar2 = plStack_98;
        plVar3 = plStack_78;
        plVar14 = plStack_98;
        plVar4 = plStack_78;
        plVar5 = plStack_98;
        if (puStack_70 != auStack_60) {
          operator_delete(puStack_70);
          plVar2 = plStack_98;
          plVar3 = plStack_78;
          plVar14 = plStack_98;
          plVar4 = plStack_78;
          plVar5 = plStack_98;
        }
        while( true ) {
          plStack_98 = plVar5;
          plStack_78 = plVar4;
          plVar4 = plStack_78;
          plVar5 = plStack_98;
          plVar14 = plVar14 + 1;
          if (plStack_78 <= plVar14) break;
          lVar16 = *plVar14;
          lVar9 = lVar16 + 0x200;
          plStack_98 = plVar2;
          plStack_78 = plVar3;
          do {
            if (*(void **)(lVar16 + 0x18) != (void *)(lVar16 + 0x28)) {
              operator_delete(*(void **)(lVar16 + 0x18));
            }
            lVar16 = lVar16 + 0x40;
            plVar2 = plStack_98;
            plVar3 = plStack_78;
          } while (lVar9 != lVar16);
        }
        bVar6 = plStack_98 == plStack_78;
        lVar9 = lStack_b0;
        plStack_98 = plVar2;
        plStack_78 = plVar3;
        if (bVar6) {
          for (; lVar9 != lStack_90; lVar9 = lVar9 + 0x40) {
            if (*(void **)(lVar9 + 0x18) != (void *)(lVar9 + 0x28)) {
              operator_delete(*(void **)(lVar9 + 0x18));
            }
          }
        }
        else {
          for (; lVar16 = lStack_88, lVar9 != lStack_a0; lVar9 = lVar9 + 0x40) {
            if (*(void **)(lVar9 + 0x18) != (void *)(lVar9 + 0x28)) {
              operator_delete(*(void **)(lVar9 + 0x18));
            }
          }
          for (; lStack_90 != lVar16; lVar16 = lVar16 + 0x40) {
            if (*(void **)(lVar16 + 0x18) != (void *)(lVar16 + 0x28)) {
              operator_delete(*(void **)(lVar16 + 0x18));
            }
          }
        }
        if (pvStack_c0 != (void *)0x0) {
          if (plStack_98 < plStack_78 + 1) {
            do {
              plVar14 = plStack_98 + 1;
              operator_delete((void *)*plStack_98);
              plStack_98 = plVar14;
            } while (plVar14 < plStack_78 + 1);
          }
          operator_delete(pvStack_c0);
        }
        uVar13 = 0;
        if (apvStack_110[0] != (void *)0x0) {
          if (puStack_e8 < (undefined8 *)(lStack_c8 + 8U)) {
            do {
              puVar15 = puStack_e8 + 1;
              operator_delete((void *)*puStack_e8);
              puStack_e8 = puVar15;
            } while (puVar15 < (undefined8 *)(lStack_c8 + 8U));
          }
          operator_delete(apvStack_110[0]);
        }
        goto LAB_00215598;
      }
      pcVar12 = "C2PService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
        pcVar12 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]queryTime: recv data failed, {length: %d}",pcVar12,uVar1);
    }
    else {
      pcVar12 = "C2PService";
      if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
        pcVar12 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
      }
      ecLog(1,4,"ERROR","[%s]queryGPS: recv rlyCmd failed",pcVar12);
    }
  }
  else {
    pcVar12 = "C2PService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::C2PService::getName) {
      pcVar12 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]queryTime: sendCMD failed, {cmdType=0x%X}",pcVar12,0x10450);
  }
  uVar13 = 0xfffffffd;
LAB_00215598:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x88));
  return uVar13;
}

