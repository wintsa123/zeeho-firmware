// 功能：EventManager：通知 MirrorChanged。
// rea decompile_all
// name: CarbitECSDK::EventManager::notifyMirrorChanged
// address: 0x244878
// body: available
// range: 0x244878-0x244c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x244ba8 to 0x1e5ee0 ecLog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::EventManager::notifyMirrorChanged() */

void __thiscall CarbitECSDK::EventManager::notifyMirrorChanged(EventManager *this)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  long lVar17;
  
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar17 = ECContext::getPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
  iVar9 = *(int *)(lVar17 + 0x2c);
  iVar10 = *(int *)(lVar17 + 0x30);
  iVar11 = *(int *)(lVar17 + 0x34);
  iVar12 = *(int *)(lVar17 + 0x3c);
  iVar13 = *(int *)(lVar17 + 8);
  uVar3 = *(uint *)(lVar17 + 0x1c);
  iVar6 = *(int *)(lVar17 + 0x20);
  iVar4 = *(int *)(lVar17 + 0x24);
  iVar7 = *(int *)(lVar17 + 0x28);
  iVar14 = *(int *)(lVar17 + 0x38);
  iVar5 = *(int *)(lVar17 + 0x40);
  iVar8 = *(int *)(lVar17 + 0x44);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  cVar15 = ECContext::isDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance);
  if (cVar15 != '\0') {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar15 = ECContext::isDisableBTHID(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar15 != '\0') {
      return;
    }
  }
  if ((iVar4 < 1 || iVar6 < 1) || (uVar3 & 0xfffffffd) == 4) {
    return;
  }
  if (uVar3 - 7 < 2) {
    ecLog(1,1,"DEBUG","[EventManager]notifyMirrorChanged return 1,info.mAppDisplayStatus=%d",uVar3);
    *(uint *)(this + 0xd4) = uVar3;
    return;
  }
  if (*(uint *)(this + 0xd4) == 7) {
    ecLog(1,1,"DEBUG","[EventManager]notifyMirrorChanged return 2,mLastDisplayStatus=%d");
    return;
  }
  bVar1 = uVar3 - 2 < 4;
  if (((!bVar1 && uVar3 != 0x2f) && (bVar1 || uVar3 - 0x2f != 1)) ||
     (*(uint *)(this + 0xd4) == uVar3)) {
    if ((iVar13 == *(int *)(this + 0xd0)) || (DAT_004f1ae4 == '\0')) {
      iVar16 = DAT_004f0ba0;
      goto LAB_00244a14;
    }
  }
  else {
    DAT_004f1ae4 = '\x01';
    DAT_004f0ba0 = 2;
    *(uint *)(this + 0xd4) = uVar3;
    iVar16 = 2;
    if (iVar13 == *(int *)(this + 0xd0)) {
LAB_00244a14:
      *(int *)(this + 0xd0) = iVar13;
      iVar2 = *(int *)(this + 0xd8) + 1;
      *(int *)(this + 0xd8) = iVar2;
      if (iVar2 < iVar16) {
        ecLog(1,1,"DEBUG",
              "[EventManager]notifyMirrorChanged return 4,mFilteRotationCnt < nMaxCnt ,info.mPhoneRotation=%d,mLastRotation=%d,mFilteRotationCnt=%d,info.mAppDisplayStatus=%d,mLastDisplayStatus=%d,nMaxCnt=%d,appStatusChanged=%d"
              ,iVar13,iVar13,iVar2,uVar3,*(undefined4 *)(this + 0xd4),iVar16,DAT_004f1ae4);
        return;
      }
      DAT_004f0ba0 = 0;
      DAT_004f1ae4 = 0;
      *(undefined4 *)(this + 0xd8) = 0;
      if (uVar3 == 5) {
        if ((*(int *)(this + 200) == iVar6) && (*(int *)(this + 0xcc) == iVar4)) {
          return;
        }
        ecLog(1,1,"DEBUG",
              "[EventManager]notifyMirrorChanged:mAppDisplayStatus=%d,mRealMirrorWidth=%d,mRealMirrorHeight=%d,mPhoneRotation=%d\n"
              ,5,iVar6,iVar4,iVar13);
        *(int *)(this + 200) = iVar6;
        *(int *)(this + 0xcc) = iVar4;
        *(int *)(this + 0xd0) = iVar13;
        *(undefined4 *)(this + 0xd4) = 5;
        return;
      }
      if (1 < uVar3 - 0x2f) {
        return;
      }
      if ((((iVar7 != *(int *)(this + 0xdc)) || (iVar9 != *(int *)(this + 0xe0))) ||
          (*(int *)(this + 0xe4) != iVar10)) || (*(int *)(this + 0xe8) != iVar11)) {
        ecLog(1,1,"DEBUG",
              "[EventManager]notifyMirrorChanged:mAppDisplayStatus=%d,mMirrorOverlayX=%d,mMirrorOverlayY=%d,mMirrorOverlayW=%d,mMirrorOverlayH=%d,mPhoneRotation=%d\n"
              ,uVar3,iVar7,iVar9,iVar10,iVar11,iVar13);
        *(int *)(this + 0xd0) = iVar13;
        *(uint *)(this + 0xd4) = uVar3;
        *(int *)(this + 0xdc) = iVar7;
        *(int *)(this + 0xe0) = iVar9;
        *(int *)(this + 0xe4) = iVar10;
        *(int *)(this + 0xe8) = iVar11;
      }
      if (((iVar14 == *(int *)(this + 0xec)) && (iVar12 == *(int *)(this + 0xf0))) &&
         ((*(int *)(this + 0xf4) == iVar5 && (*(int *)(this + 0xf8) == iVar8)))) {
        return;
      }
      ecLog(1,1,"DEBUG",
            "[EventManager]notifyMirrorChanged:mAppDisplayStatus=%d,mUncoveredAreaX=%d,mUncoveredAreaY=%d,mUncoveredAreaW=%d,mUncoveredAreaH=%d\n"
            ,uVar3,iVar14,iVar12,iVar5,iVar8);
      *(int *)(this + 0xec) = iVar14;
      *(int *)(this + 0xf0) = iVar12;
      *(int *)(this + 0xf4) = iVar5;
      *(int *)(this + 0xf8) = iVar8;
      return;
    }
  }
  *(int *)(this + 0xd0) = iVar13;
  *(uint *)(this + 0xd4) = uVar3;
  *(undefined4 *)(this + 0xd8) = 0;
  return;
}

