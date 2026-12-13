// 功能：功能未能确认；可见对 ECContext::getPhoneInfo、ecLog 的调用。
// rea decompile_all
// name: CarbitECSDK::ECHIDTouchDevice::XYtransformToPhone
// address: 0x2beb58
// body: available
// range: 0x2beb58-0x2bf17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDTouchDevice::XYtransformToPhone(CarbitECSDK::ECTouchEventData,
   CarbitECSDK::ECTouchEventType&, CarbitECSDK::ECTouchEventData&) */

undefined1 __thiscall
CarbitECSDK::ECHIDTouchDevice::XYtransformToPhone
          (ECHIDTouchDevice *this,ushort *param_2,undefined4 *param_3,undefined2 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  undefined1 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined6 uStack_18;
  undefined2 local_12;
  undefined6 uStack_10;
  
  uVar10 = (uint)*param_2;
  uVar9 = (uint)param_2[1];
  uVar6 = param_2[2];
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  piVar8 = (int *)ECContext::getPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
  iVar5 = piVar8[4];
  uVar1 = piVar8[2];
  iVar3 = piVar8[3];
  dVar18 = (double)*piVar8;
  dVar19 = (double)piVar8[1];
  dVar12 = (double)iVar3;
  dVar13 = (double)iVar5;
  if (piVar8[7] - 0x2fU < 2) {
    iVar2 = piVar8[10];
    iVar4 = piVar8[0xb];
    dVar14 = (double)piVar8[5] / dVar18;
    dVar18 = (double)piVar8[0xc];
    dVar11 = (double)piVar8[6] / dVar19;
    dVar19 = (double)piVar8[0xd];
    ecLog(dVar18,dVar19,1,4,"ERROR",
          "OverlayX = %d, OverlayY = %d, OverlayW = %0.2f, OverlayH = %0.2f");
    uVar10 = (int)((double)uVar10 * dVar14 - (double)iVar2) & 0xffff;
    uVar9 = (int)((double)uVar9 * dVar11 - (double)iVar4) & 0xffff;
  }
  if ((((0.0 < dVar18) && (0.0 < dVar19)) && (0.0 < dVar12)) && (0.0 < dVar13)) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECHIDDeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::ECHIDDeviceManager>::createInstance);
    if (*(int *)(Singleton<CarbitECSDK::ECHIDDeviceManager>::sInstance + 0x10) == 3) {
      *param_2 = (ushort)uVar10;
      param_2[1] = (ushort)uVar9;
      local_20 = *(undefined8 *)(param_2 + 8);
      local_30 = *(undefined8 *)param_2;
      uStack_28 = *(undefined8 *)(param_2 + 4);
      uStack_18 = (undefined6)*(undefined8 *)(param_2 + 0xc);
      local_12 = (undefined2)*(undefined8 *)(param_2 + 0xf);
      uStack_10 = (undefined6)((ulong)*(undefined8 *)(param_2 + 0xf) >> 0x10);
      uVar7 = XYtransformToIOSBT(this,&local_30,param_3,param_4,(int)dVar18,(int)dVar19,iVar3,iVar5,
                                 uVar1);
      return uVar7;
    }
    dVar14 = 1024.0 / dVar12;
    dVar11 = 1024.0 / dVar13;
    if ((uVar1 & 0xfffffffd) == 1) {
      if (dVar13 / dVar19 <= dVar12 / dVar18) {
        dVar16 = dVar18 / dVar12;
        dVar15 = (dVar19 - dVar16 * dVar13) * 0.5;
        if ((double)uVar10 <= dVar18) {
          dVar18 = (double)uVar10 / dVar16;
        }
        else {
          dVar18 = 0.0;
          *param_3 = 0;
        }
        dVar17 = (double)uVar9;
        if ((dVar17 < dVar15) || (dVar19 - dVar15 < dVar17)) {
          if ((dVar15 <= dVar17) && (dVar17 <= dVar19 - dVar15)) {
            return 0;
          }
          *param_3 = 0;
          dVar19 = dVar13;
        }
        else {
          dVar19 = dVar13 - (dVar17 - dVar15) / dVar16;
        }
        param_4[2] = uVar6;
        uVar10 = (uint)(dVar19 * dVar11 + 0.5);
        uVar9 = (uint)(dVar14 * dVar18 + 0.5);
        *param_4 = (short)uVar10;
        param_4[1] = (short)uVar9;
        if (uVar1 == 3) {
          uVar10 = (uint)(dVar11 * (dVar13 - dVar19) + 0.5);
          uVar9 = (uint)(dVar14 * (dVar12 - dVar18) + 0.5);
          *param_4 = (short)uVar10;
          param_4[1] = (short)uVar9;
        }
        ecLog(1,1,"DEBUG","[ECHIDTouchDevice]:transform out x=%d,y=%d,case=0-%d",uVar10 & 0xffff,
              uVar9 & 0xffff,uVar1);
        return 1;
      }
      if (dVar12 / dVar18 <= dVar13 / dVar19) {
        dVar16 = dVar19 / dVar13;
        dVar15 = (dVar18 - dVar16 * dVar12) * 0.5;
        if ((double)uVar9 <= dVar19) {
          dVar19 = (double)uVar9 / dVar16;
        }
        else {
          dVar19 = 0.0;
          *param_3 = 0;
        }
        dVar17 = (double)uVar10;
        if ((dVar17 < dVar15) || (dVar18 - dVar15 < dVar17)) {
          if (dVar17 <= dVar18 - dVar15) {
            if (dVar15 <= dVar17) {
              return 0;
            }
            dVar16 = 0.0;
            *param_3 = 0;
          }
          else {
            *param_3 = 0;
            dVar16 = (dVar18 - dVar15 * 2.0) / dVar16;
          }
        }
        else {
          dVar16 = (dVar17 - dVar15) / dVar16;
        }
        param_4[2] = uVar6;
        uVar9 = (uint)(dVar14 * dVar16 + 0.5);
        uVar10 = (uint)(dVar11 * (dVar13 - dVar19) + 0.5);
        param_4[1] = (short)uVar9;
        *param_4 = (short)uVar10;
        if (uVar1 == 3) {
          uVar10 = (uint)(dVar11 * (dVar13 - (dVar13 - dVar19)) + 0.5);
          uVar9 = (uint)(dVar14 * (dVar12 - dVar16) + 0.5);
          *param_4 = (short)uVar10;
          param_4[1] = (short)uVar9;
        }
        ecLog(1,1,"DEBUG","[ECHIDTouchDevice]:transform out x=%d,y=%d,case=2-%d",uVar10 & 0xffff,
              uVar9 & 0xffff,uVar1);
        return 1;
      }
    }
    else if ((uVar1 & 0xfffffffd) == 0) {
      if (dVar13 / dVar19 <= dVar12 / dVar18) {
        dVar15 = dVar18 / dVar12;
        dVar16 = (dVar19 - dVar15 * dVar13) * 0.5;
        if ((double)uVar10 <= dVar18) {
          dVar18 = (double)uVar10 / dVar15;
        }
        else {
          dVar18 = 0.0;
          *param_3 = 0;
        }
        dVar17 = (double)uVar9;
        if ((dVar17 < dVar16) || (dVar19 - dVar16 < dVar17)) {
          if ((dVar16 <= dVar17) && (dVar17 <= dVar19 - dVar16)) {
            return 0;
          }
          dVar15 = 0.0;
          *param_3 = 0;
        }
        else {
          dVar15 = (dVar17 - dVar16) / dVar15;
        }
        param_4[2] = uVar6;
        uVar9 = (uint)(dVar14 * dVar18 + 0.5);
        uVar10 = (uint)(dVar11 * dVar15 + 0.5);
        *param_4 = (short)uVar9;
        param_4[1] = (short)uVar10;
        if (uVar1 == 2) {
          uVar9 = (uint)(dVar14 * (dVar12 - dVar18) + 0.5);
          uVar10 = (uint)(dVar11 * (dVar13 - dVar15) + 0.5);
          *param_4 = (short)uVar9;
          param_4[1] = (short)uVar10;
        }
        ecLog(1,1,"DEBUG","[ECHIDTouchDevice]:transform out x=%d,y=%d,case=1-%d",uVar9 & 0xffff,
              uVar10 & 0xffff,uVar1);
        return 1;
      }
      if (dVar12 / dVar18 <= dVar13 / dVar19) {
        dVar16 = dVar19 / dVar13;
        dVar15 = (dVar18 - dVar16 * dVar12) * 0.5;
        if ((double)uVar9 <= dVar19) {
          dVar19 = (double)uVar9 / dVar16;
        }
        else {
          dVar19 = 0.0;
          *param_3 = 0;
        }
        dVar17 = (double)uVar10;
        if ((dVar17 < dVar15) || (dVar18 - dVar15 < dVar17)) {
          if (dVar17 <= dVar18 - dVar15) {
            if (dVar15 <= dVar17) {
              return 0;
            }
            dVar16 = 0.0;
            *param_3 = 0;
          }
          else {
            *param_3 = 0;
            dVar16 = (dVar18 - dVar15 * 2.0) / dVar16;
          }
        }
        else {
          dVar16 = (dVar17 - dVar15) / dVar16;
        }
        param_4[2] = uVar6;
        uVar10 = (uint)(dVar14 * dVar16 + 0.5);
        uVar9 = (uint)(dVar11 * dVar19 + 0.5);
        *param_4 = (short)uVar10;
        param_4[1] = (short)uVar9;
        if (uVar1 == 2) {
          uVar10 = (uint)(dVar14 * (dVar12 - dVar16) + 0.5);
          uVar9 = (uint)(dVar11 * (dVar13 - dVar19) + 0.5);
          *param_4 = (short)uVar10;
          param_4[1] = (short)uVar9;
        }
        ecLog(1,1,"DEBUG","[ECHIDTouchDevice]:transform out x=%d,y=%d,case=3-%d",uVar10 & 0xffff,
              uVar9 & 0xffff,uVar1);
        return 1;
      }
    }
    return 0;
  }
  ecLog(dVar18,dVar19,1,3,&DAT_003e7808,
        "[ECHIDTouchDevice]:XYtransformToPhone parameter check,mCarWidth=%d,mCarHeight=%d,mPhoneWidth=%d,mPhoneHeight=%d"
       );
  return 0;
}

