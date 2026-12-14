// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 software_udf、google::protobuf::TextFormat::Printer::Printer、google::protobuf::TextFormat::Printer::PrintFieldValueToString、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "basic_string::append"，并访问全局量 LAB_00063bee…
// 名称：FUN_00063b50
// 地址：0x63b50
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

bool FUN_00063b50(int param_1,Message *param_2,int *param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  code *pcVar14;
  undefined4 *puVar15;
  uint *puVar16;
  int iVar17;
  void *pvVar18;
  uint *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  void *local_e4;
  int local_d4;
  int local_c0;
  uint local_bc;
  int *local_9c;
  void *local_94;
  void *local_90;
  undefined4 local_8c;
  undefined1 *local_88;
  uint local_84;
  undefined1 local_80 [16];
  uint *local_70;
  size_t local_6c;
  uint local_68 [4];
  undefined1 *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  uint *local_40;
  int *local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (param_3[1] != 0) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)software_udf(0xff,0x640c6);
    (*pcVar14)();
  }
  pcVar14 = *(code **)(*(int *)param_2 + 0x48);
  if (pcVar14 == google::protobuf::Message::GetReflection) {
    (**(code **)(*(int *)param_2 + 0x4c))(&local_40);
    local_9c = local_3c;
  }
  else {
    local_9c = (int *)(*pcVar14)(param_2);
  }
  local_94 = (void *)0x0;
  local_90 = (void *)0x0;
  local_8c = 0;
  (**(code **)(*local_9c + 0x30))(local_9c,param_2,&local_94);
  if (local_90 != local_94) {
    local_bc = 0;
    do {
      iVar11 = local_bc * 4;
      if (*(int *)(*(int *)((int)local_94 + local_bc * 4) + 0x1c) == 3) {
        local_d4 = (**(code **)(*local_9c + 0x18))(local_9c,param_2);
        if (0 < local_d4) {
          bVar2 = true;
          goto LAB_00063bee;
        }
      }
      else {
        bVar2 = false;
        local_d4 = 1;
LAB_00063bee:
        iVar17 = 0;
        do {
          local_80[0] = 0;
          local_84 = 0;
          local_88 = local_80;
          if (*(int *)(google::protobuf::FieldDescriptor::kTypeToCppTypeMap +
                      *(int *)(*(FieldDescriptor **)((int)local_94 + iVar11) + 0x18) * 4) == 10) {
            local_3c = (int *)0x0;
            local_38 = local_38 & 0xffffff00;
            local_40 = &local_38;
            google::protobuf::TextFormat::Printer::Printer((Printer *)&local_58);
            iVar8 = iVar17;
            if (!bVar2) {
              iVar8 = -1;
            }
            local_58 = (undefined1 *)(param_1 + 1);
            google::protobuf::TextFormat::Printer::PrintFieldValueToString
                      ((Printer *)&local_58,param_2,*(FieldDescriptor **)((int)local_94 + iVar11),
                       iVar8,(string *)&local_40);
            if (0x3fffffff - local_84 < 2) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            std::__cxx11::string::_M_append((char *)&local_88,0xa04d8);
            std::__cxx11::string::_M_append((char *)&local_88,(uint)local_40);
            std::__cxx11::string::_M_replace_aux((uint)&local_88,local_84,0,(char)(param_1 << 1));
            if (local_84 == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            std::__cxx11::string::_M_append((char *)&local_88,0xa04dc);
            google::protobuf::TextFormat::Printer::~Printer((Printer *)&local_58);
            if (local_40 != &local_38) {
              operator_delete(local_40);
            }
          }
          else {
            iVar8 = iVar17;
            if (!bVar2) {
              iVar8 = -1;
            }
            google::protobuf::TextFormat::PrintFieldValueToString
                      (param_2,*(FieldDescriptor **)((int)local_94 + iVar11),iVar8,
                       (string *)&local_88);
          }
          local_68[0] = local_68[0] & 0xffffff00;
          local_6c = 0;
          local_70 = local_68;
          if (*(char *)(*(int *)((int)local_94 + iVar11) + 0x20) == '\0') {
            std::__cxx11::string::_M_assign((string *)&local_70);
          }
          else {
            std::operator+((char *)&local_58,(string *)&DAT_000a04e0);
            if (local_54 == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa04e4);
            uVar12 = local_68[0];
            puVar19 = local_70;
            puVar16 = puVar4 + 2;
            if ((uint *)*puVar4 == puVar16) {
              local_38 = *puVar16;
              uStack_34 = puVar4[3];
              uStack_30 = puVar4[4];
              uStack_2c = puVar4[5];
              local_40 = &local_38;
            }
            else {
              local_38 = puVar4[2];
              local_40 = (uint *)*puVar4;
            }
            local_3c = (int *)puVar4[1];
            *puVar4 = puVar16;
            *(undefined1 *)(puVar4 + 2) = 0;
            puVar4[1] = 0;
            if (local_40 == &local_38) {
              if (local_3c != (int *)0x0) {
                if (local_3c == (int *)0x1) {
                  *(undefined1 *)local_70 = (undefined1)local_38;
                }
                else {
                  memcpy(local_70,&local_38,(size_t)local_3c);
                }
              }
              *(undefined1 *)((int)local_70 + (int)local_3c) = 0;
              local_6c = (size_t)local_3c;
            }
            else {
              local_6c = (size_t)local_3c;
              if (local_70 != local_68) {
                local_70 = local_40;
                local_68[0] = local_38;
                if (puVar19 != (uint *)0x0) {
                  local_40 = puVar19;
                  local_38 = uVar12;
                  goto LAB_00063c76;
                }
              }
              local_68[0] = local_38;
              local_70 = local_40;
              local_40 = &local_38;
            }
LAB_00063c76:
            local_3c = (int *)0x0;
            *(undefined1 *)local_40 = 0;
            if (local_40 != &local_38) {
              operator_delete(local_40);
            }
            if (local_58 != auStack_50) {
              operator_delete(local_58);
            }
          }
          local_58 = auStack_50;
          std::__cxx11::string::_M_construct<char*>
                    (&local_58,local_70,(undefined1 *)(local_6c + (int)local_70),0);
          if (0x3fffffffU - local_54 < 3) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append((char *)&local_58,0xa04e8);
          puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,(uint)local_88);
          puVar19 = puVar4 + 2;
          if ((uint *)*puVar4 == puVar19) {
            local_38 = *puVar19;
            uStack_34 = puVar4[3];
            uStack_30 = puVar4[4];
            uStack_2c = puVar4[5];
            local_40 = &local_38;
          }
          else {
            local_38 = puVar4[2];
            local_40 = (uint *)*puVar4;
          }
          local_3c = (int *)puVar4[1];
          *(undefined1 *)(puVar4 + 2) = 0;
          puVar15 = (undefined4 *)param_3[1];
          puVar7 = (undefined4 *)param_3[2];
          *puVar4 = puVar19;
          puVar4[1] = 0;
          if (puVar15 == puVar7) {
            puVar4 = (undefined4 *)*param_3;
            iVar8 = (int)puVar15 - (int)puVar4;
            iVar9 = iVar8 >> 3;
            uVar12 = iVar9 * -0x55555555;
            if (uVar12 == 0x5555555) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("vector::_M_realloc_insert");
            }
            if (uVar12 == 0) {
              uVar12 = 0x18;
LAB_00063fd0:
              local_e4 = operator_new(uVar12);
              local_c0 = (int)local_e4 + uVar12;
              pvVar18 = (void *)((int)local_e4 + 0x18);
            }
            else {
              uVar10 = iVar9 * 0x55555556;
              if ((uint)(iVar9 * 0x55555556) < uVar12) {
                uVar12 = 0x7ffffff8;
                goto LAB_00063fd0;
              }
              if (uVar10 != 0) {
                uVar12 = 0x5555555;
                if (uVar10 < 0x5555556) {
                  uVar12 = uVar10;
                }
                uVar12 = uVar12 * 0x18;
                goto LAB_00063fd0;
              }
              pvVar18 = (void *)0x18;
              local_e4 = (void *)0x0;
              local_c0 = 0;
            }
            piVar3 = local_3c;
            *(int *)((int)local_e4 + iVar8) = (int)local_e4 + iVar8 + 8;
            if (local_40 == &local_38) {
              *(uint *)((int)local_e4 + iVar8 + 8) = local_38;
              *(undefined4 *)((int)local_e4 + iVar8 + 0xc) = uStack_34;
              *(undefined4 *)((int)local_e4 + iVar8 + 0x10) = uStack_30;
              *(undefined4 *)((int)local_e4 + iVar8 + 0x14) = uStack_2c;
            }
            else {
              *(uint **)((int)local_e4 + iVar8) = local_40;
              *(uint *)((int)local_e4 + iVar8 + 8) = local_38;
            }
            local_3c = (int *)0x0;
            local_38 = local_38 & 0xffffff00;
            *(int **)((int)local_e4 + iVar8 + 4) = piVar3;
            if (puVar15 != puVar4) {
              puVar6 = puVar4 + 2;
              puVar7 = puVar4;
              puVar13 = (undefined4 *)((int)local_e4 + 8);
              do {
                puVar13[-2] = puVar13;
                if ((undefined4 *)*puVar7 == puVar6) {
                  uVar21 = puVar6[1];
                  uVar20 = puVar6[2];
                  uVar5 = puVar6[3];
                  *puVar13 = *puVar6;
                  puVar13[1] = uVar21;
                  puVar13[2] = uVar20;
                  puVar13[3] = uVar5;
                }
                else {
                  puVar13[-2] = (undefined4 *)*puVar7;
                  *puVar13 = puVar7[2];
                }
                puVar1 = puVar7 + 1;
                puVar7 = puVar7 + 6;
                puVar6 = puVar6 + 6;
                puVar13[-1] = *puVar1;
                puVar13 = puVar13 + 6;
              } while (puVar15 != puVar7);
              pvVar18 = (void *)(((((uint)((int)puVar15 + (-0x18 - (int)puVar4)) >> 3) * 0xaaaaaab &
                                  0x1fffffff) + 2) * 0x18 + (int)local_e4);
            }
            local_40 = &local_38;
            if (puVar4 != (undefined4 *)0x0) {
              operator_delete(puVar4);
            }
            *param_3 = (int)local_e4;
            param_3[1] = (int)pvVar18;
            param_3[2] = local_c0;
            if (local_40 != &local_38) {
              operator_delete(local_40);
            }
          }
          else {
            *puVar15 = puVar15 + 2;
            if (local_40 == &local_38) {
              puVar15[2] = local_38;
              puVar15[3] = uStack_34;
              puVar15[4] = uStack_30;
              puVar15[5] = uStack_2c;
              puVar4 = (undefined4 *)param_3[1];
            }
            else {
              *puVar15 = local_40;
              puVar15[2] = local_38;
              puVar4 = puVar15;
            }
            puVar15[1] = local_3c;
            param_3[1] = (int)(puVar4 + 6);
          }
          if (local_58 != auStack_50) {
            operator_delete(local_58);
          }
          if (local_70 != local_68) {
            operator_delete(local_70);
          }
          if (local_88 != local_80) {
            operator_delete(local_88);
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 < local_d4);
      }
      local_bc = local_bc + 1;
    } while (local_bc < (uint)((int)local_90 - (int)local_94 >> 2));
  }
  iVar17 = *param_3;
  iVar11 = param_3[1];
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  return iVar17 != iVar11;
}
