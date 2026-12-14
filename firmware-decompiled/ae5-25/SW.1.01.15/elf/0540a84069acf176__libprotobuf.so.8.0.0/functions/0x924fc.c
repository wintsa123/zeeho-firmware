// 功能：实现 ParseAndMergeField：解析输入并执行相应处理流程；调用 google::protobuf::internal::WireFormat::ParseAndMergeField、SkipField、io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::PushLimit、io::CodedInputStream::BytesUntilLimit，操作全局量 LAB_00092554、LAB_00092db6，按多分支…
// 名称：ParseAndMergeField
// 地址：0x924fc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::ParseAndMergeField(unsigned int,
   google::protobuf::FieldDescriptor const*, google::protobuf::Message*,
   google::protobuf::io::CodedInputStream*) */

uint google::protobuf::internal::WireFormat::ParseAndMergeField
               (uint param_1,FieldDescriptor *param_2,Message *param_3,CodedInputStream *param_4)

{
  byte bVar1;
  int iVar2;
  UnknownFieldSet *pUVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  byte *pbVar8;
  uint *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  Message *pMVar12;
  undefined8 uVar13;
  uint local_44;
  undefined1 *local_40;
  int *piStack_3c;
  undefined1 local_38 [20];

  pcVar7 = *(code **)(*(int *)param_3 + 0x48);
  if (pcVar7 == Message::GetReflection) {
    (**(code **)(*(int *)param_3 + 0x4c))(&local_40,param_3);
    piVar5 = piStack_3c;
  }
  else {
    piVar5 = (int *)(*pcVar7)(param_3);
  }
  if (param_2 == (FieldDescriptor *)0x0) goto LAB_00092554;
  iVar2 = *(int *)(param_2 + 0x18);
  if (*(uint *)(WireFormatLite::kWireTypeForFieldType + iVar2 * 4) != (param_1 & 7)) {
    if (*(int *)(param_2 + 0x1c) != 3) {
LAB_00092554:
      pUVar3 = (UnknownFieldSet *)(**(code **)(*piVar5 + 0xc))(piVar5,param_3);
      uVar4 = SkipField(param_4,param_1,pUVar3);
      return uVar4;
    }
    uVar4 = (uint)(3 < iVar2 - 9U);
    if ((param_1 & 7) != 2) {
      uVar4 = 0;
    }
    if (uVar4 == 0) goto LAB_00092554;
    pbVar8 = *(byte **)(param_4 + 4);
    if ((pbVar8 < *(byte **)(param_4 + 8)) && (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18))) {
      *(byte **)(param_4 + 4) = pbVar8 + 1;
      local_44 = (uint)bVar1;
    }
    else {
      iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_4,&local_44);
      if (iVar2 == 0) goto switchD_000925fe_caseD_9;
    }
    iVar2 = io::CodedInputStream::PushLimit(param_4,local_44);
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 1:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        puVar9 = *(uint **)(param_4 + 4);
        if (*(int *)(param_4 + 8) - (int)puVar9 < 8) {
          iVar6 = io::CodedInputStream::ReadLittleEndian64Fallback(param_4,(ulonglong *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
        }
        else {
          local_40 = (undefined1 *)*puVar9;
          piStack_3c = (int *)puVar9[1];
          *(uint **)(param_4 + 4) = puVar9 + 2;
        }
        (**(code **)(*piVar5 + 0xf4))(local_40,piVar5,param_3,param_2);
      }
      break;
    case 2:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        puVar9 = *(uint **)(param_4 + 4);
        if (*(int *)(param_4 + 8) - (int)puVar9 < 4) {
          iVar6 = io::CodedInputStream::ReadLittleEndian32Fallback(param_4,(uint *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
          puVar10 = local_40;
        }
        else {
          puVar10 = (undefined1 *)*puVar9;
          *(uint **)(param_4 + 4) = puVar9 + 1;
        }
        (**(code **)(*piVar5 + 0xf0))(puVar10,piVar5,param_3,param_2);
      }
      break;
    case 3:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        pbVar8 = *(byte **)(param_4 + 4);
        if ((pbVar8 < *(byte **)(param_4 + 8)) && (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18))
           ) {
          *(byte **)(param_4 + 4) = pbVar8 + 1;
          puVar10 = (undefined1 *)(uint)bVar1;
        }
        else {
          iVar6 = io::CodedInputStream::ReadVarint64Fallback(param_4,(ulonglong *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
          puVar10 = local_40;
        }
        (**(code **)(*piVar5 + 0xe4))(piVar5,param_3,param_2,*(code **)(*piVar5 + 0xe4),puVar10);
      }
      break;
    case 4:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        pbVar8 = *(byte **)(param_4 + 4);
        if ((pbVar8 < *(byte **)(param_4 + 8)) && (-1 < (int)((uint)*pbVar8 << 0x18))) {
          local_40 = (undefined1 *)(uint)*pbVar8;
          *(byte **)(param_4 + 4) = pbVar8 + 1;
          piStack_3c = (int *)0x0;
        }
        else {
          iVar6 = io::CodedInputStream::ReadVarint64Fallback(param_4,(ulonglong *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
        }
        (**(code **)(*piVar5 + 0xec))(piVar5,param_3,param_2,*(code **)(*piVar5 + 0xec),local_40);
      }
      break;
    case 5:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        pbVar8 = *(byte **)(param_4 + 4);
        if (pbVar8 < *(byte **)(param_4 + 8)) {
          bVar1 = *pbVar8;
          if ((int)(uint)bVar1 << 0x18 < 0) goto LAB_00092db6;
          *(byte **)(param_4 + 4) = pbVar8 + 1;
          puVar10 = (undefined1 *)(uint)bVar1;
        }
        else {
LAB_00092db6:
          iVar6 = io::CodedInputStream::ReadVarint32Fallback(param_4,(uint *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
          puVar10 = local_40;
        }
        (**(code **)(*piVar5 + 0xe0))(piVar5,param_3,param_2,puVar10);
      }
      break;
    case 6:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        puVar9 = *(uint **)(param_4 + 4);
        if (*(int *)(param_4 + 8) - (int)puVar9 < 8) {
          iVar6 = io::CodedInputStream::ReadLittleEndian64Fallback(param_4,(ulonglong *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
        }
        else {
          local_40 = (undefined1 *)*puVar9;
          piStack_3c = (int *)puVar9[1];
          *(uint **)(param_4 + 4) = puVar9 + 2;
        }
        (**(code **)(*piVar5 + 0xec))
                  (piVar5,param_3,param_2,*(code **)(*piVar5 + 0xec),CONCAT44(piStack_3c,local_40));
      }
      break;
    case 7:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        puVar9 = *(uint **)(param_4 + 4);
        if (*(int *)(param_4 + 8) - (int)puVar9 < 4) {
          iVar6 = io::CodedInputStream::ReadLittleEndian32Fallback(param_4,(uint *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
        }
        else {
          local_40 = (undefined1 *)*puVar9;
          *(uint **)(param_4 + 4) = puVar9 + 1;
        }
        (**(code **)(*piVar5 + 0xe8))(piVar5,param_3,param_2,local_40);
      }
      break;
    case 8:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        pbVar8 = *(byte **)(param_4 + 4);
        if (pbVar8 < *(byte **)(param_4 + 8)) {
          bVar1 = *pbVar8;
          if ((int)(uint)bVar1 << 0x18 < 0) goto LAB_00092cd6;
          *(byte **)(param_4 + 4) = pbVar8 + 1;
          puVar10 = (undefined1 *)(uint)bVar1;
        }
        else {
LAB_00092cd6:
          iVar6 = io::CodedInputStream::ReadVarint32Fallback(param_4,(uint *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
          puVar10 = local_40;
        }
        (**(code **)(*piVar5 + 0xf8))(piVar5,param_3,param_2,puVar10 != (undefined1 *)0x0);
      }
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      goto switchD_000925fe_caseD_9;
    case 0xd:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        pbVar8 = *(byte **)(param_4 + 4);
        if ((pbVar8 < *(byte **)(param_4 + 8)) && (bVar1 = *pbVar8, -1 < (int)(uint)bVar1 << 0x18))
        {
          *(byte **)(param_4 + 4) = pbVar8 + 1;
          local_40 = (undefined1 *)(uint)bVar1;
        }
        else {
          iVar6 = io::CodedInputStream::ReadVarint32Fallback(param_4,(uint *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
        }
        (**(code **)(*piVar5 + 0xe8))(piVar5,param_3,param_2,local_40);
      }
      break;
    case 0xe:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        pbVar8 = *(byte **)(param_4 + 4);
        if (pbVar8 < *(byte **)(param_4 + 8)) {
          bVar1 = *pbVar8;
          if ((int)(uint)bVar1 << 0x18 < 0) goto LAB_00092dfc;
          *(byte **)(param_4 + 4) = pbVar8 + 1;
          puVar10 = (undefined1 *)(uint)bVar1;
        }
        else {
LAB_00092dfc:
          iVar6 = io::CodedInputStream::ReadVarint32Fallback(param_4,(uint *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
          puVar10 = local_40;
        }
        iVar6 = EnumDescriptor::FindValueByNumber(*(EnumDescriptor **)(param_2 + 0x30),(int)puVar10)
        ;
        if (iVar6 != 0) {
          (**(code **)(*piVar5 + 0x100))(piVar5,param_3,param_2,iVar6);
        }
      }
      break;
    case 0xf:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        puVar9 = *(uint **)(param_4 + 4);
        if (*(int *)(param_4 + 8) - (int)puVar9 < 4) {
          iVar6 = io::CodedInputStream::ReadLittleEndian32Fallback(param_4,(uint *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
          puVar10 = local_40;
        }
        else {
          puVar10 = (undefined1 *)*puVar9;
          *(uint **)(param_4 + 4) = puVar9 + 1;
        }
        (**(code **)(*piVar5 + 0xe0))(piVar5,param_3,param_2,puVar10);
      }
      break;
    case 0x10:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        puVar9 = *(uint **)(param_4 + 4);
        if (*(int *)(param_4 + 8) - (int)puVar9 < 8) {
          iVar6 = io::CodedInputStream::ReadLittleEndian64Fallback(param_4,(ulonglong *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
        }
        else {
          local_40 = (undefined1 *)*puVar9;
          piStack_3c = (int *)puVar9[1];
          *(uint **)(param_4 + 4) = puVar9 + 2;
        }
        (**(code **)(*piVar5 + 0xe4))
                  (piVar5,param_3,param_2,*(code **)(*piVar5 + 0xe4),CONCAT44(piStack_3c,local_40));
      }
      break;
    case 0x11:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        pbVar8 = *(byte **)(param_4 + 4);
        if (pbVar8 < *(byte **)(param_4 + 8)) {
          bVar1 = *pbVar8;
          if ((int)(uint)bVar1 << 0x18 < 0) goto LAB_00092b06;
          *(byte **)(param_4 + 4) = pbVar8 + 1;
          puVar10 = (undefined1 *)(uint)bVar1;
        }
        else {
LAB_00092b06:
          iVar6 = io::CodedInputStream::ReadVarint32Fallback(param_4,(uint *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
          puVar10 = local_40;
        }
        (**(code **)(*piVar5 + 0xe0))
                  (piVar5,param_3,param_2,((int)puVar10 << 0x1f) >> 0x1f ^ (uint)puVar10 >> 1);
      }
      break;
    case 0x12:
      while (iVar6 = io::CodedInputStream::BytesUntilLimit(param_4), 0 < iVar6) {
        pbVar8 = *(byte **)(param_4 + 4);
        if ((pbVar8 < *(byte **)(param_4 + 8)) && (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18))
           ) {
          *(byte **)(param_4 + 4) = pbVar8 + 1;
          puVar10 = (undefined1 *)(uint)bVar1;
          piVar11 = (int *)0x0;
        }
        else {
          iVar6 = io::CodedInputStream::ReadVarint64Fallback(param_4,(ulonglong *)&local_40);
          if (iVar6 == 0) goto switchD_000925fe_caseD_9;
          puVar10 = local_40;
          piVar11 = piStack_3c;
        }
        (**(code **)(*piVar5 + 0xe4))
                  (piVar5,param_3,param_2,*(code **)(*piVar5 + 0xe4),
                   -((uint)puVar10 & 1) ^ ((uint)puVar10 >> 1 | (int)piVar11 << 0x1f));
      }
    }
    io::CodedInputStream::PopLimit(param_4,iVar2);
    return uVar4;
  }
  switch(iVar2) {
  case 1:
    puVar9 = *(uint **)(param_4 + 4);
    if (*(int *)(param_4 + 8) - (int)puVar9 < 8) {
      iVar2 = io::CodedInputStream::ReadLittleEndian64Fallback(param_4,(ulonglong *)&local_40);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      local_40 = (undefined1 *)*puVar9;
      piStack_3c = (int *)puVar9[1];
      *(uint **)(param_4 + 4) = puVar9 + 2;
    }
    uVar4 = 1;
    if (*(int *)(param_2 + 0x1c) == 3) {
      pcVar7 = *(code **)(*piVar5 + 0xf4);
    }
    else {
      pcVar7 = *(code **)(*piVar5 + 0x74);
    }
    (*pcVar7)(local_40,piVar5,param_3,param_2);
    break;
  case 2:
    puVar9 = *(uint **)(param_4 + 4);
    if (*(int *)(param_4 + 8) - (int)puVar9 < 4) {
      iVar2 = io::CodedInputStream::ReadLittleEndian32Fallback(param_4,(uint *)&local_40);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      local_40 = (undefined1 *)*puVar9;
      *(uint **)(param_4 + 4) = puVar9 + 1;
    }
    uVar4 = 1;
    if (*(int *)(param_2 + 0x1c) == 3) {
      pcVar7 = *(code **)(*piVar5 + 0xf0);
    }
    else {
      pcVar7 = *(code **)(*piVar5 + 0x70);
    }
    (*pcVar7)(local_40,piVar5,param_3,param_2);
    break;
  case 3:
    pbVar8 = *(byte **)(param_4 + 4);
    if ((pbVar8 < *(byte **)(param_4 + 8)) && (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18))) {
      piVar11 = (int *)0x0;
      *(byte **)(param_4 + 4) = pbVar8 + 1;
      puVar10 = (undefined1 *)(uint)bVar1;
    }
    else {
      iVar2 = io::CodedInputStream::ReadVarint64Fallback(param_4,(ulonglong *)&local_40);
      if (iVar2 == 0) {
        return 0;
      }
      puVar10 = local_40;
      piVar11 = piStack_3c;
    }
    iVar6 = *(int *)(param_2 + 0x1c);
    goto LAB_000926f2;
  case 4:
    pbVar8 = *(byte **)(param_4 + 4);
    if ((pbVar8 < *(byte **)(param_4 + 8)) && (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18))) {
      *(byte **)(param_4 + 4) = pbVar8 + 1;
      local_40 = (undefined1 *)(uint)bVar1;
      piStack_3c = (int *)0x0;
    }
    else {
      iVar2 = io::CodedInputStream::ReadVarint64Fallback(param_4,(ulonglong *)&local_40);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar6 = *(int *)(param_2 + 0x1c);
    iVar2 = *piVar5;
    uVar13 = CONCAT44(piStack_3c,local_40);
    goto joined_r0x0009278c;
  case 5:
    pbVar8 = *(byte **)(param_4 + 4);
    if (pbVar8 < *(byte **)(param_4 + 8)) {
      puVar10 = (undefined1 *)(uint)*pbVar8;
      if (-1 < (int)puVar10 << 0x18) {
        *(byte **)(param_4 + 4) = pbVar8 + 1;
        goto LAB_000927ec;
      }
    }
    iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_4,(uint *)&local_40);
    puVar10 = local_40;
joined_r0x00092fdc:
    if (iVar2 == 0) {
      return 0;
    }
    goto LAB_000927ec;
  case 6:
    puVar9 = *(uint **)(param_4 + 4);
    if (*(int *)(param_4 + 8) - (int)puVar9 < 8) {
      iVar2 = io::CodedInputStream::ReadLittleEndian64Fallback(param_4,(ulonglong *)&local_40);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      local_40 = (undefined1 *)*puVar9;
      piStack_3c = (int *)puVar9[1];
      *(uint **)(param_4 + 4) = puVar9 + 2;
    }
    iVar6 = *(int *)(param_2 + 0x1c);
    iVar2 = *piVar5;
    uVar13 = CONCAT44(piStack_3c,local_40);
joined_r0x0009278c:
    if (iVar6 == 3) {
      (**(code **)(iVar2 + 0xec))();
    }
    else {
      (**(code **)(iVar2 + 0x6c))(piVar5,param_3,param_2,*(code **)(iVar2 + 0x6c),uVar13);
    }
switchD_00092580_default:
    uVar4 = 1;
    break;
  case 7:
    puVar9 = *(uint **)(param_4 + 4);
    if (*(int *)(param_4 + 8) - (int)puVar9 < 4) {
      iVar2 = io::CodedInputStream::ReadLittleEndian32Fallback(param_4,(uint *)&local_40);
joined_r0x00092a00:
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      local_40 = (undefined1 *)*puVar9;
      *(uint **)(param_4 + 4) = puVar9 + 1;
    }
    goto LAB_000927ac;
  case 8:
    pbVar8 = *(byte **)(param_4 + 4);
    if (pbVar8 < *(byte **)(param_4 + 8)) {
      bVar1 = *pbVar8;
      if ((int)(uint)bVar1 << 0x18 < 0) goto LAB_00092724;
      *(byte **)(param_4 + 4) = pbVar8 + 1;
      local_40 = (undefined1 *)(uint)bVar1;
    }
    else {
LAB_00092724:
      iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_4,(uint *)&local_40);
      if (iVar2 == 0) {
        return 0;
      }
    }
    pMVar12 = param_3;
    if (*(int *)(param_2 + 0x1c) == 3) {
      pMVar12 = *(Message **)(*piVar5 + 0xf8);
    }
    uVar4 = 1;
    if (*(int *)(param_2 + 0x1c) != 3) {
      pMVar12 = *(Message **)(*piVar5 + 0x78);
    }
    (*(code *)pMVar12)(piVar5,param_3,param_2,local_40 != (undefined1 *)0x0);
    break;
  case 9:
    local_40 = local_38;
    piStack_3c = (int *)0x0;
    local_38[0] = 0;
    uVar4 = WireFormatLite::ReadString(param_4,(string *)&local_40);
    if (uVar4 != 0) {
      if (*(int *)(param_2 + 0x1c) == 3) {
        (**(code **)(*piVar5 + 0xfc))(piVar5,param_3,param_2,(string *)&local_40);
      }
      else {
        (**(code **)(*piVar5 + 0x7c))();
      }
    }
    goto LAB_00092916;
  case 10:
    if (*(int *)(param_2 + 0x1c) == 3) {
      pcVar7 = *(code **)(*piVar5 + 0x104);
    }
    else {
      pcVar7 = *(code **)(*piVar5 + 0x84);
    }
    piVar5 = (int *)(*pcVar7)(piVar5,param_3,param_2,*(undefined4 *)(param_4 + 0x38));
    iVar2 = *(int *)(param_4 + 0x2c);
    *(int *)(param_4 + 0x2c) = iVar2 + 1;
    if ((iVar2 + 1 <= *(int *)(param_4 + 0x30)) &&
       (iVar2 = (**(code **)(*piVar5 + 0x20))(piVar5,param_4), iVar2 != 0)) {
      if (0 < *(int *)(param_4 + 0x2c)) {
        *(int *)(param_4 + 0x2c) = *(int *)(param_4 + 0x2c) + -1;
      }
      return (uint)((param_1 & 0xfffffff8 | 4) == *(uint *)(param_4 + 0x14));
    }
    goto switchD_000925fe_caseD_9;
  case 0xb:
    if (*(int *)(param_2 + 0x1c) == 3) {
      pcVar7 = *(code **)(*piVar5 + 0x104);
    }
    else {
      pcVar7 = *(code **)(*piVar5 + 0x84);
    }
    piVar5 = (int *)(*pcVar7)(piVar5,param_3,param_2,*(undefined4 *)(param_4 + 0x38));
    pbVar8 = *(byte **)(param_4 + 4);
    if ((pbVar8 < *(byte **)(param_4 + 8)) && (bVar1 = *pbVar8, -1 < (int)(uint)bVar1 << 0x18)) {
      *(byte **)(param_4 + 4) = pbVar8 + 1;
      local_40 = (undefined1 *)(uint)bVar1;
    }
    else {
      iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_4,(uint *)&local_40);
      if (iVar2 == 0) goto switchD_000925fe_caseD_9;
    }
    iVar2 = *(int *)(param_4 + 0x2c);
    *(int *)(param_4 + 0x2c) = iVar2 + 1;
    if (iVar2 + 1 <= *(int *)(param_4 + 0x30)) {
      iVar2 = io::CodedInputStream::PushLimit(param_4,(int)local_40);
      iVar6 = (**(code **)(*piVar5 + 0x20))(piVar5,param_4);
      if ((iVar6 != 0) && (uVar4 = (uint)(byte)param_4[0x18], uVar4 != 0)) {
        io::CodedInputStream::PopLimit(param_4,iVar2);
        if (*(int *)(param_4 + 0x2c) < 1) {
          return uVar4;
        }
        *(int *)(param_4 + 0x2c) = *(int *)(param_4 + 0x2c) + -1;
        return uVar4;
      }
    }
switchD_000925fe_caseD_9:
    uVar4 = 0;
    break;
  case 0xc:
    local_40 = local_38;
    piStack_3c = (int *)0x0;
    local_38[0] = 0;
    uVar4 = WireFormatLite::ReadBytes(param_4,(string *)&local_40);
    if (uVar4 != 0) {
      if (*(int *)(param_2 + 0x1c) == 3) {
        (**(code **)(*piVar5 + 0xfc))(piVar5,param_3,param_2,(string *)&local_40);
      }
      else {
        (**(code **)(*piVar5 + 0x7c))();
      }
    }
LAB_00092916:
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    break;
  case 0xd:
    pbVar8 = *(byte **)(param_4 + 4);
    if ((*(byte **)(param_4 + 8) <= pbVar8) || (bVar1 = *pbVar8, (int)(uint)bVar1 << 0x18 < 0)) {
      iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_4,(uint *)&local_40);
      goto joined_r0x00092a00;
    }
    *(byte **)(param_4 + 4) = pbVar8 + 1;
    local_40 = (undefined1 *)(uint)bVar1;
LAB_000927ac:
    if (*(int *)(param_2 + 0x1c) == 3) {
      pcVar7 = *(code **)(*piVar5 + 0xe8);
    }
    else {
      pcVar7 = *(code **)(*piVar5 + 0x68);
    }
    (*pcVar7)(piVar5,param_3,param_2,local_40);
    goto switchD_00092580_default;
  case 0xe:
    pbVar8 = *(byte **)(param_4 + 4);
    if ((pbVar8 < *(byte **)(param_4 + 8)) &&
       (puVar10 = (undefined1 *)(uint)*pbVar8, -1 < (int)puVar10 << 0x18)) {
      *(byte **)(param_4 + 4) = pbVar8 + 1;
    }
    else {
      iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_4,(uint *)&local_40);
      if (iVar2 == 0) {
        return 0;
      }
      puVar10 = local_40;
    }
    iVar2 = EnumDescriptor::FindValueByNumber(*(EnumDescriptor **)(param_2 + 0x30),(int)puVar10);
    if (iVar2 == 0) {
      uVar4 = 1;
      iVar2 = (**(code **)(*piVar5 + 0xc))(piVar5,param_3);
      UnknownFieldSet::AddVarint(iVar2,(longlong)(int)puVar10);
    }
    else {
      uVar4 = 1;
      if (*(int *)(param_2 + 0x1c) == 3) {
        pcVar7 = *(code **)(*piVar5 + 0x100);
      }
      else {
        pcVar7 = *(code **)(*piVar5 + 0x80);
      }
      (*pcVar7)(piVar5,param_3,param_2,iVar2);
    }
    break;
  case 0xf:
    puVar9 = *(uint **)(param_4 + 4);
    if (*(int *)(param_4 + 8) - (int)puVar9 < 4) {
      iVar2 = io::CodedInputStream::ReadLittleEndian32Fallback(param_4,(uint *)&local_40);
      puVar10 = local_40;
      goto joined_r0x00092fdc;
    }
    puVar10 = (undefined1 *)*puVar9;
    *(uint **)(param_4 + 4) = puVar9 + 1;
LAB_000927ec:
    iVar6 = *(int *)(param_2 + 0x1c);
    iVar2 = *piVar5;
joined_r0x000926c8:
    if (iVar6 == 3) {
      uVar4 = 1;
      (**(code **)(iVar2 + 0xe0))();
    }
    else {
      uVar4 = 1;
      (**(code **)(iVar2 + 0x60))(piVar5,param_3,param_2,puVar10);
    }
    break;
  case 0x10:
    puVar9 = *(uint **)(param_4 + 4);
    if (*(int *)(param_4 + 8) - (int)puVar9 < 8) {
      iVar2 = io::CodedInputStream::ReadLittleEndian64Fallback(param_4,(ulonglong *)&local_40);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      local_40 = (undefined1 *)*puVar9;
      piStack_3c = (int *)puVar9[1];
      *(uint **)(param_4 + 4) = puVar9 + 2;
    }
    iVar6 = *(int *)(param_2 + 0x1c);
    puVar10 = local_40;
    piVar11 = piStack_3c;
LAB_000926f2:
    iVar2 = *piVar5;
    uVar13 = CONCAT44(piVar11,puVar10);
joined_r0x00092680:
    if (iVar6 == 3) {
      uVar4 = 1;
      (**(code **)(iVar2 + 0xe4))();
    }
    else {
      uVar4 = 1;
      (**(code **)(iVar2 + 100))(piVar5,param_3,param_2,*(code **)(iVar2 + 100),uVar13);
    }
    break;
  case 0x11:
    pbVar8 = *(byte **)(param_4 + 4);
    if (pbVar8 < *(byte **)(param_4 + 8)) {
      bVar1 = *pbVar8;
      if ((int)(uint)bVar1 << 0x18 < 0) goto LAB_0009269c;
      *(byte **)(param_4 + 4) = pbVar8 + 1;
      local_40 = (undefined1 *)(uint)bVar1;
    }
    else {
LAB_0009269c:
      iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_4,(uint *)&local_40);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar6 = *(int *)(param_2 + 0x1c);
    puVar10 = (undefined1 *)(((int)local_40 << 0x1f) >> 0x1f ^ (uint)local_40 >> 1);
    iVar2 = *piVar5;
    goto joined_r0x000926c8;
  case 0x12:
    pbVar8 = *(byte **)(param_4 + 4);
    if ((pbVar8 < *(byte **)(param_4 + 8)) && (-1 < (int)((uint)*pbVar8 << 0x18))) {
      puVar10 = (undefined1 *)(uint)*pbVar8;
      *(byte **)(param_4 + 4) = pbVar8 + 1;
      piVar11 = (int *)0x0;
    }
    else {
      iVar2 = io::CodedInputStream::ReadVarint64Fallback(param_4,(ulonglong *)&local_40);
      if (iVar2 == 0) {
        return 0;
      }
      puVar10 = local_40;
      piVar11 = piStack_3c;
    }
    iVar6 = *(int *)(param_2 + 0x1c);
    iVar2 = *piVar5;
    uVar13 = CONCAT44(-(uint)(((uint)puVar10 & 1) != 0) ^ (uint)piVar11 >> 1,
                      -((uint)puVar10 & 1) ^ ((uint)puVar10 >> 1 | (int)piVar11 << 0x1f));
    goto joined_r0x00092680;
  default:
    goto switchD_00092580_default;
  }
  return uVar4;
}
