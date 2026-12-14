// 功能：实现 FieldDataOnlyByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::WireFormat::FieldDataOnlyByteSize、io::CodedOutputStream::VarintSize64、io::CodedOutputStream::VarintSize32Fallback、operator_delete、CARRY4，操作全局量 LAB_000932de，按多分支选择处理路径，包含循环遍历。
// 名称：FieldDataOnlyByteSize
// 地址：0x930a8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::FieldDataOnlyByteSize(google::protobuf::FieldDescriptor
   const*, google::protobuf::Message const&) */

int google::protobuf::internal::WireFormat::FieldDataOnlyByteSize
              (FieldDescriptor *param_1,Message *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  CodedOutputStream *pCVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  code *pcVar7;
  int iVar8;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 *local_40;
  int *local_3c;
  undefined1 local_38 [20];

  pcVar7 = *(code **)(*(int *)param_2 + 0x48);
  if (pcVar7 == Message::GetReflection) {
    (**(code **)(*(int *)param_2 + 0x4c))(&local_40);
    piVar2 = local_3c;
  }
  else {
    piVar2 = (int *)(*pcVar7)(param_2);
  }
  if (*(int *)(param_1 + 0x1c) == 3) {
    pcVar7 = *(code **)(*piVar2 + 0x18);
  }
  else {
    pcVar7 = *(code **)(*piVar2 + 0x14);
  }
  iVar1 = (*pcVar7)(piVar2,param_2,param_1);
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 1:
  case 6:
  case 0x10:
    return iVar1 << 3;
  case 2:
  case 7:
  case 0xf:
    return iVar1 << 2;
  case 3:
    if (*(int *)(param_1 + 0x1c) != 3) {
      pCVar4 = (CodedOutputStream *)(**(code **)(*piVar2 + 0x38))(piVar2,param_2,param_1);
      iVar1 = io::CodedOutputStream::VarintSize64(pCVar4,CONCAT44(extraout_r3,extraout_r2));
      return iVar1;
    }
    if (0 < iVar1) {
      iVar9 = 0;
      iVar6 = 0;
      do {
        iVar10 = iVar6 + 1;
        pCVar4 = (CodedOutputStream *)(**(code **)(*piVar2 + 0x90))(piVar2,param_2,param_1,iVar6);
        iVar6 = io::CodedOutputStream::VarintSize64(pCVar4,CONCAT44(extraout_r3_02,extraout_r2_02));
        iVar9 = iVar9 + iVar6;
        iVar6 = iVar10;
      } while (iVar1 != iVar10);
      return iVar9;
    }
    break;
  case 4:
    if (*(int *)(param_1 + 0x1c) != 3) {
      pCVar4 = (CodedOutputStream *)(**(code **)(*piVar2 + 0x40))(piVar2,param_2,param_1);
      iVar1 = io::CodedOutputStream::VarintSize64(pCVar4,CONCAT44(extraout_r3_00,extraout_r2_00));
      return iVar1;
    }
    if (0 < iVar1) {
      iVar9 = 0;
      iVar6 = 0;
      do {
        iVar10 = iVar6 + 1;
        pCVar4 = (CodedOutputStream *)(**(code **)(*piVar2 + 0x98))(piVar2,param_2,param_1,iVar6);
        iVar6 = io::CodedOutputStream::VarintSize64(pCVar4,CONCAT44(extraout_r3_01,extraout_r2_01));
        iVar9 = iVar9 + iVar6;
        iVar6 = iVar10;
      } while (iVar1 != iVar10);
      return iVar9;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 0x1c) == 3) {
      if (iVar1 < 1) {
        return 0;
      }
      iVar9 = 0;
      iVar6 = 0;
      do {
        uVar3 = (**(code **)(*piVar2 + 0x8c))(piVar2,param_2,param_1,iVar9);
        if ((int)uVar3 < 0) {
          iVar10 = 10;
        }
        else if ((int)uVar3 < 0x80) {
          iVar10 = 1;
        }
        else {
          iVar10 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
        }
        iVar9 = iVar9 + 1;
        iVar6 = iVar6 + iVar10;
      } while (iVar1 != iVar9);
      return iVar6;
    }
    uVar3 = (**(code **)(*piVar2 + 0x34))(piVar2,param_2,param_1);
    goto joined_r0x000932d4;
  case 8:
    return iVar1;
  case 9:
  case 0xc:
    if (0 < iVar1) {
      iVar9 = 0;
      iVar6 = 0;
      do {
        local_38[0] = 0;
        local_3c = (int *)0x0;
        local_40 = local_38;
        if (*(int *)(param_1 + 0x1c) == 3) {
          iVar10 = (**(code **)(*piVar2 + 0xb4))(piVar2,param_2,param_1,iVar9,&local_40);
        }
        else {
          iVar10 = (**(code **)(*piVar2 + 0x5c))(piVar2,param_2,param_1,&local_40);
        }
        uVar3 = *(uint *)(iVar10 + 4);
        if (uVar3 < 0x80) {
          iVar8 = 1;
        }
        else {
          iVar8 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
          uVar3 = *(uint *)(iVar10 + 4);
        }
        iVar6 = iVar6 + iVar8 + uVar3;
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        iVar9 = iVar9 + 1;
      } while (iVar1 != iVar9);
      return iVar6;
    }
    break;
  case 10:
    if (*(int *)(param_1 + 0x1c) != 3) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x58))(piVar2,param_2,param_1,0);
      iVar1 = (**(code **)(*piVar2 + 0x24))();
      return iVar1;
    }
    if (0 < iVar1) {
      iVar9 = 0;
      iVar6 = 0;
      do {
        iVar10 = iVar6 + 1;
        piVar5 = (int *)(**(code **)(*piVar2 + 0xb0))(piVar2,param_2,param_1,iVar6);
        iVar6 = (**(code **)(*piVar5 + 0x24))();
        iVar9 = iVar9 + iVar6;
        iVar6 = iVar10;
      } while (iVar1 != iVar10);
      return iVar9;
    }
    break;
  case 0xb:
    if (*(int *)(param_1 + 0x1c) != 3) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x58))(piVar2,param_2,param_1,0);
      uVar3 = (**(code **)(*piVar2 + 0x24))();
      if (uVar3 < 0x80) {
        iVar1 = 1;
      }
      else {
        iVar1 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      return uVar3 + iVar1;
    }
    if (0 < iVar1) {
      iVar9 = 0;
      iVar6 = 0;
      do {
        piVar5 = (int *)(**(code **)(*piVar2 + 0xb0))(piVar2,param_2,param_1,iVar9);
        uVar3 = (**(code **)(*piVar5 + 0x24))();
        if (uVar3 < 0x80) {
          iVar10 = 1;
        }
        else {
          iVar10 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
        }
        iVar9 = iVar9 + 1;
        iVar6 = iVar6 + uVar3 + iVar10;
      } while (iVar1 != iVar9);
      return iVar6;
    }
    break;
  case 0xd:
    if (*(int *)(param_1 + 0x1c) == 3) {
      if (iVar1 < 1) {
        return 0;
      }
      iVar9 = 0;
      iVar6 = 0;
      do {
        uVar3 = (**(code **)(*piVar2 + 0x94))(piVar2,param_2,param_1,iVar9);
        if (uVar3 < 0x80) {
          iVar10 = 1;
        }
        else {
          iVar10 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
        }
        iVar9 = iVar9 + 1;
        iVar6 = iVar6 + iVar10;
      } while (iVar1 != iVar9);
      return iVar6;
    }
    uVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2,param_2,param_1);
    goto joined_r0x000931c8;
  case 0xe:
    if (*(int *)(param_1 + 0x1c) == 3) {
      if (iVar1 < 1) {
        return 0;
      }
      iVar9 = 0;
      iVar6 = 0;
      do {
        iVar10 = (**(code **)(*piVar2 + 0xac))(piVar2,param_2,param_1,iVar9);
        uVar3 = *(uint *)(iVar10 + 8);
        if ((int)uVar3 < 0) {
          iVar10 = 10;
        }
        else if ((int)uVar3 < 0x80) {
          iVar10 = 1;
        }
        else {
          iVar10 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
        }
        iVar9 = iVar9 + 1;
        iVar6 = iVar6 + iVar10;
      } while (iVar1 != iVar9);
      return iVar6;
    }
    iVar1 = (**(code **)(*piVar2 + 0x54))(piVar2,param_2,param_1);
    uVar3 = *(uint *)(iVar1 + 8);
joined_r0x000932d4:
    if ((int)uVar3 < 0) {
      return 10;
    }
    if ((int)uVar3 < 0x80) {
      return 1;
    }
LAB_000932de:
    iVar1 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
    return iVar1;
  case 0x11:
    if (*(int *)(param_1 + 0x1c) == 3) {
      if (iVar1 < 1) {
        return 0;
      }
      iVar9 = 0;
      iVar6 = 0;
      do {
        iVar10 = (**(code **)(*piVar2 + 0x8c))(piVar2,param_2,param_1,iVar9);
        uVar3 = iVar10 >> 0x1f ^ iVar10 << 1;
        if (uVar3 < 0x80) {
          iVar10 = 1;
        }
        else {
          iVar10 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
        }
        iVar9 = iVar9 + 1;
        iVar6 = iVar6 + iVar10;
      } while (iVar1 != iVar9);
      return iVar6;
    }
    iVar1 = (**(code **)(*piVar2 + 0x34))(piVar2,param_2,param_1);
    uVar3 = iVar1 >> 0x1f ^ iVar1 << 1;
joined_r0x000931c8:
    if (uVar3 < 0x80) {
      return 1;
    }
    goto LAB_000932de;
  case 0x12:
    if (*(int *)(param_1 + 0x1c) != 3) {
      uVar11 = (**(code **)(*piVar2 + 0x38))(piVar2,param_2,param_1);
      iVar1 = (int)((ulonglong)uVar11 >> 0x20);
      uVar3 = (uint)uVar11;
      iVar1 = io::CodedOutputStream::VarintSize64
                        ((CodedOutputStream *)(iVar1 >> 0x1f ^ uVar3 * 2),
                         CONCAT44(iVar1 * 2 + (uint)CARRY4(uVar3,uVar3),uVar3 * 2));
      return iVar1;
    }
    if (0 < iVar1) {
      iVar9 = 0;
      iVar6 = 0;
      do {
        iVar10 = iVar6 + 1;
        uVar11 = (**(code **)(*piVar2 + 0x90))(piVar2,param_2,param_1,iVar6);
        iVar6 = (int)((ulonglong)uVar11 >> 0x20);
        uVar3 = (uint)uVar11;
        iVar6 = io::CodedOutputStream::VarintSize64
                          ((CodedOutputStream *)(iVar6 >> 0x1f ^ uVar3 * 2),
                           CONCAT44(iVar6 * 2 + (uint)CARRY4(uVar3,uVar3),uVar3 * 2));
        iVar9 = iVar9 + iVar6;
        iVar6 = iVar10;
      } while (iVar1 != iVar10);
      return iVar9;
    }
  }
  return 0;
}
