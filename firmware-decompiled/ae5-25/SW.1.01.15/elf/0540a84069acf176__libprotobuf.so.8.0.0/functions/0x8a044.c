// 功能：实现 FindInitializationErrors：查询、读取或获取所需数据；调用 google::protobuf::internal::ReflectionOps::FindInitializationErrors、std::__cxx11::string::_M_construct<char*>、std::__cxx11::string::_M_append、_M_realloc_insert<std::__cxx11::string>、operator_delete，操作全局量 LAB_0008a…
// 名称：FindInitializationErrors
// 地址：0x8a044
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::internal::ReflectionOps::FindInitializationErrors(google::protobuf::Message
   const&, std::__cxx11::string const&, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >*) */

void google::protobuf::internal::ReflectionOps::FindInitializationErrors
               (Message *param_1,string *param_2,vector *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  Message *pMVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int local_58;
  void *local_4c;
  void *pvStack_48;
  undefined4 local_44;
  undefined4 *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  (**(code **)(*(int *)param_1 + 0x4c))((string *)&local_40,param_1);
  puVar1 = local_40;
  pcVar5 = *(code **)(*(int *)param_1 + 0x48);
  if (pcVar5 == Message::GetReflection) {
    (**(code **)(*(int *)param_1 + 0x4c))((string *)&local_40,param_1);
    piVar4 = local_3c;
  }
  else {
    piVar4 = (int *)(*pcVar5)(param_1);
  }
  iVar6 = puVar1[6];
  if (0 < iVar6) {
    iVar8 = 0;
    do {
      while (*(int *)(puVar1[7] + iVar8 * 0x48 + 0x1c) != 2) {
LAB_0008a096:
        iVar8 = iVar8 + 1;
        if (iVar6 <= iVar8) goto LAB_0008a0c2;
      }
      iVar6 = (**(code **)(*piVar4 + 0x14))(piVar4,param_1);
      if (iVar6 == 0) {
        puVar10 = *(uint **)(puVar1[7] + iVar8 * 0x48);
        local_40 = &local_38;
        std::__cxx11::string::_M_construct<char*>
                  ((string *)&local_40,*(int *)param_2,*(int *)(param_2 + 4) + *(int *)param_2,0);
        std::__cxx11::string::_M_append((char *)&local_40,*puVar10);
        puVar11 = *(undefined4 **)(param_3 + 4);
        if (puVar11 != *(undefined4 **)(param_3 + 8)) {
          *puVar11 = puVar11 + 2;
          if (local_40 == &local_38) {
            puVar11[2] = local_38;
            puVar11[3] = uStack_34;
            puVar11[4] = uStack_30;
            puVar11[5] = uStack_2c;
            puVar12 = *(undefined4 **)(param_3 + 4);
          }
          else {
            *puVar11 = local_40;
            puVar11[2] = local_38;
            puVar12 = puVar11;
          }
          puVar11[1] = local_3c;
          *(undefined4 **)(param_3 + 4) = puVar12 + 6;
          iVar6 = puVar1[6];
          goto LAB_0008a096;
        }
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_realloc_insert<std::__cxx11::string>
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_3,
                   puVar11,(string *)&local_40);
        if (local_40 != &local_38) {
          operator_delete(local_40);
        }
      }
      iVar6 = puVar1[6];
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
  }
LAB_0008a0c2:
  local_4c = (void *)0x0;
  pvStack_48 = (void *)0x0;
  local_44 = 0;
  (**(code **)(*piVar4 + 0x30))(piVar4,param_1,&local_4c);
  pvVar2 = local_4c;
  if (pvStack_48 != local_4c) {
    uVar9 = 0;
    pvVar7 = pvStack_48;
    do {
      iVar6 = *(int *)((int)pvVar2 + uVar9 * 4);
      if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar6 + 0x18) * 4) == 10) {
        if (*(int *)(iVar6 + 0x1c) == 3) {
          iVar8 = (**(code **)(*piVar4 + 0x18))(piVar4,param_1,iVar6);
          if (0 < iVar8) {
            local_58 = 0;
            do {
              pMVar3 = (Message *)(**(code **)(*piVar4 + 0xb0))(piVar4,param_1,iVar6,local_58);
              FUN_00089efc((string *)&local_40,param_2,iVar6,local_58);
              FindInitializationErrors(pMVar3,(string *)&local_40,param_3);
              if (local_40 != &local_38) {
                operator_delete(local_40);
              }
              local_58 = local_58 + 1;
            } while (iVar8 != local_58);
          }
        }
        else {
          pMVar3 = (Message *)(**(code **)(*piVar4 + 0x58))(piVar4,param_1,iVar6,0);
          FUN_00089efc((string *)&local_40,param_2,iVar6,0xffffffff);
          FindInitializationErrors(pMVar3,(string *)&local_40,param_3);
          if (local_40 != &local_38) {
            operator_delete(local_40);
          }
        }
        pvVar2 = local_4c;
        pvVar7 = pvStack_48;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)((int)pvVar7 - (int)pvVar2 >> 2));
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return;
}
