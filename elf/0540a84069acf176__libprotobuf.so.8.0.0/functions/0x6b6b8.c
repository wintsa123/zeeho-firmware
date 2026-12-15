// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006b47c、google::protobuf::DescriptorBuilder::ValidateQualifiedName、std::__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 DAT_000c1360，根据条件分支处理。
// 名称：FUN_0006b6b8
// 地址：0x6b6b8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_0006b6b8(int *param_1,DescriptorBuilder *param_2,string *param_3,undefined4 param_4,
                  int param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  Tables *pTVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *local_60;
  int *local_5c;
  undefined1 *local_50;
  int local_4c;
  undefined1 auStack_48 [36];

  FUN_0006b47c();
  if ((*param_1 != 0) || (*(char *)(*(int *)param_2 + 0x15) == '\0')) {
    return param_1;
  }
  iVar2 = google::protobuf::DescriptorBuilder::ValidateQualifiedName(param_2,param_3);
  if (iVar2 == 0) {
    iVar2 = DAT_000c1360;
    puVar7 = DAT_000c1364;
    goto LAB_0006b6fc;
  }
  pcVar9 = *(char **)param_3;
  if (*pcVar9 == '.') {
    pTVar10 = *(Tables **)(param_2 + 4);
    if (*(int *)(param_3 + 4) == 0) {
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",1,0
                 ,param_6);
      goto LAB_0006ba16;
    }
    local_50 = auStack_48;
    std::__cxx11::string::_M_construct<char_const*>
              ((string *)&local_50,pcVar9 + 1,pcVar9 + *(int *)(param_3 + 4),0);
    piVar3 = (int *)google::protobuf::DescriptorPool::Tables::AllocateString
                              (pTVar10,(string *)&local_50);
    if (local_50 != auStack_48) {
      operator_delete(local_50);
    }
  }
  else {
    piVar3 = (int *)google::protobuf::DescriptorPool::Tables::AllocateString
                              (*(Tables **)(param_2 + 4),param_3);
  }
  uVar4 = std::__cxx11::string::rfind((char)piVar3,0x2e);
  if (uVar4 == 0xffffffff) {
    local_60 = &DAT_000c1368;
    local_5c = piVar3;
LAB_0006b7c4:
    puVar5 = (undefined4 *)
             google::protobuf::DescriptorPool::Tables::AllocateBytes(*(Tables **)(param_2 + 4),0x50)
    ;
    memset(puVar5,0,0x50);
    uVar6 = google::protobuf::SourceCodeInfo::default_instance();
    puVar5[0x13] = uVar6;
    pTVar10 = *(Tables **)(param_2 + 4);
    local_50 = auStack_48;
    std::__cxx11::string::_M_construct<char*>((string *)&local_50,*piVar3,piVar3[1] + *piVar3,0);
    if (0x11 < 0x3fffffffU - local_4c) {
      std::__cxx11::string::_M_append((char *)&local_50,0xa1304);
      uVar6 = google::protobuf::DescriptorPool::Tables::AllocateString(pTVar10,(string *)&local_50);
      *puVar5 = uVar6;
      if (local_50 != auStack_48) {
        operator_delete(local_50);
      }
      uVar6 = *(undefined4 *)param_2;
      puVar5[1] = local_60;
      puVar5[2] = uVar6;
      uVar6 = google::protobuf::FileOptions::default_instance();
      puVar5[0x11] = uVar6;
      puVar5[0x12] = google::protobuf::FileDescriptorTables::kEmpty;
      if (param_5 == 1) {
        puVar5[0xb] = 1;
        uVar6 = 0;
        uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar7 = (undefined4 *)
                 google::protobuf::DescriptorPool::Tables::AllocateBytes
                           (*(Tables **)(param_2 + 4),0x20);
        puVar5[0xc] = puVar7;
        puVar7[3] = uVar6;
        puVar7[4] = uVar12;
        puVar7[5] = uVar13;
        puVar7[6] = uVar14;
        puVar7[6] = uVar6;
        puVar7[7] = uVar12;
        puVar7[1] = piVar3;
        puVar7[2] = puVar5;
        *puVar7 = local_5c;
        uVar8 = google::protobuf::EnumOptions::default_instance();
        pcVar9 = *(char **)param_3;
        *(undefined1 *)(puVar7 + 5) = 1;
        puVar7[4] = uVar8;
        cVar1 = *pcVar9;
        pTVar10 = *(Tables **)(param_2 + 4);
        puVar7[6] = 1;
        *(bool *)((int)puVar7 + 0x15) = cVar1 != '.';
        puVar5 = (undefined4 *)google::protobuf::DescriptorPool::Tables::AllocateBytes(pTVar10,0x14)
        ;
        puVar7[7] = puVar5;
        *puVar5 = uVar6;
        puVar5[1] = uVar12;
        puVar5[2] = uVar13;
        puVar5[3] = uVar14;
        puVar5[3] = uVar6;
        puVar5[4] = uVar12;
        pTVar10 = *(Tables **)(param_2 + 4);
        local_50 = auStack_48;
        std::__cxx11::string::_M_construct<char_const*>
                  ((string *)&local_50,"PLACEHOLDER_VALUE","",0);
        uVar6 = google::protobuf::DescriptorPool::Tables::AllocateString
                          (pTVar10,(string *)&local_50);
        *puVar5 = uVar6;
        if (local_50 != auStack_48) {
          operator_delete(local_50);
        }
        if (local_60[1] == 0) {
          puVar5[1] = *puVar5;
        }
        else {
          pTVar10 = *(Tables **)(param_2 + 4);
          local_50 = auStack_48;
          std::__cxx11::string::_M_construct<char*>
                    ((string *)&local_50,*local_60,local_60[1] + *local_60,0);
          if (0x3fffffffU - local_4c < 0x12) {
LAB_0006ba16:
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append((char *)&local_50,0xa132c);
          uVar6 = google::protobuf::DescriptorPool::Tables::AllocateString
                            (pTVar10,(string *)&local_50);
          puVar5[1] = uVar6;
          if (local_50 != auStack_48) {
            operator_delete(local_50);
          }
        }
        puVar5[3] = puVar7;
        puVar5[2] = 0;
        uVar6 = google::protobuf::EnumValueOptions::default_instance();
        iVar2 = 3;
        puVar5[4] = uVar6;
      }
      else {
        pTVar10 = *(Tables **)(param_2 + 4);
        puVar5[9] = 1;
        puVar7 = (undefined4 *)google::protobuf::DescriptorPool::Tables::AllocateBytes(pTVar10,0x40)
        ;
        uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar5[10] = puVar7;
        puVar7[3] = 0;
        puVar7[4] = uVar6;
        puVar7[5] = uVar12;
        puVar7[6] = uVar13;
        puVar7[7] = 0;
        puVar7[8] = uVar6;
        puVar7[9] = uVar12;
        puVar7[10] = uVar13;
        puVar7[0xb] = 0;
        puVar7[0xc] = uVar6;
        puVar7[0xd] = uVar12;
        puVar7[0xe] = uVar13;
        puVar7[0xe] = 0;
        puVar7[0xf] = uVar6;
        puVar7[1] = piVar3;
        puVar7[2] = puVar5;
        *puVar7 = local_5c;
        uVar6 = google::protobuf::MessageOptions::default_instance();
        pcVar9 = *(char **)param_3;
        *(undefined1 *)(puVar7 + 5) = 1;
        puVar7[4] = uVar6;
        *(bool *)((int)puVar7 + 0x15) = *pcVar9 != '.';
        if (param_5 == 2) {
          pTVar10 = *(Tables **)(param_2 + 4);
          puVar7[0xc] = 1;
          puVar5 = (undefined4 *)google::protobuf::DescriptorPool::Tables::AllocateBytes(pTVar10,8);
          puVar7[0xd] = puVar5;
          *puVar5 = 1;
          puVar5[1] = 0x20000000;
        }
        iVar2 = 1;
      }
LAB_0006b6fc:
      *param_1 = iVar2;
      param_1[1] = (int)puVar7;
      return param_1;
    }
  }
  else {
    pTVar10 = *(Tables **)(param_2 + 4);
    uVar11 = uVar4;
    if ((uint)piVar3[1] < uVar4) {
      uVar11 = piVar3[1];
    }
    local_50 = auStack_48;
    std::__cxx11::string::_M_construct<char_const*>((string *)&local_50,*piVar3,*piVar3 + uVar11,0);
    local_60 = (int *)google::protobuf::DescriptorPool::Tables::AllocateString
                                (pTVar10,(string *)&local_50);
    if (local_50 != auStack_48) {
      operator_delete(local_50);
    }
    uVar4 = uVar4 + 1;
    pTVar10 = *(Tables **)(param_2 + 4);
    if (uVar4 <= (uint)piVar3[1]) {
      uVar11 = piVar3[1];
      if (uVar4 <= uVar11) {
        local_50 = auStack_48;
        std::__cxx11::string::_M_construct<char_const*>
                  ((string *)&local_50,*piVar3 + uVar4,uVar11 + *piVar3,0);
        local_5c = (int *)google::protobuf::DescriptorPool::Tables::AllocateString
                                    (pTVar10,(string *)&local_50);
        if (local_50 != auStack_48) {
          operator_delete(local_50);
        }
        goto LAB_0006b7c4;
      }
      local_50 = auStack_48;
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                 "basic_string::basic_string",uVar4,uVar11);
    }
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",uVar4
              );
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}
