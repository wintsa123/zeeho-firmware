// 功能：实现 x_GetPath[abi:cxx11]：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::x_GetPath_abi_cxx11_、x_GetTagName_abi_cxx11_、memcpy、operator_delete、PathPos::ParsePath，使用字符串 "[%d]"，并访问全局量 DAT_002d0464，根据条件分支处理。
// 名称：x_GetPath[abi:cxx11]
// 地址：0x18c79c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_GetPath[abi:cxx11](int) const */

int ECSDK_MARKUP::CMarkup::x_GetPath_abi_cxx11_(int param_1)

{
  undefined4 ****ppppuVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 ****ppppuVar4;
  uint uVar5;
  CMarkup *in_r1;
  uint in_r2;
  undefined4 ***pppuVar6;
  undefined4 ****ppppuVar7;
  string *psVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 ****local_a4;
  size_t local_a0;
  undefined4 ****local_9c [4];
  undefined4 ****local_8c;
  int local_88;
  undefined4 ***apppuStack_84 [4];
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 ****local_5c;
  size_t local_58;
  undefined4 ***local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 ****local_44;
  size_t local_40;
  undefined4 ****local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  ppppuVar1 = (undefined4 ****)(param_1 + 8);
  *(undefined4 *****)param_1 = ppppuVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  if (in_r2 != 0) {
    do {
      local_a0 = 0;
      local_9c[0] = (undefined4 ****)((uint)local_9c[0] & 0xffffff00);
      local_a4 = local_9c;
      if ((*(uint *)(in_r1 + 0x50) & 0x30) == 0) {
        x_GetTagName_abi_cxx11_((int)&local_44);
        ppppuVar7 = local_9c[0];
        ppppuVar4 = local_a4;
        if ((undefined4 *****)local_44 == &local_3c) {
          if (local_40 != 0) {
            if (local_40 == 1) {
              *(undefined1 *)local_a4 = local_3c._0_1_;
            }
            else {
              memcpy(local_a4,&local_3c,local_40);
            }
          }
          *(undefined1 *)((int)local_a4 + local_40) = 0;
          local_a0 = local_40;
        }
        else {
          bVar12 = (undefined4 *****)local_a4 == local_9c;
          local_a4 = local_44;
          local_a0 = local_40;
          if ((bVar12) || (local_9c[0] = local_3c, ppppuVar4 == (undefined4 ****)0x0)) {
            local_9c[0] = local_3c;
            local_44 = &local_3c;
          }
          else {
            local_44 = ppppuVar4;
            local_3c = ppppuVar7;
          }
        }
        local_40 = 0;
        *(undefined1 *)local_44 = 0;
        if ((undefined4 *****)local_44 != &local_3c) {
          operator_delete(local_44);
        }
        local_40 = local_40 & 0xffffff00;
        local_34 = 0;
        local_30 = 0;
        local_3c = local_a4;
        local_38 = 0;
        local_44 = (undefined4 ****)0x0;
        iVar10 = PathPos::ParsePath((PathPos *)&local_44);
        if (iVar10 == 0) {
          local_44 = (undefined4 ****)0xffffffff;
        }
        iVar10 = 0;
        uVar9 = *(uint *)(*(int *)(**(int **)(in_r1 + 0x5c) + ((int)in_r2 >> 0x10) * 4) +
                          (in_r2 & 0xffff) * 0x20 + 0x10);
        uVar5 = 0;
        do {
          local_38 = local_30;
          uVar5 = x_FindElem(in_r1,uVar9,uVar5,(PathPos *)&local_44);
          iVar10 = iVar10 + 1;
        } while (in_r2 != uVar5);
      }
      else {
        psVar8 = (string *)(*(int *)(*(int *)(in_r1 + 0x54) + 0x60) + in_r2 * 0x38);
        std::__cxx11::string::_M_assign((string *)&local_a4,psVar8);
        iVar10 = *(int *)(psVar8 + 0x18);
        uVar9 = *(uint *)(psVar8 + 0x20);
      }
      if (iVar10 == 1) {
        std::operator+((char *)&local_5c,(string *)&DAT_002d0464);
        puVar3 = (undefined4 *)
                 std::__cxx11::string::_M_append
                           ((string *)&local_5c,*(char **)param_1,*(uint *)(param_1 + 4));
        ppppuVar4 = (undefined4 ****)(puVar3 + 2);
        local_44 = (undefined4 ****)*puVar3;
        if (local_44 == ppppuVar4) {
          local_3c = (undefined4 ****)*ppppuVar4;
          local_34 = puVar3[4];
          local_30 = puVar3[5];
          local_38 = puVar3[3];
          local_44 = &local_3c;
        }
        else {
          local_3c = (undefined4 ****)puVar3[2];
        }
        local_40 = puVar3[1];
        *(undefined1 *)(puVar3 + 2) = 0;
        *puVar3 = ppppuVar4;
        puVar3[1] = 0;
        ppppuVar4 = *(undefined4 *****)param_1;
        if ((undefined4 *****)local_44 == &local_3c) {
          if (local_40 != 0) {
            if (local_40 == 1) {
              *(undefined1 *)ppppuVar4 = local_3c._0_1_;
              ppppuVar4 = *(undefined4 *****)param_1;
            }
            else {
              memcpy(ppppuVar4,&local_3c,local_40);
              ppppuVar4 = *(undefined4 *****)param_1;
            }
          }
          *(size_t *)(param_1 + 4) = local_40;
          *(undefined1 *)((int)ppppuVar4 + local_40) = 0;
        }
        else {
          *(undefined4 *****)param_1 = local_44;
          *(size_t *)(param_1 + 4) = local_40;
          if (ppppuVar1 == ppppuVar4) {
            *(undefined4 *****)(param_1 + 8) = local_3c;
          }
          else {
            ppppuVar7 = *(undefined4 *****)(param_1 + 8);
            *(undefined4 *****)(param_1 + 8) = local_3c;
            if (ppppuVar4 != (undefined4 ****)0x0) {
              local_44 = ppppuVar4;
              local_3c = ppppuVar7;
              goto LAB_0018c9ae;
            }
          }
          local_44 = &local_3c;
        }
LAB_0018c9ae:
        local_40 = 0;
        *(undefined1 *)local_44 = 0;
        if ((undefined4 *****)local_44 != &local_3c) {
          operator_delete(local_44);
        }
        ppppuVar4 = local_5c;
        if (local_5c != &local_54) goto LAB_0018c914;
      }
      else {
        sprintf((char *)&local_44,"[%d]",iVar10);
        std::operator+((char *)&local_8c,(string *)&DAT_002d0464);
        sVar2 = strlen((char *)&local_44);
        if (0x7fffffffU - local_88 < sVar2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar3 = (undefined4 *)
                 std::__cxx11::string::_M_append((string *)&local_8c,(char *)&local_44,sVar2);
        puVar11 = puVar3 + 2;
        local_74 = (undefined4 *)*puVar3;
        if (local_74 == puVar11) {
          local_6c = *puVar11;
          uStack_68 = puVar3[3];
          uStack_64 = puVar3[4];
          uStack_60 = puVar3[5];
          local_74 = &local_6c;
        }
        else {
          local_6c = puVar3[2];
        }
        local_70 = puVar3[1];
        *(undefined1 *)(puVar3 + 2) = 0;
        *puVar3 = puVar11;
        puVar3[1] = 0;
        puVar3 = (undefined4 *)
                 std::__cxx11::string::_M_append
                           ((string *)&local_74,*(char **)param_1,*(uint *)(param_1 + 4));
        ppppuVar4 = (undefined4 ****)(puVar3 + 2);
        local_5c = (undefined4 ****)*puVar3;
        if (local_5c == ppppuVar4) {
          local_54 = *ppppuVar4;
          uStack_4c = puVar3[4];
          uStack_48 = puVar3[5];
          uStack_50 = puVar3[3];
          local_5c = &local_54;
        }
        else {
          local_54 = (undefined4 ***)puVar3[2];
        }
        local_58 = puVar3[1];
        *(undefined1 *)(puVar3 + 2) = 0;
        *puVar3 = ppppuVar4;
        puVar3[1] = 0;
        ppppuVar4 = *(undefined4 *****)param_1;
        if (local_5c == &local_54) {
          if (local_58 != 0) {
            if (local_58 != 1) {
              memcpy(ppppuVar4,&local_54,local_58);
              *(size_t *)(param_1 + 4) = local_58;
              *(undefined1 *)(*(int *)param_1 + local_58) = 0;
              goto LAB_0018c8f2;
            }
            *(undefined1 *)ppppuVar4 = local_54._0_1_;
            ppppuVar4 = *(undefined4 *****)param_1;
          }
          *(size_t *)(param_1 + 4) = local_58;
          *(undefined1 *)((int)ppppuVar4 + local_58) = 0;
        }
        else {
          *(undefined4 *****)param_1 = local_5c;
          *(size_t *)(param_1 + 4) = local_58;
          if (ppppuVar1 == ppppuVar4) {
            *(undefined4 ****)(param_1 + 8) = local_54;
          }
          else {
            pppuVar6 = *(undefined4 ****)(param_1 + 8);
            *(undefined4 ****)(param_1 + 8) = local_54;
            if (ppppuVar4 != (undefined4 ****)0x0) {
              local_5c = ppppuVar4;
              local_54 = pppuVar6;
              goto LAB_0018c8f2;
            }
          }
          local_5c = &local_54;
        }
LAB_0018c8f2:
        local_58 = 0;
        *(undefined1 *)local_5c = 0;
        if (local_5c != &local_54) {
          operator_delete(local_5c);
        }
        if (local_74 != &local_6c) {
          operator_delete(local_74);
        }
        ppppuVar4 = local_8c;
        if (local_8c != apppuStack_84) {
LAB_0018c914:
          operator_delete(ppppuVar4);
        }
      }
      if ((undefined4 *****)local_a4 != local_9c) {
        operator_delete(local_a4);
      }
      in_r2 = uVar9;
    } while (uVar9 != 0);
  }
  return param_1;
}
