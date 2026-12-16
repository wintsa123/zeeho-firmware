// 功能：实现 FieldConstantName[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::FieldConstantName_abi_cxx11_、std::__cxx11::string::_M_mutate、std::__cxx11::string::reserve、std::__cxx11::string::_M_append、operator_delete，使用字符串 "basic_string::append"，并访问全局量 LAB_0…
// 名称：FieldConstantName[abi:cxx11]
// 地址：0x47230
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FieldConstantName[abi:cxx11](google::protobuf::FieldDescriptor
   const*) */

cpp * __thiscall
google::protobuf::compiler::cpp::FieldConstantName_abi_cxx11_(cpp *this,FieldDescriptor *param_1)

{
  byte bVar1;
  bool bVar2;
  FieldDescriptor *pFVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  uint *local_70;
  uint local_6c;
  uint local_68 [4];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  uint *local_40;
  int local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar11 = *(int **)param_1;
  uVar9 = 0;
  local_6c = 0;
  local_68[0] = local_68[0] & 0xffffff00;
  uVar7 = piVar11[1];
  local_70 = local_68;
  if (uVar7 != 0) {
    bVar2 = true;
    uVar12 = 0;
    do {
      while (bVar1 = *(byte *)(*piVar11 + uVar12), 0x60 < bVar1) {
        if (0x7a < bVar1) goto LAB_000472b0;
        if (!bVar2) {
          if (local_70 == local_68) {
            uVar7 = 0xf;
          }
          else {
            uVar7 = local_68[0];
          }
          if (uVar7 < uVar9 + 1) {
            std::__cxx11::string::_M_mutate((uint)&local_70,uVar9,(char *)0x0,0);
            *(byte *)((int)local_70 + uVar9) = bVar1;
          }
          else {
            *(byte *)((int)local_70 + uVar9) = bVar1;
          }
          goto LAB_00047370;
        }
        if (local_70 == local_68) {
          uVar7 = 0xf;
        }
        else {
          uVar7 = local_68[0];
        }
        if (uVar7 < uVar9 + 1) {
          std::__cxx11::string::_M_mutate((uint)&local_70,uVar9,(char *)0x0,0);
        }
        *(byte *)((int)local_70 + uVar9) = bVar1 - 0x20;
        bVar2 = false;
        *(undefined1 *)((int)local_70 + uVar9 + 1) = 0;
        uVar7 = piVar11[1];
LAB_00047294:
        uVar9 = uVar9 + 1;
        uVar12 = uVar12 + 1;
        local_6c = uVar9;
        if (uVar7 <= uVar12) goto LAB_000472bc;
      }
      if (0x40 < bVar1) {
        if (0x5a < bVar1) goto LAB_000472b0;
        if (local_70 == local_68) {
          uVar7 = 0xf;
        }
        else {
          uVar7 = local_68[0];
        }
        if (uVar7 < uVar9 + 1) {
          std::__cxx11::string::_M_mutate((uint)&local_70,uVar9,(char *)0x0,0);
        }
        bVar2 = false;
        *(byte *)((int)local_70 + uVar9) = bVar1;
LAB_00047370:
        *(undefined1 *)((int)local_70 + uVar9 + 1) = 0;
        uVar7 = piVar11[1];
        goto LAB_00047294;
      }
      if ((0x2f < bVar1) && (bVar1 < 0x3a)) {
        if (local_70 == local_68) {
          uVar7 = 0xf;
        }
        else {
          uVar7 = local_68[0];
        }
        if (uVar7 < uVar9 + 1) {
          std::__cxx11::string::_M_mutate((uint)&local_70,uVar9,(char *)0x0,0);
        }
        bVar2 = true;
        *(byte *)((int)local_70 + uVar9) = bVar1;
        goto LAB_00047370;
      }
LAB_000472b0:
      uVar12 = uVar12 + 1;
      bVar2 = true;
    } while (uVar12 < uVar7);
  }
LAB_000472bc:
  local_38 = local_38 & 0xffffff00;
  local_3c = 0;
  local_40 = &local_38;
  std::__cxx11::string::reserve((uint)&local_40);
  if (local_3c != 0x3fffffff) {
    std::__cxx11::string::_M_append((char *)&local_40,0x7530c);
    std::__cxx11::string::_M_append((char *)&local_40,(uint)local_70);
    if (10 < 0x3fffffffU - local_3c) {
      piVar11 = (int *)std::__cxx11::string::_M_append((char *)&local_40,0x74ed4);
      *(cpp **)this = this + 8;
      piVar8 = piVar11 + 2;
      if ((int *)*piVar11 == piVar8) {
        iVar10 = piVar11[3];
        iVar5 = piVar11[4];
        iVar6 = piVar11[5];
        *(int *)(this + 8) = *piVar8;
        *(int *)(this + 0xc) = iVar10;
        *(int *)(this + 0x10) = iVar5;
        *(int *)(this + 0x14) = iVar6;
      }
      else {
        iVar5 = piVar11[2];
        *(int **)this = (int *)*piVar11;
        *(int *)(this + 8) = iVar5;
      }
      iVar5 = piVar11[1];
      *piVar11 = (int)piVar8;
      piVar11[1] = 0;
      *(int *)(this + 4) = iVar5;
      *(undefined1 *)(piVar11 + 2) = 0;
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if ((param_1[0x20] == (FieldDescriptor)0x0) &&
         (pFVar3 = (FieldDescriptor *)
                   google::protobuf::Descriptor::FindFieldByCamelcaseName
                             (*(string **)(param_1 + 0x24)), param_1 != pFVar3)) {
        google::protobuf::SimpleItoa_abi_cxx11_((int)local_58);
        puVar4 = (undefined4 *)
                 std::__cxx11::string::_M_replace((uint)local_58,0,(char *)0x0,0x75050);
        puVar13 = puVar4 + 2;
        if ((uint *)*puVar4 == puVar13) {
          local_38 = *puVar13;
          uStack_34 = puVar4[3];
          uStack_30 = puVar4[4];
          uStack_2c = puVar4[5];
          local_40 = &local_38;
        }
        else {
          local_38 = puVar4[2];
          local_40 = (uint *)*puVar4;
        }
        local_3c = puVar4[1];
        *puVar4 = puVar13;
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        std::__cxx11::string::_M_append((char *)this,(uint)local_40);
        if (local_40 != &local_38) {
          operator_delete(local_40);
        }
        if (local_58[0] != auStack_50) {
          operator_delete(local_58[0]);
        }
      }
      if (local_70 != local_68) {
        operator_delete(local_70);
      }
      return this;
    }
    std::__throw_length_error("basic_string::append");
  }
  std::__throw_length_error("basic_string::append");
  if (*(uint ***)this != &local_40) {
    operator_delete(*(uint ***)this);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
