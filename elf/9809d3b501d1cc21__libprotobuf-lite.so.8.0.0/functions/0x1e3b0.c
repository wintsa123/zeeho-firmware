// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::internal::ExtensionSet::Extension::ByteSize、io::CodedOutputStream::VarintSize32Fallback、io::CodedOutputStream::VarintSize64、CARRY4、LogMessage::LogMessage，使用字符串 "google/protobuf/extension_set.cc"，并访问全局量 LAB_0…
// 名称：ByteSize
// 地址：0x1e3b0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Extension::ByteSize(int) const */

uint google::protobuf::internal::ExtensionSet::Extension::ByteSize(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  LogMessage *pLVar4;
  int iVar5;
  int iVar6;
  int in_r1;
  undefined4 in_r2;
  undefined4 extraout_r2;
  char cVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (*(char *)(param_1 + 9) != '\0') {
    if (*(char *)(param_1 + 0xb) == '\0') {
      cVar2 = *(char *)(param_1 + 8);
      if ((uint)(in_r1 * 8) < 0x80) {
        iVar3 = 1;
        cVar7 = cVar2;
      }
      else {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(in_r1 * 8);
        cVar7 = *(char *)(param_1 + 8);
      }
      if (cVar2 == '\n') {
        iVar3 = iVar3 << 1;
      }
      switch(cVar7) {
      case '\x01':
      case '\x06':
      case '\x10':
        return *(int *)(*(int *)param_1 + 4) * (iVar3 + 8);
      case '\x02':
      case '\a':
      case '\x0f':
        return *(int *)(*(int *)param_1 + 4) * (iVar3 + 4);
      case '\x03':
        goto switchD_0001e482_caseD_3;
      case '\x04':
        piVar9 = *(int **)param_1;
        iVar5 = piVar9[1];
        uVar13 = iVar3 * iVar5;
        if (iVar5 < 1) {
          return uVar13;
        }
        iVar3 = 0;
        do {
          puVar12 = (undefined4 *)(*piVar9 + iVar3 * 8);
          iVar3 = iVar3 + 1;
          iVar6 = io::CodedOutputStream::VarintSize64
                            ((CodedOutputStream *)*puVar12,CONCAT44(puVar12,iVar5));
          piVar9 = *(int **)param_1;
          iVar5 = piVar9[1];
          uVar13 = uVar13 + iVar6;
        } while (iVar3 < iVar5);
        return uVar13;
      case '\x05':
        piVar9 = *(int **)param_1;
        uVar13 = iVar3 * piVar9[1];
        if (piVar9[1] < 1) {
          return uVar13;
        }
        iVar3 = 0;
        do {
          uVar8 = *(uint *)(*piVar9 + iVar3 * 4);
          if ((int)uVar8 < 0) {
            iVar5 = 10;
          }
          else if ((int)uVar8 < 0x80) {
            iVar5 = 1;
          }
          else {
            iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
            piVar9 = *(int **)param_1;
          }
          iVar3 = iVar3 + 1;
          uVar13 = uVar13 + iVar5;
        } while (iVar3 < piVar9[1]);
        return uVar13;
      case '\b':
        return iVar3 * *(int *)(*(int *)param_1 + 4) + *(int *)(*(int *)param_1 + 4);
      case '\t':
        piVar9 = *(int **)param_1;
        uVar13 = piVar9[1] * iVar3;
        if (piVar9[1] < 1) {
          return uVar13;
        }
        iVar3 = 0;
        do {
          iVar5 = *(int *)(*piVar9 + iVar3 * 4);
          uVar8 = *(uint *)(iVar5 + 4);
          if (uVar8 < 0x80) {
            iVar6 = 1;
          }
          else {
            iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
            piVar9 = *(int **)param_1;
            uVar8 = *(uint *)(iVar5 + 4);
          }
          iVar3 = iVar3 + 1;
          uVar13 = uVar13 + iVar6 + uVar8;
        } while (iVar3 < piVar9[1]);
        return uVar13;
      case '\n':
        piVar9 = *(int **)param_1;
        uVar13 = piVar9[1] * iVar3;
        if (piVar9[1] < 1) {
          return uVar13;
        }
        iVar3 = 0;
        do {
          iVar5 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          iVar5 = (**(code **)(**(int **)(*piVar9 + iVar5) + 0x24))();
          piVar9 = *(int **)param_1;
          uVar13 = uVar13 + iVar5;
        } while (iVar3 < piVar9[1]);
        return uVar13;
      case '\v':
        piVar9 = *(int **)param_1;
        uVar13 = piVar9[1] * iVar3;
        if (piVar9[1] < 1) {
          return uVar13;
        }
        iVar3 = 0;
        do {
          uVar8 = (**(code **)(**(int **)(*piVar9 + iVar3 * 4) + 0x24))();
          if (uVar8 < 0x80) {
            iVar5 = 1;
          }
          else {
            iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
          }
          piVar9 = *(int **)param_1;
          iVar3 = iVar3 + 1;
          uVar13 = uVar13 + uVar8 + iVar5;
        } while (iVar3 < piVar9[1]);
        return uVar13;
      case '\f':
        piVar9 = *(int **)param_1;
        uVar13 = piVar9[1] * iVar3;
        if (piVar9[1] < 1) {
          return uVar13;
        }
        iVar3 = 0;
        do {
          iVar5 = *(int *)(*piVar9 + iVar3 * 4);
          uVar8 = *(uint *)(iVar5 + 4);
          if (uVar8 < 0x80) {
            iVar6 = 1;
          }
          else {
            iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
            piVar9 = *(int **)param_1;
            uVar8 = *(uint *)(iVar5 + 4);
          }
          iVar3 = iVar3 + 1;
          uVar13 = uVar13 + iVar6 + uVar8;
        } while (iVar3 < piVar9[1]);
        return uVar13;
      case '\r':
        piVar9 = *(int **)param_1;
        uVar13 = iVar3 * piVar9[1];
        if (piVar9[1] < 1) {
          return uVar13;
        }
        iVar3 = 0;
        do {
          uVar8 = *(uint *)(*piVar9 + iVar3 * 4);
          if (uVar8 < 0x80) {
            iVar5 = 1;
          }
          else {
            iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
            piVar9 = *(int **)param_1;
          }
          iVar3 = iVar3 + 1;
          uVar13 = uVar13 + iVar5;
        } while (iVar3 < piVar9[1]);
        return uVar13;
      case '\x0e':
        piVar9 = *(int **)param_1;
        uVar13 = iVar3 * piVar9[1];
        if (piVar9[1] < 1) {
          return uVar13;
        }
        iVar3 = 0;
        do {
          uVar8 = *(uint *)(*piVar9 + iVar3 * 4);
          if ((int)uVar8 < 0) {
            iVar5 = 10;
          }
          else if ((int)uVar8 < 0x80) {
            iVar5 = 1;
          }
          else {
            iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
            piVar9 = *(int **)param_1;
          }
          iVar3 = iVar3 + 1;
          uVar13 = uVar13 + iVar5;
        } while (iVar3 < piVar9[1]);
        return uVar13;
      case '\x11':
        piVar9 = *(int **)param_1;
        uVar13 = iVar3 * piVar9[1];
        if (piVar9[1] < 1) {
          return uVar13;
        }
        iVar3 = 0;
        do {
          iVar5 = *(int *)(*piVar9 + iVar3 * 4);
          uVar8 = iVar5 >> 0x1f ^ iVar5 << 1;
          if (uVar8 < 0x80) {
            iVar5 = 1;
          }
          else {
            iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
            piVar9 = *(int **)param_1;
          }
          iVar3 = iVar3 + 1;
          uVar13 = uVar13 + iVar5;
        } while (iVar3 < piVar9[1]);
        return uVar13;
      case '\x12':
        piVar9 = *(int **)param_1;
        uVar13 = iVar3 * piVar9[1];
        if (piVar9[1] < 1) {
          return uVar13;
        }
        iVar3 = 0;
        do {
          puVar10 = (uint *)(*piVar9 + iVar3 * 8);
          iVar3 = iVar3 + 1;
          uVar8 = *puVar10;
          uVar11 = puVar10[1];
          iVar5 = io::CodedOutputStream::VarintSize64
                            ((CodedOutputStream *)((int)uVar11 >> 0x1f ^ uVar8 * 2),
                             CONCAT44(uVar11 * 2 + (uint)CARRY4(uVar8,uVar8),uVar8 * 2));
          piVar9 = *(int **)param_1;
          uVar13 = uVar13 + iVar5;
        } while (iVar3 < piVar9[1]);
        return uVar13;
      default:
        return 0;
      }
    }
    switch(*(undefined1 *)(param_1 + 8)) {
    case 1:
    case 6:
    case 0x10:
      uVar13 = *(int *)(*(int *)param_1 + 4) << 3;
      break;
    case 2:
    case 7:
    case 0xf:
      uVar13 = *(int *)(*(int *)param_1 + 4) << 2;
      break;
    case 3:
      piVar9 = *(int **)param_1;
      iVar3 = piVar9[1];
      if (iVar3 < 1) goto switchD_0001e3cc_default;
      iVar5 = 0;
      uVar13 = 0;
      do {
        puVar12 = (undefined4 *)(*piVar9 + iVar5 * 8);
        iVar5 = iVar5 + 1;
        iVar6 = io::CodedOutputStream::VarintSize64
                          ((CodedOutputStream *)*puVar12,CONCAT44(puVar12,iVar3));
        piVar9 = *(int **)param_1;
        iVar3 = piVar9[1];
        uVar13 = uVar13 + iVar6;
      } while (iVar5 < iVar3);
      break;
    case 4:
      piVar9 = *(int **)param_1;
      iVar3 = piVar9[1];
      if (iVar3 < 1) goto switchD_0001e3cc_default;
      iVar5 = 0;
      uVar13 = 0;
      do {
        puVar12 = (undefined4 *)(*piVar9 + iVar5 * 8);
        iVar5 = iVar5 + 1;
        iVar6 = io::CodedOutputStream::VarintSize64
                          ((CodedOutputStream *)*puVar12,CONCAT44(puVar12,iVar3));
        piVar9 = *(int **)param_1;
        iVar3 = piVar9[1];
        uVar13 = uVar13 + iVar6;
      } while (iVar5 < iVar3);
      break;
    case 5:
      piVar9 = *(int **)param_1;
      if (piVar9[1] < 1) goto switchD_0001e3cc_default;
      iVar3 = 0;
      uVar13 = 0;
      do {
        uVar8 = *(uint *)(*piVar9 + iVar3 * 4);
        if ((int)uVar8 < 0) {
          iVar5 = 10;
        }
        else if ((int)uVar8 < 0x80) {
          iVar5 = 1;
        }
        else {
          iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
          piVar9 = *(int **)param_1;
        }
        iVar3 = iVar3 + 1;
        uVar13 = uVar13 + iVar5;
      } while (iVar3 < piVar9[1]);
      break;
    case 8:
      uVar13 = *(uint *)(*(int *)param_1 + 4);
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/extension_set.cc",0x50d);
      pLVar4 = (LogMessage *)
               LogMessage::operator<<(aLStack_3c,"Non-primitive types can\'t be packed.");
      LogFinisher::operator=(aLStack_40,pLVar4);
      LogMessage::~LogMessage(aLStack_3c);
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0;
    case 0xd:
      piVar9 = *(int **)param_1;
      if (piVar9[1] < 1) goto switchD_0001e3cc_default;
      iVar3 = 0;
      uVar13 = 0;
      do {
        uVar8 = *(uint *)(*piVar9 + iVar3 * 4);
        if (uVar8 < 0x80) {
          iVar5 = 1;
        }
        else {
          iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
          piVar9 = *(int **)param_1;
        }
        iVar3 = iVar3 + 1;
        uVar13 = uVar13 + iVar5;
      } while (iVar3 < piVar9[1]);
      break;
    case 0xe:
      piVar9 = *(int **)param_1;
      if (piVar9[1] < 1) goto switchD_0001e3cc_default;
      iVar3 = 0;
      uVar13 = 0;
      do {
        uVar8 = *(uint *)(*piVar9 + iVar3 * 4);
        if ((int)uVar8 < 0) {
          iVar5 = 10;
        }
        else if ((int)uVar8 < 0x80) {
          iVar5 = 1;
        }
        else {
          iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
          piVar9 = *(int **)param_1;
        }
        iVar3 = iVar3 + 1;
        uVar13 = uVar13 + iVar5;
      } while (iVar3 < piVar9[1]);
      break;
    case 0x11:
      piVar9 = *(int **)param_1;
      if (piVar9[1] < 1) goto switchD_0001e3cc_default;
      iVar3 = 0;
      uVar13 = 0;
      do {
        iVar5 = *(int *)(*piVar9 + iVar3 * 4);
        uVar8 = iVar5 << 1 ^ iVar5 >> 0x1f;
        if (uVar8 < 0x80) {
          iVar5 = 1;
        }
        else {
          iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
          piVar9 = *(int **)param_1;
        }
        iVar3 = iVar3 + 1;
        uVar13 = uVar13 + iVar5;
      } while (iVar3 < piVar9[1]);
      break;
    case 0x12:
      piVar9 = *(int **)param_1;
      if (piVar9[1] < 1) goto switchD_0001e3cc_default;
      iVar3 = 0;
      uVar13 = 0;
      do {
        puVar10 = (uint *)(*piVar9 + iVar3 * 8);
        iVar3 = iVar3 + 1;
        uVar8 = *puVar10;
        uVar11 = puVar10[1];
        iVar5 = io::CodedOutputStream::VarintSize64
                          ((CodedOutputStream *)((int)uVar11 >> 0x1f ^ uVar8 * 2),
                           CONCAT44(uVar11 * 2 + (uint)CARRY4(uVar8,uVar8),uVar8 * 2));
        piVar9 = *(int **)param_1;
        uVar13 = uVar13 + iVar5;
      } while (iVar3 < piVar9[1]);
      break;
    default:
switchD_0001e3cc_default:
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0;
    }
    *(uint *)(param_1 + 0xc) = uVar13;
    if ((int)uVar13 < 1) {
      return uVar13;
    }
    if ((int)uVar13 < 0x80) {
      iVar3 = 1;
    }
    else {
      iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar13);
    }
    uVar13 = uVar13 + iVar3;
    uVar8 = in_r1 << 3 | 2;
    goto joined_r0x0001e962;
  }
  if ((int)((uint)*(byte *)(param_1 + 10) << 0x1f) < 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 8);
  if ((uint)(in_r1 * 8) < 0x80) {
    uVar13 = 1;
    uVar8 = (uint)bVar1;
  }
  else {
    uVar13 = io::CodedOutputStream::VarintSize32Fallback(in_r1 * 8);
    uVar8 = (uint)*(byte *)(param_1 + 8);
    in_r2 = extraout_r2;
  }
  if (bVar1 == 10) {
    uVar13 = uVar13 << 1;
  }
  switch(uVar8 - 1) {
  case 0:
  case 5:
  case 0xf:
    uVar13 = uVar13 + 8;
    break;
  case 1:
  case 6:
  case 0xe:
    uVar13 = uVar13 + 4;
    break;
  case 2:
  case 3:
    iVar3 = io::CodedOutputStream::VarintSize64
                      (*(CodedOutputStream **)param_1,CONCAT44(uVar8 - 1,in_r2));
    uVar13 = uVar13 + iVar3;
    break;
  case 4:
  case 0xd:
    uVar8 = *(uint *)param_1;
    if ((int)uVar8 < 0) {
      iVar3 = 10;
      goto LAB_0001e51a;
    }
    if (0x7f < (int)uVar8) goto LAB_0001e55a;
    goto LAB_0001e518;
  case 7:
    uVar13 = uVar13 + 1;
    break;
  case 8:
  case 0xb:
    iVar3 = *(int *)param_1;
    uVar8 = *(uint *)(iVar3 + 4);
    if (uVar8 < 0x80) {
      iVar5 = 1;
    }
    else {
      iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
      uVar8 = *(uint *)(iVar3 + 4);
    }
    uVar13 = uVar13 + iVar5 + uVar8;
    break;
  case 9:
    iVar3 = (**(code **)(**(int **)param_1 + 0x24))();
    return uVar13 + iVar3;
  case 10:
    if ((*(byte *)(param_1 + 10) & 0x10) == 0) {
      uVar8 = (**(code **)(**(int **)param_1 + 0x24))();
      if (0x7f < uVar8) goto LAB_0001e98a;
LAB_0001e458:
      iVar3 = 1;
    }
    else {
      uVar8 = (**(code **)(**(int **)param_1 + 0x20))();
      if (uVar8 < 0x80) goto LAB_0001e458;
LAB_0001e98a:
      iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
    }
    uVar13 = uVar13 + uVar8 + iVar3;
    break;
  case 0xc:
    uVar8 = *(uint *)param_1;
    goto joined_r0x0001e962;
  case 0x10:
    uVar8 = *(int *)param_1 >> 0x1f ^ *(int *)param_1 << 1;
joined_r0x0001e962:
    if (0x7f < uVar8) {
LAB_0001e55a:
      iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar8);
      return uVar13 + iVar3;
    }
LAB_0001e518:
    iVar3 = 1;
LAB_0001e51a:
    return uVar13 + iVar3;
  case 0x11:
    uVar8 = *(uint *)param_1;
    iVar3 = io::CodedOutputStream::VarintSize64
                      ((CodedOutputStream *)(*(int *)(param_1 + 4) >> 0x1f ^ uVar8 * 2),
                       CONCAT44(*(int *)(param_1 + 4) * 2 + (uint)CARRY4(uVar8,uVar8),uVar8 * 2));
    uVar13 = uVar13 + iVar3;
  }
  return uVar13;
switchD_0001e482_caseD_3:
  piVar9 = *(int **)param_1;
  iVar5 = piVar9[1];
  uVar13 = iVar3 * iVar5;
  if (iVar5 < 1) {
    return uVar13;
  }
  iVar3 = 0;
  do {
    puVar12 = (undefined4 *)(*piVar9 + iVar3 * 8);
    iVar3 = iVar3 + 1;
    iVar6 = io::CodedOutputStream::VarintSize64
                      ((CodedOutputStream *)*puVar12,CONCAT44(puVar12,iVar5));
    piVar9 = *(int **)param_1;
    iVar5 = piVar9[1];
    uVar13 = uVar13 + iVar6;
  } while (iVar3 < iVar5);
  return uVar13;
}
