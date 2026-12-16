// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004cd64、avio_seek、SBORROW4、av_log、avio_rb16，使用字符串 "Tag %x length violation new length %d bytes r…"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00063ce8
// 地址：0x63ce8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_00063ce8(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            int param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int local_30;
  undefined4 local_2c [2];

  puVar9 = param_1 + 2;
  uVar13 = FUN_0004cd64(*param_1,puVar9,&local_30);
  uVar1 = (uint)uVar13;
  uVar13 = avio_seek(puVar9,(int)((ulonglong)uVar13 >> 0x20),0,0,1);
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  uVar2 = (uint)uVar13;
  uVar8 = uVar1 & ~((int)uVar1 >> 0x1f);
  uVar10 = (param_5 + param_3) - uVar2;
  bVar12 = uVar10 == uVar8;
  uVar4 = uVar10 - uVar8;
  if ((int)uVar10 >= (int)uVar8) {
    bVar12 = uVar1 == 0;
    uVar4 = uVar1;
  }
  if (bVar12 || (int)uVar4 < 0 != ((int)uVar10 < (int)uVar8 && SBORROW4(uVar10,uVar8))) {
    av_log(*param_1,0x10,"Tag %x length violation new length %d bytes remaining %d\n",local_30,uVar1
           ,uVar10);
    return 0xbebbb1b7;
  }
  iVar7 = param_1[0x28];
  param_1[0x28] = iVar7 + 1;
  if (3 < iVar7) {
    av_log(*param_1,0x10,"Maximum MP4 descriptor level exceeded\n");
    iVar7 = param_1[0x28] + -1;
    iVar3 = extraout_r1_04;
    goto switchD_00063d54_caseD_5;
  }
  if (param_6 == 0) {
    param_6 = local_30;
  }
  else if (local_30 != param_6) {
    av_log(*param_1,0x10,"Found tag %x expected %x\n",local_30,param_6);
    iVar7 = param_1[0x28] + -1;
    iVar3 = extraout_r1;
    goto switchD_00063d54_caseD_5;
  }
  iVar3 = iVar6;
  switch(param_6) {
  case 1:
    if (uVar1 == 1) goto switchD_00063d54_caseD_5;
    uVar14 = avio_rb16(puVar9);
    iVar3 = (int)(uVar14 >> 0x20);
    if ((uVar14 & 0x20) == 0) {
      uVar13 = avio_seek(puVar9,1,0,0,1);
      iVar3 = (int)((ulonglong)uVar13 >> 0x20);
      for (iVar7 = (uVar1 + uVar2) - (int)uVar13; 0 < iVar7; iVar7 = (iVar7 + iVar11) - (int)uVar13)
      {
        uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar11 = (int)uVar13;
        iVar3 = FUN_00063ce8(param_1,uVar5,iVar11,uVar5,iVar7,0);
        if (iVar3 < 0) break;
        uVar13 = avio_seek(puVar9,iVar3,0,0,1);
        iVar3 = (int)((ulonglong)uVar13 >> 0x20);
      }
    }
    break;
  case 2:
    avio_rb16(puVar9);
    avio_r8(puVar9);
    avio_r8(puVar9);
    avio_r8(puVar9);
    avio_r8(puVar9);
    avio_r8(puVar9);
    uVar13 = avio_seek(puVar9,extraout_r1_03,0,0,1);
    iVar3 = (int)((ulonglong)uVar13 >> 0x20);
    for (iVar7 = (uVar1 + uVar2) - (int)uVar13; 0 < iVar7; iVar7 = (iVar7 + iVar11) - (int)uVar13) {
      uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
      iVar11 = (int)uVar13;
      iVar3 = FUN_00063ce8(param_1,uVar5,iVar11,uVar5,iVar7,0);
      if (iVar3 < 0) break;
      uVar13 = avio_seek(puVar9,iVar3,0,0,1);
      iVar3 = (int)((ulonglong)uVar13 >> 0x20);
    }
    break;
  case 3:
    local_2c[0] = 0;
    iVar3 = param_1[0x26];
    if ((int)param_1[0x26] < (int)param_1[0x27]) {
      FUN_0004cd80(puVar9,local_2c);
      iVar7 = param_1[0x26] * 0x44;
      param_1[0x26] = param_1[0x26] + 1;
      param_1[0x25] = param_1[0x24] + iVar7;
      *(undefined4 *)(param_1[0x24] + iVar7) = local_2c[0];
      uVar13 = avio_seek(puVar9,uVar1,0,0,1);
      uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
      FUN_00063ce8(param_1,uVar5,(int)uVar13,uVar5,(uVar1 + uVar2) - (int)uVar13,4);
      uVar13 = avio_seek(puVar9,extraout_r1_01,0,0,1);
      iVar3 = (int)((ulonglong)uVar13 >> 0x20);
      iVar7 = (uVar1 + uVar2) - (int)uVar13;
      if (0 < iVar7) {
        FUN_00063ce8(param_1,6,(int)uVar13,iVar3,iVar7,6);
        iVar3 = extraout_r1_02;
      }
      param_1[0x25] = 0;
      iVar7 = param_1[0x28] + -1;
    }
    goto switchD_00063d54_caseD_5;
  case 4:
    iVar11 = param_1[0x25];
    if (iVar11 == 0) goto switchD_00063d54_caseD_5;
    iVar7 = av_malloc(uVar1);
    *(int *)(iVar11 + 8) = iVar7;
    iVar3 = 0;
    if (iVar7 != 0) {
      *(uint *)(iVar11 + 4) = uVar1;
      avio_read(puVar9,iVar7,uVar1);
      iVar7 = param_1[0x28] + -1;
      iVar3 = extraout_r1_00;
      goto switchD_00063d54_caseD_5;
    }
    break;
  default:
    goto switchD_00063d54_caseD_5;
  case 6:
    iVar11 = param_1[0x25];
    if (iVar11 == 0) goto switchD_00063d54_caseD_5;
    uVar13 = avio_r8(puVar9);
    iVar3 = (int)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 == 0) {
      uVar4 = avio_r8(puVar9);
      *(uint *)(iVar11 + 0xc) = (uVar4 & 0xff) >> 7;
      *(uint *)(iVar11 + 0x10) = (uVar4 & 0x7f) >> 6;
      *(uint *)(iVar11 + 0x14) = (uVar4 & 0x3f) >> 5;
      *(uint *)(iVar11 + 0x18) = (uVar4 & 0xf) >> 3;
      *(uint *)(iVar11 + 0x1c) = (uVar4 & 7) >> 2;
      *(uint *)(iVar11 + 0x20) = (uVar4 & 3) >> 1;
      uVar5 = avio_rb32(puVar9);
      *(undefined4 *)(iVar11 + 0x24) = uVar5;
      avio_rb32(puVar9);
      iVar7 = avio_r8(puVar9);
      *(int *)(iVar11 + 0x28) = iVar7;
      if (iVar7 < 0x41) {
        uVar5 = avio_r8(puVar9);
        *(undefined4 *)(iVar11 + 0x2c) = uVar5;
        uVar5 = avio_r8(puVar9);
        *(undefined4 *)(iVar11 + 0x30) = uVar5;
        uVar5 = avio_r8(puVar9);
        *(undefined4 *)(iVar11 + 0x34) = uVar5;
        uVar13 = avio_rb16(puVar9);
        uVar4 = (uint)uVar13;
        iVar7 = param_1[0x28] + -1;
        *(int *)(iVar11 + 0x38) = (int)uVar4 >> 0xc;
        *(uint *)(iVar11 + 0x3c) = (uVar4 & 0xfff) >> 7;
        *(uint *)(iVar11 + 0x40) = (uVar4 & 0x7f) >> 2;
        iVar3 = (int)((ulonglong)uVar13 >> 0x20);
      }
      else {
        avpriv_request_sample(0,"timestamp_len > 64");
        iVar7 = param_1[0x28];
        *(undefined4 *)(iVar11 + 0x28) = 0x40;
        iVar7 = iVar7 + -1;
        iVar3 = extraout_r1_06;
      }
      goto switchD_00063d54_caseD_5;
    }
    if (param_1[0x29] == 0) {
      avpriv_report_missing_feature(*param_1,"Predefined SLConfigDescriptor");
      param_1[0x29] = 1;
      iVar7 = param_1[0x28] + -1;
      iVar3 = extraout_r1_05;
      goto switchD_00063d54_caseD_5;
    }
  }
  iVar7 = param_1[0x28] + -1;
switchD_00063d54_caseD_5:
  param_1[0x28] = iVar7;
  avio_seek(puVar9,iVar3,uVar2 + uVar1,iVar6 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1),0);
  return 0;
}
