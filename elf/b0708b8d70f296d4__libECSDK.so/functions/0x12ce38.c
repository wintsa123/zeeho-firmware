// 功能：实现 decryptLicense：处理相关业务逻辑；调用 CarbitECSDK::LicenseManager::decryptLicense、Json::Reader::Reader、FUN_0012b050、__gnu_cxx::__to_xstring<std::__cxx11::string,char>、std::__cxx11::string::_M_replace，使用字符串 "carbit_license_"，并访问全局量 DAT_00000010，根据条件分支处理。
// 名称：decryptLicense
// 地址：0x12ce38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::LicenseManager::decryptLicense(std::__cxx11::string&, std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::decryptLicense(LicenseManager *this,string *param_1,string *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  string *psVar4;
  size_t sVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar9;
  int *piVar8;
  int iVar10;
  uint uVar11;
  string *psVar12;
  string *local_1a4;
  undefined4 local_1a0;
  undefined1 *local_17c;
  uint local_178;
  undefined1 local_174 [16];
  undefined1 *local_164;
  undefined4 local_160;
  undefined1 local_15c [16];
  uint *local_14c;
  uint local_148;
  uint local_144 [4];
  string *local_134;
  uint local_130;
  uint local_12c [4];
  string *local_11c;
  size_t local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined1 auStack_fc [56];
  void *local_c4 [5];
  undefined4 *local_b0;
  int local_a0;
  void *local_9c;
  int local_94;
  int local_8c;
  int *local_88;
  int local_84;
  int iStack_80;
  int *local_78;
  undefined1 *local_74;
  undefined1 auStack_6c [36];
  undefined1 *local_48;
  undefined1 auStack_40 [28];

  Json::Reader::Reader((Reader *)local_c4);
  local_178 = 0;
  local_174[0] = 0;
  local_160 = 0;
  local_15c[0] = 0;
  local_17c = local_174;
  local_164 = local_15c;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar4 = Singleton<CarbitECSDK::ECContext>::sInstance;
  local_14c = local_144;
  FUN_0012b050((string *)&local_14c,"carbit_license_","");
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)&local_134,(uint)vsnprintf,&DAT_00000010,
             "%d",*(undefined4 *)(this + 0xc0));
  if (local_14c == local_144) {
    local_144[0] = 0xf;
  }
  if (local_144[0] < local_148 + local_130) {
    if (local_134 == (string *)local_12c) {
      uVar11 = 0xf;
    }
    else {
      uVar11 = local_12c[0];
    }
    if (uVar11 < local_148 + local_130) goto LAB_0012cf04;
    puVar2 = (undefined4 *)
             std::__cxx11::string::_M_replace((string *)&local_134,0,0,(char *)local_14c,local_148);
  }
  else {
LAB_0012cf04:
    puVar2 = (undefined4 *)
             std::__cxx11::string::_M_append((string *)&local_14c,(char *)local_134,local_130);
  }
  local_1a4 = (string *)local_12c;
  psVar12 = (string *)(puVar2 + 2);
  local_11c = (string *)*puVar2;
  if (local_11c == psVar12) {
    local_114 = *(undefined4 *)psVar12;
    uStack_110 = puVar2[3];
    uStack_10c = puVar2[4];
    uStack_108 = puVar2[5];
    local_11c = (string *)&local_114;
  }
  else {
    local_114 = puVar2[2];
  }
  local_118 = puVar2[1];
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = psVar12;
  ECContext::getWorkspace((ECContext *)&local_104,psVar4);
  iVar3 = getLicenseContent((string *)&local_104,(string *)&local_164);
  if (local_104 != auStack_fc) {
    operator_delete(local_104);
  }
  if (local_11c != (string *)&local_114) {
    operator_delete(local_11c);
  }
  if (local_134 != local_1a4) {
    operator_delete(local_134);
  }
  if (local_14c != local_144) {
    operator_delete(local_14c);
  }
  if (iVar3 == 0) {
    ecLog(1,4,"ERROR","[LicenseManager]verifyLicense: getLicenseContent failed");
  }
  else {
    iVar3 = decryptBase64String(this,(string *)&local_164,(string *)&local_17c);
    if (iVar3 == 0) {
      local_14c = local_144;
      FUN_0012b050((string *)&local_14c,":","");
      uVar11 = std::__cxx11::string::find((string *)&local_17c,(char *)local_14c,0,local_148);
      if ((-1 < (int)uVar11) &&
         (iVar3 = std::__cxx11::string::find((string *)&local_17c,".",uVar11,1), -1 < iVar3)) {
        uVar11 = std::__cxx11::string::find_first_of
                           ((string *)&local_17c,(char *)local_14c,0,local_148);
        if (-1 < (int)uVar11) {
          if (local_178 < uVar11) {
            uVar11 = local_178;
          }
          local_134 = local_1a4;
          FUN_0012b050((string *)&local_134,local_17c,local_17c + uVar11);
          psVar4 = *(string **)param_2;
          if (local_134 == local_1a4) {
            if (local_130 != 0) {
              if (local_130 == 1) {
                *psVar4 = local_12c[0]._0_1_;
                psVar4 = *(string **)param_2;
              }
              else {
                memcpy(psVar4,local_1a4,local_130);
                psVar4 = *(string **)param_2;
              }
            }
            *(uint *)(param_2 + 4) = local_130;
            psVar4[local_130] = (string)0x0;
          }
          else {
            if (psVar4 == param_2 + 8) {
              *(string **)param_2 = local_134;
              *(uint *)(param_2 + 4) = local_130;
              *(uint *)(param_2 + 8) = local_12c[0];
            }
            else {
              *(string **)param_2 = local_134;
              *(uint *)(param_2 + 4) = local_130;
              uVar11 = *(uint *)(param_2 + 8);
              *(uint *)(param_2 + 8) = local_12c[0];
              if (psVar4 != (string *)0x0) {
                local_134 = psVar4;
                local_12c[0] = uVar11;
                goto LAB_0012d144;
              }
            }
            local_134 = local_1a4;
          }
LAB_0012d144:
          local_1a4 = (string *)local_12c;
          local_130 = 0;
          *local_134 = (string)0x0;
          if (local_134 != local_1a4) {
            operator_delete(local_134);
          }
        }
        local_104 = (undefined1 *)((uint)local_104 & 0xffff0000);
        memset((void *)((int)&local_104 + 2),0,0x3e);
        snprintf((char *)&local_104,0x40,":%d.",*(undefined4 *)(this + 0xc0));
        sVar5 = strlen((char *)&local_104);
        iVar3 = std::__cxx11::string::find((string *)&local_17c,(char *)&local_104,0,sVar5);
        if (iVar3 != -1) {
          sVar5 = strlen((char *)&local_104);
          uVar11 = sVar5 + iVar3;
          if (local_178 < uVar11) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::substr",uVar11);
          }
          local_11c = (string *)&local_114;
          FUN_0012b050(&local_11c,local_17c + uVar11,local_17c + local_178);
          psVar4 = *(string **)param_1;
          if (local_11c == (string *)&local_114) {
            if (local_118 != 0) {
              if (local_118 == 1) {
                *psVar4 = local_114._0_1_;
                psVar4 = *(string **)param_1;
              }
              else {
                memcpy(psVar4,(string *)&local_114,local_118);
                psVar4 = *(string **)param_1;
              }
            }
            *(size_t *)(param_1 + 4) = local_118;
            psVar4[local_118] = (string)0x0;
          }
          else {
            if (psVar4 == param_1 + 8) {
              *(string **)param_1 = local_11c;
              *(size_t *)(param_1 + 4) = local_118;
              *(undefined4 *)(param_1 + 8) = local_114;
            }
            else {
              *(string **)param_1 = local_11c;
              *(size_t *)(param_1 + 4) = local_118;
              uVar6 = *(undefined4 *)(param_1 + 8);
              *(undefined4 *)(param_1 + 8) = local_114;
              if (psVar4 != (string *)0x0) {
                local_11c = psVar4;
                local_114 = uVar6;
                goto LAB_0012d1e0;
              }
            }
            local_11c = (string *)&local_114;
          }
LAB_0012d1e0:
          local_118 = 0;
          *local_11c = (string)0x0;
          if (local_11c != (string *)&local_114) {
            operator_delete(local_11c);
          }
          if (local_14c != local_144) {
            operator_delete(local_14c);
          }
          ecLog(1,1,"DEBUG","[LicenseManager]decryptLicense: sn %s, uuid %s",*(undefined4 *)param_2,
                *(undefined4 *)param_1);
          local_1a0 = 0;
          goto LAB_0012cfbc;
        }
      }
      if (local_14c != local_144) {
        operator_delete(local_14c);
      }
    }
    else {
      ecLog(1,4,"ERROR","[LicenseManager]verifyLicense: failed to decryptData");
    }
  }
  local_1a0 = 0xfffffffd;
LAB_0012cfbc:
  if (local_164 != local_15c) {
    operator_delete(local_164);
  }
  if (local_17c != local_174) {
    operator_delete(local_17c);
  }
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_74 != auStack_6c) {
    operator_delete(local_74);
  }
  piVar1 = local_78;
  piVar7 = local_88;
  if (local_88 + 1 < local_78) {
    piVar8 = local_88 + 1;
    do {
      piVar9 = piVar8 + 1;
      iVar3 = *piVar8;
      iVar10 = iVar3 + 0x1e0;
      do {
        if (*(void **)(iVar3 + 0xc) != (void *)(iVar3 + 0x14)) {
          operator_delete(*(void **)(iVar3 + 0xc));
        }
        iVar3 = iVar3 + 0x28;
      } while (iVar10 != iVar3);
      piVar8 = piVar9;
    } while (piVar9 < piVar1);
  }
  iVar3 = local_94;
  if (piVar7 == piVar1) {
    for (; iVar3 != local_84; iVar3 = iVar3 + 0x28) {
      if (*(void **)(iVar3 + 0xc) != (void *)(iVar3 + 0x14)) {
        operator_delete(*(void **)(iVar3 + 0xc));
      }
    }
  }
  else {
    for (; iVar10 = iStack_80, iVar3 != local_8c; iVar3 = iVar3 + 0x28) {
      if (*(void **)(iVar3 + 0xc) != (void *)(iVar3 + 0x14)) {
        operator_delete(*(void **)(iVar3 + 0xc));
      }
    }
    for (; local_84 != iVar10; iVar10 = iVar10 + 0x28) {
      if (*(void **)(iVar10 + 0xc) != (void *)(iVar10 + 0x14)) {
        operator_delete(*(void **)(iVar10 + 0xc));
      }
    }
  }
  if (local_9c != (void *)0x0) {
    for (piVar7 = local_88; piVar7 < local_78 + 1; piVar7 = piVar7 + 1) {
      operator_delete((void *)*piVar7);
    }
    operator_delete(local_9c);
  }
  if (local_c4[0] != (void *)0x0) {
    for (puVar2 = local_b0; puVar2 < (undefined4 *)(local_a0 + 4); puVar2 = puVar2 + 1) {
      operator_delete((void *)*puVar2);
    }
    operator_delete(local_c4[0]);
  }
  return local_1a0;
}
