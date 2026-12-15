// 功能：实现 runRvCmd：解析输入并执行相应处理流程；调用 CarbitECSDK::RVMirror::runRvCmd、FUN_000f7d14、std::__throw_length_error、std::__cxx11::string::_M_append、operator_delete，使用字符串 "basic_string::append"，并访问全局量 LAB_000f8424，根据条件分支处理。
// 名称：runRvCmd
// 地址：0xf831c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::RVMirror::runRvCmd(std::__cxx11::string const&, std::__cxx11::string&) */

undefined4 CarbitECSDK::RVMirror::runRvCmd(string *param_1,string *param_2)

{
  string *psVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 *local_a0 [2];
  undefined1 auStack_98 [16];
  uint *local_88;
  uint local_84;
  uint local_80 [4];
  undefined1 *local_70;
  int local_6c;
  undefined1 auStack_68 [16];
  uint *local_58;
  size_t local_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint *local_40;
  uint local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_40 = &local_38;
  FUN_000f7d14((string *)&local_40,*(int *)(param_1 + 0x1c0),
               *(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1c4));
  if (local_3c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_40,"/",1);
  puVar2 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_40,*(char **)(param_1 + 0x1a8),*(uint *)(param_1 + 0x1ac));
  puVar6 = puVar2 + 2;
  if ((undefined4 *)*puVar2 == puVar6) {
    local_b0 = *puVar6;
    uStack_ac = puVar2[3];
    uStack_a8 = puVar2[4];
    uStack_a4 = puVar2[5];
    local_b8 = &local_b0;
  }
  else {
    local_b0 = puVar2[2];
    local_b8 = (undefined4 *)*puVar2;
  }
  iVar4 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar6;
  puVar2[1] = 0;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_a0[0] = auStack_98;
  FUN_000f7d14((string *)local_a0,"");
  uVar7 = 0;
  local_84 = 0;
  local_80[0] = local_80[0] & 0xffffff00;
  local_88 = local_80;
  do {
    iVar3 = std::__cxx11::string::find(param_2,";",uVar7,1);
    if (iVar3 == -1) {
      uVar5 = *(uint *)(param_2 + 4);
      if (uVar5 < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar7,uVar5);
      }
      local_40 = &local_38;
      FUN_000f7d14((string *)&local_40,*(int *)param_2 + uVar7,uVar5 + *(int *)param_2);
      uVar7 = local_80[0];
      puVar8 = local_88;
      if (local_40 == &local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            *(undefined1 *)local_88 = (undefined1)local_38;
          }
          else {
            memcpy(local_88,&local_38,local_3c);
          }
        }
        *(undefined1 *)((int)local_88 + local_3c) = 0;
        local_84 = local_3c;
      }
      else {
        local_88 = local_40;
        local_84 = local_3c;
        if ((puVar8 == local_80) || (local_80[0] = local_38, puVar8 == (uint *)0x0)) {
          local_80[0] = local_38;
          local_40 = &local_38;
        }
        else {
          local_40 = puVar8;
          local_38 = uVar7;
        }
      }
      local_3c = 0;
      *(undefined1 *)local_40 = 0;
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      uVar7 = *(uint *)(param_2 + 4);
    }
    else {
      if (*(uint *)(param_2 + 4) < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar7);
      }
      uVar5 = *(uint *)(param_2 + 4) - uVar7;
      if (iVar3 - uVar7 < uVar5) {
        uVar5 = iVar3 - uVar7;
      }
      local_58 = &local_50;
      FUN_000f7d14(&local_58,*(int *)param_2 + uVar7,*(int *)param_2 + uVar7 + uVar5);
      uVar7 = local_80[0];
      puVar8 = local_88;
      if (local_58 == &local_50) {
        if (local_54 != 0) {
          if (local_54 != 1) {
            memcpy(local_88,&local_50,local_54);
            local_84 = local_54;
            *(undefined1 *)((int)local_88 + local_54) = 0;
            goto LAB_000f8424;
          }
          *(undefined1 *)local_88 = (undefined1)local_50;
        }
        local_84 = local_54;
        *(undefined1 *)((int)local_88 + local_54) = 0;
      }
      else {
        local_88 = local_58;
        local_84 = local_54;
        if ((puVar8 == local_80) || (local_80[0] = local_50, puVar8 == (uint *)0x0)) {
          local_80[0] = local_50;
          local_58 = &local_50;
        }
        else {
          local_58 = puVar8;
          local_50 = uVar7;
        }
      }
LAB_000f8424:
      local_54 = 0;
      *(undefined1 *)local_58 = 0;
      if (local_58 != &local_50) {
        operator_delete(local_58);
      }
      uVar7 = iVar3 + 1;
    }
    local_70 = auStack_68;
    FUN_000f7d14((string *)&local_70,local_b8,iVar4 + (int)local_b8);
    if (local_6c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_70," ",1);
    puVar2 = (undefined4 *)
             std::__cxx11::string::_M_append((string *)&local_70,(char *)local_88,local_84);
    puVar8 = puVar2 + 2;
    if ((uint *)*puVar2 == puVar8) {
      local_50 = *puVar8;
      uStack_4c = puVar2[3];
      uStack_48 = puVar2[4];
      uStack_44 = puVar2[5];
      local_58 = &local_50;
    }
    else {
      local_50 = puVar2[2];
      local_58 = (uint *)*puVar2;
    }
    local_54 = puVar2[1];
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = puVar8;
    puVar2[1] = 0;
    if (local_54 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar2 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_58,";",1);
    puVar8 = puVar2 + 2;
    local_40 = (uint *)*puVar2;
    if (local_40 == puVar8) {
      local_38 = *puVar8;
      uStack_34 = puVar2[3];
      uStack_30 = puVar2[4];
      uStack_2c = puVar2[5];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar2[2];
    }
    local_3c = puVar2[1];
    *puVar2 = puVar8;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    std::__cxx11::string::_M_append((string *)local_a0,(char *)local_40,local_3c);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (local_70 != auStack_68) {
      operator_delete(local_70);
    }
    if (*(uint *)(param_2 + 4) <= uVar7) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
      std::operator+((char *)&local_40,(string *)"shell ");
      DeviceManager::exeCommand(psVar1,(string *)&local_40);
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_88 != local_80) {
        operator_delete(local_88);
      }
      if (local_a0[0] != auStack_98) {
        operator_delete(local_a0[0]);
      }
      if (local_b8 != &local_b0) {
        operator_delete(local_b8);
      }
      return 0;
    }
  } while( true );
}
