// 功能：LicenseManager：读取 ClientSetContent。
// 名称：getClientSetContent
// 地址：0x12c620
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::getClientSetContent(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string&, bool) */

undefined4
CarbitECSDK::LicenseManager::getClientSetContent
          (string *param_1,string *param_2,string *param_3,bool param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  size_t sVar5;
  uchar *puVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 local_e0;
  int local_c8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  byte *local_a0;
  size_t local_9c;
  byte local_98 [16];
  uint *local_88;
  size_t local_84;
  uint local_80 [4];
  undefined1 *local_70;
  undefined4 local_6c;
  undefined1 local_68 [16];
  uchar *local_58;
  uint local_54;
  uchar local_50 [16];
  uint *local_40;
  size_t local_3c;
  uint local_38 [5];

  ecLog(1,1,"DEBUG","[LicenseManager]getClientContent");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)mLicenseFileMutex);
  if (iVar2 != 0) {
LAB_0012c9f8:
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_ac = 0;
  local_b0 = 0;
  local_a8 = 0;
  uStack_a4 = 0;
  local_9c = 0;
  local_98[0] = 0;
  local_84 = 0;
  local_80[0] = local_80[0] & 0xffffff00;
  local_6c = 0;
  local_68[0] = 0;
  local_54 = 0;
  local_50[0] = '\0';
  local_a0 = local_98;
  local_88 = local_80;
  local_70 = local_68;
  local_58 = local_50;
  iVar2 = getLicenseContent(param_1,(string *)&local_70);
  if (iVar2 != 0) {
    iVar2 = aesDecryptBase64String(param_2,(string *)&local_70,(string *)&local_58);
    if (iVar2 == 0) {
      uVar3 = std::__cxx11::string::find_first_of((string *)&local_58,":",0,1);
      if (uVar3 == 0xffffffff) {
        ecLog(1,3,&DAT_0029ecec,"[LicenseManager]getClientContent no times content");
        local_c8 = 0;
      }
      else {
        uVar7 = uVar3;
        if (local_54 < uVar3) {
          uVar7 = local_54;
        }
        local_40 = local_38;
        FUN_0012b050(&local_40,local_58,local_58 + uVar7);
        piVar4 = __errno_location();
        puVar1 = local_40;
        iVar2 = *piVar4;
        *piVar4 = 0;
        local_c8 = strtol((char *)local_40,(char **)&local_b4,10);
        if (puVar1 == local_b4) {
          iVar2 = std::__throw_invalid_argument("stoi");
          goto LAB_0012c9f8;
        }
        if (*piVar4 == 0x22) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range("stoi");
        }
        if (*piVar4 == 0) {
          *piVar4 = iVar2;
        }
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        if (0x95 < local_c8) {
          ecLog(1,3,&DAT_0029ecec,
                "[LicenseManager]getClientContent read times over, please connect network validation certificate"
               );
          local_e0 = 1;
          goto LAB_0012c758;
        }
        uVar7 = uVar3 + 1;
        if (uVar3 == 0xfffffffe) {
          local_54 = 0;
          *local_58 = '\0';
        }
        else if (uVar7 != 0) {
          uVar3 = local_54;
          if (uVar7 <= local_54) {
            uVar3 = uVar7;
          }
          std::__cxx11::string::_M_erase((string *)&local_58,0,uVar3);
        }
      }
      if (local_54 < 0x21) {
        puVar6 = local_58 + local_54;
      }
      else {
        puVar6 = local_58 + 0x20;
      }
      local_40 = local_38;
      FUN_0012b050(&local_40,local_58,puVar6);
      uVar3 = local_80[0];
      puVar1 = local_88;
      if (local_40 == local_38) {
        sVar5 = local_3c;
        if (local_3c != 0) {
          if (local_3c == 1) {
            *(undefined1 *)local_88 = (undefined1)local_38[0];
            sVar5 = local_3c;
          }
          else {
            memcpy(local_88,local_38,local_3c);
            sVar5 = local_3c;
          }
        }
        *(undefined1 *)((int)local_88 + sVar5) = 0;
        local_84 = sVar5;
      }
      else {
        local_88 = local_40;
        local_84 = local_3c;
        if ((puVar1 == local_80) || (local_80[0] = local_38[0], puVar1 == (uint *)0x0)) {
          local_80[0] = local_38[0];
          local_40 = local_38;
        }
        else {
          local_40 = puVar1;
          local_38[0] = uVar3;
        }
      }
      local_3c = 0;
      *(undefined1 *)local_40 = 0;
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_54 == 0x20) {
        local_54 = 0;
        *local_58 = '\0';
      }
      else {
        std::__cxx11::string::_M_erase((string *)&local_58,0,0x20);
      }
      uVar3 = std::__cxx11::string::find((string *)&local_58,'\0',0);
      if (uVar3 != 0xffffffff) {
        uVar7 = local_54 - uVar3;
        if (local_54 < uVar3) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                     uVar3,local_54);
        }
        if (uVar7 == 0xffffffff) {
          local_58[uVar3] = '\0';
          local_54 = uVar3;
        }
        else if (uVar7 != 0) {
          std::__cxx11::string::_M_erase((string *)&local_58,uVar3,uVar7);
        }
      }
      MD5(local_58,local_54,(uchar *)&local_b0);
      pbVar9 = (byte *)((int)&local_b4 + 3);
      do {
        pbVar9 = pbVar9 + 1;
        local_40 = (uint *)((uint)local_40 & 0xff000000);
        sprintf((char *)&local_40,"%02x",(uint)*pbVar9);
        sVar5 = strlen((char *)&local_40);
        if (0x7fffffff - local_9c < sVar5) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_a0,(char *)&local_40,sVar5);
      } while ((byte *)((int)&uStack_a4 + 3) != pbVar9);
      pbVar8 = local_a0 + local_9c;
      for (pbVar9 = local_a0; pbVar8 != pbVar9; pbVar9 = pbVar9 + 1) {
        iVar2 = toupper((uint)*pbVar9);
        *pbVar9 = (byte)iVar2;
      }
      if ((local_84 == local_9c) &&
         ((local_9c == 0 || (iVar2 = memcmp(local_88,local_a0,local_9c), iVar2 == 0)))) {
        if (param_4) {
          writeClientSet(param_1,param_2,(string *)&local_58,local_c8 + 1);
        }
        std::__cxx11::string::_M_assign(param_3,(string *)&local_58);
        local_e0 = 0;
        goto LAB_0012c758;
      }
      ecLog(1,4,"ERROR","[LicenseManager]getClientSetContent file content key invalid");
    }
  }
  local_e0 = 0xffffffff;
LAB_0012c758:
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  if (local_a0 != local_98) {
    operator_delete(local_a0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseFileMutex);
  return local_e0;
}
