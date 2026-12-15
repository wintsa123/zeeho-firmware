// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00251834
// address: 0x251834
// body: available
// range: 0x251834-0x251837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00251834(string *param_1,string *param_2,string *param_3,char param_4)

{
  byte *pbVar1;
  int iVar2;
  ulong *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  size_t sVar8;
  long *plVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  int iStack_e0;
  ulong *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  byte *pbStack_a0;
  size_t sStack_98;
  byte abStack_90 [16];
  ulong *puStack_80;
  size_t sStack_78;
  ulong auStack_70 [2];
  undefined1 *puStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  uchar *puStack_40;
  ulong uStack_38;
  uchar auStack_30 [16];
  ulong *puStack_20;
  size_t sStack_18;
  ulong auStack_10 [2];
  
  ecLog(1,1,"DEBUG","[LicenseManager]getClientContent");
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)CarbitECSDK::LicenseManager::mLicenseFileMutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  puStack_40 = auStack_30;
  uStack_38 = 0;
  pbStack_a0 = abStack_90;
  puStack_80 = auStack_70;
  puStack_60 = auStack_50;
  uStack_b0 = 0;
  uStack_a8 = 0;
  sStack_98 = 0;
  abStack_90[0] = 0;
  sStack_78 = 0;
  auStack_70[0] = auStack_70[0] & 0xffffffffffffff00;
  uStack_58 = 0;
  auStack_50[0] = 0;
  auStack_30[0] = '\0';
  cVar4 = CarbitECSDK::LicenseManager::getLicenseContent(param_1,(string *)&puStack_60);
  if ((cVar4 != '\0') &&
     (iVar5 = CarbitECSDK::LicenseManager::aesDecryptBase64String
                        (param_2,(string *)&puStack_60,(string *)&puStack_40), iVar5 == 0)) {
    iVar5 = std::__cxx11::string::find_first_of((string *)&puStack_40,":",0,1);
    uVar11 = (ulong)iVar5;
    if (uVar11 != 0xffffffffffffffff) {
      puStack_20 = auStack_10;
      if (uStack_38 < uVar11) {
        uVar11 = uStack_38;
      }
      FUN_0024f5c8(&puStack_20,puStack_40,puStack_40 + uVar11);
      piVar6 = __errno_location();
      puVar3 = puStack_20;
      iVar2 = *piVar6;
      *piVar6 = 0;
      lVar7 = strtol((char *)puStack_20,(char **)&puStack_b8,10);
      if (puVar3 == puStack_b8) {
        std::__throw_invalid_argument("stoi");
      }
      else if ((*piVar6 != 0x22) && (lVar7 + 0x80000000U < 0x100000000)) {
        iStack_e0 = (int)lVar7;
        if (*piVar6 == 0) {
          *piVar6 = iVar2;
        }
        if (puStack_20 != auStack_10) {
          operator_delete(puStack_20);
        }
        if (0x95 < lVar7) {
          ecLog(1,3,&DAT_003e7808,
                "[LicenseManager]getClientContent read times over, please connect network validation certificate"
               );
          uVar14 = 1;
          goto LAB_00251a0c;
        }
        uVar11 = (ulong)(iVar5 + 1);
        if (uVar11 == 0xffffffffffffffff) {
          uStack_38 = 0;
          *puStack_40 = '\0';
        }
        else if (uVar11 != 0) {
          if (uStack_38 < uVar11) {
            uVar11 = uStack_38;
          }
          std::__cxx11::string::_M_erase((string *)&puStack_40,0,uVar11);
        }
        goto LAB_00251ad0;
      }
      auVar15 = std::__throw_out_of_range("stoi");
      if (auVar15._8_8_ != 1) {
        if (puStack_40 != auStack_30) {
          operator_delete(puStack_40);
        }
        if (puStack_60 != auStack_50) {
          operator_delete(puStack_60);
        }
        if (puStack_80 != auStack_70) {
          operator_delete(puStack_80);
        }
        if (pbStack_a0 != abStack_90) {
          operator_delete(pbStack_a0);
        }
        pthread_mutex_unlock((pthread_mutex_t *)CarbitECSDK::LicenseManager::mLicenseFileMutex);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(auVar15._0_8_);
      }
      plVar9 = (long *)__cxa_begin_catch();
      uVar10 = (**(code **)(*plVar9 + 0x10))();
      ecLog(1,4,"ERROR","[LicenseManager]getClientContent times to i error = %s",uVar10);
      __cxa_end_catch();
      uVar14 = 0xffffffff;
      goto LAB_00251a0c;
    }
    ecLog(1,3,&DAT_003e7808,"[LicenseManager]getClientContent no times content");
    iStack_e0 = 0;
LAB_00251ad0:
    uVar11 = uStack_38;
    if (0x20 < uStack_38) {
      uVar11 = 0x20;
    }
    puStack_20 = auStack_10;
    FUN_0024f5c8(&puStack_20,puStack_40,puStack_40 + uVar11);
    uVar11 = auStack_70[0];
    puVar3 = puStack_80;
    if (puStack_20 == auStack_10) {
      sVar8 = sStack_18;
      if (sStack_18 != 0) {
        if (sStack_18 == 1) {
          *(undefined1 *)puStack_80 = (undefined1)auStack_10[0];
          sVar8 = sStack_18;
        }
        else {
          memcpy(puStack_80,puStack_20,sStack_18);
          sVar8 = sStack_18;
        }
      }
      *(undefined1 *)((long)puStack_80 + sVar8) = 0;
      sStack_78 = sVar8;
    }
    else {
      if (puStack_80 != auStack_70) {
        puStack_80 = puStack_20;
        sStack_78 = sStack_18;
        auStack_70[0] = auStack_10[0];
        if (puVar3 != (ulong *)0x0) {
          puStack_20 = puVar3;
          auStack_10[0] = uVar11;
          goto LAB_00251b30;
        }
      }
      auStack_70[0] = auStack_10[0];
      sStack_78 = sStack_18;
      puStack_80 = puStack_20;
      puStack_20 = auStack_10;
    }
LAB_00251b30:
    sStack_18 = 0;
    *(undefined1 *)puStack_20 = 0;
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
    if (puStack_40 + 0x20 == puStack_40 + uStack_38) {
      uStack_38 = 0;
      *puStack_40 = '\0';
    }
    else {
      std::__cxx11::string::_M_erase((string *)&puStack_40,0,0x20);
    }
    iVar5 = std::__cxx11::string::find((string *)&puStack_40,'\0',0);
    uVar11 = (ulong)iVar5;
    if (uVar11 != 0xffffffffffffffff) {
      uVar12 = uStack_38 - uVar11;
      if (uStack_38 < uVar11) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar11,uStack_38);
      }
      if (uVar12 == 0xffffffffffffffff) {
        puStack_40[uVar11] = '\0';
        uStack_38 = uVar11;
      }
      else if (uVar12 != 0) {
        std::__cxx11::string::_M_erase((string *)&puStack_40,uVar11,uVar12);
      }
    }
    MD5(puStack_40,uStack_38,(uchar *)&uStack_b0);
    lVar7 = 0;
    do {
      puStack_20 = (ulong *)((ulong)puStack_20 & 0xffffffffff000000);
      sprintf((char *)&puStack_20,"%02x",(ulong)*(byte *)((long)&uStack_b0 + lVar7));
      sVar8 = strlen((char *)&puStack_20);
      if (0x7fffffffffffffff - sStack_98 < sVar8) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&pbStack_a0,(char *)&puStack_20,sVar8);
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x10);
    pbVar1 = pbStack_a0 + sStack_98;
    for (pbVar13 = pbStack_a0; pbVar1 != pbVar13; pbVar13 = pbVar13 + 1) {
      iVar5 = toupper((uint)*pbVar13);
      *pbVar13 = (byte)iVar5;
    }
    if ((sStack_78 == sStack_98) &&
       ((sStack_98 == 0 || (iVar5 = memcmp(puStack_80,pbStack_a0,sStack_98), iVar5 == 0)))) {
      if (param_4 != '\0') {
        CarbitECSDK::LicenseManager::writeClientSet
                  (param_1,param_2,(string *)&puStack_40,iStack_e0 + 1);
      }
      std::__cxx11::string::_M_assign(param_3,(string *)&puStack_40);
      uVar14 = 0;
      goto LAB_00251a0c;
    }
    ecLog(1,4,"ERROR","[LicenseManager]getClientSetContent file content key invalid");
  }
  uVar14 = 0xffffffff;
LAB_00251a0c:
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  if (puStack_60 != auStack_50) {
    operator_delete(puStack_60);
  }
  if (puStack_80 != auStack_70) {
    operator_delete(puStack_80);
  }
  if (pbStack_a0 != abStack_90) {
    operator_delete(pbStack_a0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)CarbitECSDK::LicenseManager::mLicenseFileMutex);
  return uVar14;
}

