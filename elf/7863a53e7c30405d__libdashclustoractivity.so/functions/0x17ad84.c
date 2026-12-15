// 功能：为单个 QRinput 段生成位流：按模式 0..7 写模式指示符/长度/数据（数字、字母数字、8bit、Kanji、ECI、FNC1 等）；若内容超过该版本最大字符数则拆成两段递归再合并位流，返回总比特数。
// 名称：FUN_0017ad84
// 地址：0x17ad84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017ad84(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;

  if (param_1[3] != 0) {
    BitStream_free();
    param_1[3] = 0;
  }
  iVar1 = QRspec_maximumWords(*param_1,param_2);
  if ((iVar1 != 0) && (iVar1 < param_1[1])) {
    iVar2 = FUN_0017accc(*param_1,iVar1,param_1[2]);
    if ((iVar2 == 0) ||
       (iVar1 = FUN_0017accc(*param_1,param_1[1] - iVar1,param_1[2] + iVar1), iVar1 == 0)) {
      iVar1 = 0;
    }
    else {
      iVar3 = FUN_0017ad84(iVar2,param_2,param_3);
      if ((-1 < iVar3) && (iVar3 = FUN_0017ad84(iVar1,param_2,param_3), -1 < iVar3)) {
        iVar3 = BitStream_new();
        param_1[3] = iVar3;
        if ((iVar3 != 0) &&
           ((iVar3 = BitStream_append(iVar3,*(undefined4 *)(iVar2 + 0xc)), -1 < iVar3 &&
            (iVar3 = BitStream_append(param_1[3],*(undefined4 *)(iVar1 + 0xc)), -1 < iVar3)))) {
          FUN_0017a96a(iVar2);
          FUN_0017a96a(iVar1);
          goto switchD_0017ae4c_caseD_6;
        }
      }
    }
    FUN_0017a96a(iVar2);
    FUN_0017a96a(iVar1);
    return 0xffffffff;
  }
  iVar1 = *param_1;
  switch(iVar1) {
  case 0:
    iVar2 = BitStream_new();
    param_1[3] = iVar2;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    if (param_3 == 0) {
      iVar2 = BitStream_appendNum(iVar2,4,1);
      if (iVar2 < 0) goto LAB_0017aee0;
      iVar2 = param_1[3];
      uVar4 = QRspec_lengthIndicator(0,param_2);
      iVar3 = param_1[1];
    }
    else {
      if ((1 < param_2) && (iVar2 = BitStream_appendNum(iVar2,param_2 + -1,0), iVar2 < 0))
      goto LAB_0017aee0;
      iVar2 = param_1[3];
      uVar4 = MQRspec_lengthIndicator(0,param_2);
      iVar3 = param_1[1];
    }
    iVar2 = BitStream_appendNum(iVar2,uVar4,iVar3);
    if (iVar2 < 0) goto LAB_0017aee0;
    iVar6 = param_1[1] / 3;
    for (; iVar3 = param_1[3], iVar1 < iVar6; iVar1 = iVar1 + 1) {
      iVar2 = param_1[2] + iVar1 * 3;
      iVar2 = BitStream_appendNum(iVar3,10,(*(byte *)(iVar2 + 1) - 0x30) * 10 +
                                           (*(byte *)(param_1[2] + iVar1 * 3) - 0x30) * 100 +
                                           (*(byte *)(iVar2 + 2) - 0x30));
      if (iVar2 < 0) goto LAB_0017aee0;
    }
    iVar1 = iVar6 * -3 + param_1[1];
    if (iVar1 == 1) {
      iVar2 = 4;
      uVar8 = *(byte *)(param_1[2] + iVar6 * 3) - 0x30;
    }
    else {
      if (iVar1 != 2) goto switchD_0017ae4c_caseD_6;
      uVar8 = (*(byte *)(param_1[2] + iVar6 * 3) - 0x30) * 10 +
              (*(byte *)(iVar6 * 3 + param_1[2] + 1) - 0x30);
      iVar2 = 7;
    }
    goto LAB_0017aeca;
  case 1:
    iVar1 = BitStream_new();
    param_1[3] = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (param_3 == 0) {
      iVar1 = BitStream_appendNum(iVar1,4,2);
      if (iVar1 < 0) goto LAB_0017aee0;
      iVar1 = param_1[3];
      uVar4 = QRspec_lengthIndicator(1,param_2);
    }
    else {
      if (param_2 < 2) {
LAB_0017af6c:
        piVar5 = __errno_location();
        *piVar5 = 0x16;
        goto LAB_0017aee0;
      }
      iVar1 = BitStream_appendNum(iVar1,param_2 + -1,1);
      if (iVar1 < 0) goto LAB_0017aee0;
      iVar1 = param_1[3];
      uVar4 = MQRspec_lengthIndicator(1,param_2);
    }
    iVar1 = BitStream_appendNum(iVar1,uVar4,param_1[1]);
    if (iVar1 < 0) goto LAB_0017aee0;
    iVar1 = param_1[1] / 2;
    for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
      iVar3 = param_1[2];
      if (*(char *)(iVar3 + iVar2 * 2) < '\0') {
        iVar6 = -0x2d;
      }
      else {
        iVar6 = (char)null_ARRAY_001a913b[*(byte *)(iVar3 + iVar2 * 2)] * 0x2d;
      }
      iVar3 = iVar3 + iVar2 * 2;
      if (*(char *)(iVar3 + 1) < '\0') {
        iVar3 = -1;
      }
      else {
        iVar3 = (int)(char)null_ARRAY_001a913b[*(byte *)(iVar3 + 1)];
      }
      iVar3 = BitStream_appendNum(param_1[3],0xb,iVar3 + iVar6);
      if (iVar3 < 0) goto LAB_0017aee0;
    }
    if (-1 < param_1[1] << 0x1f) goto switchD_0017ae4c_caseD_6;
    if (*(char *)(param_1[2] + iVar1 * 2) < '\0') {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = (uint)(char)null_ARRAY_001a913b[*(byte *)(param_1[2] + iVar1 * 2)];
    }
    iVar2 = 6;
    break;
  case 2:
    iVar1 = BitStream_new();
    param_1[3] = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (param_3 == 0) {
      iVar1 = BitStream_appendNum(iVar1,4);
      if (iVar1 < 0) goto LAB_0017aee0;
      iVar1 = param_1[3];
      uVar4 = QRspec_lengthIndicator(2,param_2);
    }
    else {
      if (param_2 < 3) goto LAB_0017af6c;
      iVar1 = BitStream_appendNum(iVar1,param_2 + -1,2);
      if (iVar1 < 0) goto LAB_0017aee0;
      iVar1 = param_1[3];
      uVar4 = MQRspec_lengthIndicator(2,param_2);
    }
    iVar1 = BitStream_appendNum(iVar1,uVar4,param_1[1]);
    if (iVar1 < 0) goto LAB_0017aee0;
    iVar1 = param_1[1];
    iVar2 = param_1[2];
    goto LAB_0017b076;
  case 3:
    iVar1 = BitStream_new();
    param_1[3] = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (param_3 == 0) {
      iVar1 = BitStream_appendNum(iVar1,4,8);
      if (iVar1 < 0) goto LAB_0017aee0;
      iVar1 = param_1[3];
      uVar4 = QRspec_lengthIndicator(3,param_2);
    }
    else {
      if (param_2 < 2) goto LAB_0017af6c;
      iVar1 = BitStream_appendNum(iVar1,param_2 + -1,3);
      if (iVar1 < 0) goto LAB_0017aee0;
      iVar1 = param_1[3];
      uVar4 = MQRspec_lengthIndicator(3,param_2);
    }
    iVar1 = BitStream_appendNum(iVar1,uVar4,param_1[1] / 2);
    if (-1 < iVar1) {
      for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 2) {
        uVar8 = (uint)CONCAT11(*(undefined1 *)(param_1[2] + iVar1),
                               *(undefined1 *)(param_1[2] + iVar1 + 1));
        if (uVar8 < 0x9ffd) {
          iVar2 = uVar8 - 0x8100;
        }
        else {
          iVar2 = uVar8 - 0xc100;
        }
        iVar2 = BitStream_appendNum(param_1[3],0xd,
                                    (iVar2 - 0x40U >> 8) * 0xc0 + (iVar2 - 0x40U & 0xff));
        if (iVar2 < 0) goto LAB_0017aee0;
      }
      goto switchD_0017ae4c_caseD_6;
    }
    goto LAB_0017aee0;
  case 4:
    if (param_3 != 0) {
      piVar5 = __errno_location();
      *piVar5 = 0x16;
      return 0xffffffff;
    }
    iVar1 = BitStream_new();
    param_1[3] = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar1 = BitStream_appendNum(iVar1,4,3);
    if (((iVar1 < 0) ||
        (iVar1 = BitStream_appendNum(param_1[3],4,*(byte *)(param_1[2] + 1) - 1,param_1[2],param_4),
        iVar1 < 0)) ||
       (iVar1 = BitStream_appendNum(param_1[3],4,*(byte *)param_1[2] - 1), iVar1 < 0))
    goto LAB_0017aee0;
    iVar2 = 8;
    uVar8 = (uint)*(byte *)(param_1[2] + 2);
    break;
  case 5:
    iVar1 = BitStream_new();
    param_1[3] = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar8 = 0;
    pbVar7 = (byte *)param_1[2] + 4;
    do {
      pbVar7 = pbVar7 + -1;
      uVar8 = (uint)*pbVar7 | uVar8 << 8;
    } while ((byte *)param_1[2] != pbVar7);
    if (uVar8 < 0x80) {
      iVar2 = 1;
    }
    else if (uVar8 < 0x4000) {
      uVar8 = uVar8 + 0x8000;
      iVar2 = 2;
    }
    else {
      uVar8 = uVar8 + 0xc0000;
      iVar2 = 3;
    }
    iVar1 = BitStream_appendNum(iVar1,4,7,pbVar7,param_4);
    if (iVar1 < 0) goto LAB_0017aee0;
    iVar2 = iVar2 << 3;
    break;
  default:
    goto switchD_0017ae4c_caseD_6;
  case 7:
    iVar1 = BitStream_new();
    param_1[3] = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar1 = BitStream_appendNum(iVar1,4,9);
    if (iVar1 < 0) goto LAB_0017aee0;
    iVar2 = param_1[2];
    iVar1 = 1;
LAB_0017b076:
    iVar1 = BitStream_appendBytes(param_1[3],iVar1,iVar2);
    goto LAB_0017aece;
  }
  iVar3 = param_1[3];
LAB_0017aeca:
  iVar1 = BitStream_appendNum(iVar3,iVar2,uVar8);
LAB_0017aece:
  if (-1 < iVar1) {
switchD_0017ae4c_caseD_6:
    return *(undefined4 *)param_1[3];
  }
LAB_0017aee0:
  BitStream_free(param_1[3]);
  param_1[3] = 0;
  return 0xffffffff;
}
