// 功能：实现 ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>、std::__cxx11::string::_M_construct<char_const*>、std::__cxx11::string::_M_co…
// 名称：ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>
// 地址：0x6f0f4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::__cxx11::string
   google::protobuf::compiler::python::Generator::ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>(google::protobuf::EnumDescriptor
   const&) const */

EnumDescriptor *
google::protobuf::compiler::python::Generator::
ModuleLevelDescriptorName<google::protobuf::EnumDescriptor>(EnumDescriptor *param_1)

{
  undefined4 *puVar1;
  EnumDescriptor *pEVar2;
  int in_r1;
  int iVar3;
  undefined4 *in_r2;
  int *piVar4;
  EnumDescriptor *pEVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 *local_70;
  int local_6c;
  undefined1 auStack_68 [16];
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  EnumDescriptor *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_70 = auStack_68;
  std::__cxx11::string::_M_construct<char_const*>(&local_70,"_","",0);
  piVar4 = (int *)*in_r2;
  pEVar5 = param_1 + 8;
  *(EnumDescriptor **)param_1 = pEVar5;
  iVar3 = *piVar4;
  std::__cxx11::string::_M_construct<char*>(param_1,iVar3,piVar4[1] + iVar3,0);
  puVar9 = (undefined4 *)in_r2[3];
  if (puVar9 != (undefined4 *)0x0) {
    do {
      std::operator+((string *)&local_58,(string *)*puVar9);
      puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,*(uint *)param_1);
      pEVar2 = (EnumDescriptor *)(puVar1 + 2);
      if ((EnumDescriptor *)*puVar1 == pEVar2) {
        local_38 = *(undefined4 *)pEVar2;
        uStack_34 = puVar1[3];
        uStack_30 = puVar1[4];
        uStack_2c = puVar1[5];
        local_40 = (EnumDescriptor *)&local_38;
      }
      else {
        local_38 = puVar1[2];
        local_40 = (EnumDescriptor *)*puVar1;
      }
      local_3c = puVar1[1];
      *puVar1 = pEVar2;
      *(undefined1 *)(puVar1 + 2) = 0;
      pEVar2 = *(EnumDescriptor **)param_1;
      puVar1[1] = 0;
      if (local_40 == (EnumDescriptor *)&local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            *pEVar2 = local_38._0_1_;
            pEVar2 = *(EnumDescriptor **)param_1;
          }
          else {
            memcpy(pEVar2,(EnumDescriptor *)&local_38,local_3c);
            pEVar2 = *(EnumDescriptor **)param_1;
          }
        }
        *(size_t *)(param_1 + 4) = local_3c;
        pEVar2[local_3c] = (EnumDescriptor)0x0;
      }
      else {
        *(EnumDescriptor **)param_1 = local_40;
        *(size_t *)(param_1 + 4) = local_3c;
        if (pEVar5 == pEVar2) {
          *(undefined4 *)(param_1 + 8) = local_38;
        }
        else {
          uVar8 = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 8) = local_38;
          if (pEVar2 != (EnumDescriptor *)0x0) {
            local_40 = pEVar2;
            local_38 = uVar8;
            goto LAB_0006f16e;
          }
        }
        local_40 = (EnumDescriptor *)&local_38;
      }
LAB_0006f16e:
      local_3c = 0;
      *local_40 = (EnumDescriptor)0x0;
      if (local_40 != (EnumDescriptor *)&local_38) {
        operator_delete(local_40);
      }
      if (local_58 != &local_50) {
        operator_delete(local_58);
      }
      puVar9 = (undefined4 *)puVar9[3];
    } while (puVar9 != (undefined4 *)0x0);
  }
  if (local_70 != auStack_68) {
    operator_delete(local_70);
  }
  iVar6 = *(int *)param_1;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 + iVar6 != iVar6) {
    pbVar7 = (byte *)(iVar6 + -1);
    do {
      pbVar7 = pbVar7 + 1;
      if (*pbVar7 - 0x61 < 0x1a) {
        *pbVar7 = *pbVar7 - 0x20;
      }
    } while (pbVar7 != (byte *)(iVar3 + iVar6 + -1));
  }
  std::operator+((char *)&local_40,(string *)0x75050);
  pEVar2 = *(EnumDescriptor **)param_1;
  if (local_40 == (EnumDescriptor *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pEVar2 = local_38._0_1_;
        pEVar2 = *(EnumDescriptor **)param_1;
      }
      else {
        memcpy(pEVar2,(EnumDescriptor *)&local_38,local_3c);
        pEVar2 = *(EnumDescriptor **)param_1;
      }
    }
    *(size_t *)(param_1 + 4) = local_3c;
    pEVar2[local_3c] = (EnumDescriptor)0x0;
  }
  else {
    *(EnumDescriptor **)param_1 = local_40;
    *(size_t *)(param_1 + 4) = local_3c;
    if (pEVar5 == pEVar2) {
      *(undefined4 *)(param_1 + 8) = local_38;
    }
    else {
      uVar8 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_38;
      if (pEVar2 != (EnumDescriptor *)0x0) {
        local_40 = pEVar2;
        local_38 = uVar8;
        goto LAB_0006f270;
      }
    }
    local_40 = (EnumDescriptor *)&local_38;
  }
LAB_0006f270:
  local_3c = 0;
  *local_40 = (EnumDescriptor)0x0;
  if (local_40 != (EnumDescriptor *)&local_38) {
    operator_delete(local_40);
  }
  if (*(undefined4 **)(in_r1 + 8) == (undefined4 *)in_r2[2]) {
    return param_1;
  }
  FUN_00068cb0(&local_70,*(undefined4 *)in_r2[2]);
  if (local_6c == 0x3fffffff) {
    std::__throw_length_error("basic_string::append");
    if (*(EnumDescriptor **)param_1 != pEVar5) {
      operator_delete(*(EnumDescriptor **)param_1);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  puVar9 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,0x708cc);
  puVar1 = puVar9 + 2;
  if ((undefined4 *)*puVar9 == puVar1) {
    local_50 = *puVar1;
    uStack_4c = puVar9[3];
    uStack_48 = puVar9[4];
    uStack_44 = puVar9[5];
    local_58 = &local_50;
  }
  else {
    local_50 = puVar9[2];
    local_58 = (undefined4 *)*puVar9;
  }
  local_54 = puVar9[1];
  *puVar9 = puVar1;
  puVar9[1] = 0;
  *(undefined1 *)(puVar9 + 2) = 0;
  puVar9 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,*(uint *)param_1);
  pEVar2 = (EnumDescriptor *)(puVar9 + 2);
  if ((EnumDescriptor *)*puVar9 == pEVar2) {
    local_38 = *(undefined4 *)pEVar2;
    uStack_34 = puVar9[3];
    uStack_30 = puVar9[4];
    uStack_2c = puVar9[5];
    local_40 = (EnumDescriptor *)&local_38;
  }
  else {
    local_38 = puVar9[2];
    local_40 = (EnumDescriptor *)*puVar9;
  }
  local_3c = puVar9[1];
  *puVar9 = pEVar2;
  *(undefined1 *)(puVar9 + 2) = 0;
  pEVar2 = *(EnumDescriptor **)param_1;
  puVar9[1] = 0;
  if (local_40 == (EnumDescriptor *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pEVar2 = local_38._0_1_;
        pEVar2 = *(EnumDescriptor **)param_1;
      }
      else {
        memcpy(pEVar2,(EnumDescriptor *)&local_38,local_3c);
        pEVar2 = *(EnumDescriptor **)param_1;
      }
    }
    *(size_t *)(param_1 + 4) = local_3c;
    pEVar2[local_3c] = (EnumDescriptor)0x0;
  }
  else {
    if (pEVar5 == pEVar2) {
      *(EnumDescriptor **)param_1 = local_40;
      *(size_t *)(param_1 + 4) = local_3c;
      *(undefined4 *)(param_1 + 8) = local_38;
    }
    else {
      *(EnumDescriptor **)param_1 = local_40;
      *(size_t *)(param_1 + 4) = local_3c;
      uVar8 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_38;
      if (pEVar2 != (EnumDescriptor *)0x0) {
        local_40 = pEVar2;
        local_38 = uVar8;
        goto LAB_0006f31e;
      }
    }
    local_40 = (EnumDescriptor *)&local_38;
  }
LAB_0006f31e:
  local_3c = 0;
  *local_40 = (EnumDescriptor)0x0;
  if (local_40 != (EnumDescriptor *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_70 != auStack_68) {
    operator_delete(local_70);
  }
  return param_1;
}
