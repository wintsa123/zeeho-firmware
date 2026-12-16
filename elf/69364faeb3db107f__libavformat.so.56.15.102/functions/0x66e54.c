// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 av_bprint_init、avio_feof、FUN_0002f020、strcspn、__isoc99_sscanf，使用字符串 "\r "，并访问全局量 LAB_00066f8e，根据条件分支处理。
// 名称：FUN_00066e54
// 地址：0x66e54
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00066e54(int param_1)

{
  float fVar1;
  int iVar2;
  size_t sVar3;
  char *extraout_r1;
  char *pcVar4;
  char *extraout_r1_00;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_850;
  float local_844;
  float local_840;
  int local_83c;
  undefined4 local_838;
  int local_834;
  char acStack_438 [1028];

  fVar8 = 0.0;
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  fVar7 = 100.0;
  local_850 = 100;
  av_bprint_init(&local_838,0,0xffffffff);
  pcVar4 = extraout_r1;
  while( true ) {
    iVar2 = avio_feof(*(undefined4 *)(param_1 + 0x10),pcVar4);
    if ((iVar2 != 0) ||
       (iVar2 = FUN_0002f020(*(undefined4 *)(param_1 + 0x10),acStack_438,0x400), iVar2 == 0)) break;
    sVar3 = strcspn(acStack_438,"\r\n");
    acStack_438[sVar3] = '\0';
    iVar2 = __isoc99_sscanf(acStack_438,"FORMAT=%d",&local_83c);
    pcVar4 = "%f %f";
    if ((iVar2 == 1) && (local_83c - 4U < 0x60)) {
      fVar7 = 1.0;
      local_850 = local_83c;
    }
    else {
      uVar9 = __isoc99_sscanf(acStack_438,"%f %f",&local_844,&local_840);
      pcVar4 = (char *)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == 2) {
        uVar9 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
        FUN_00097f70(*(undefined4 *)(param_1 + 0x10),&local_838);
        pcVar4 = extraout_r1_00;
        if (local_834 != 0) {
          iVar2 = FUN_00097a04(uVar5,local_838,local_834,0);
          fVar1 = local_844;
          if (iVar2 == 0) {
            uVar6 = 0xfffffff4;
            goto LAB_00066f8e;
          }
          uVar10 = FUN_000adbf8(fVar8 + local_844 * fVar7);
          pcVar4 = (char *)((ulonglong)uVar10 >> 0x20);
          *(undefined8 *)(iVar2 + 0x40) = uVar9;
          *(undefined8 *)(iVar2 + 8) = uVar10;
          fVar8 = fVar8 + (fVar1 + local_840) * fVar7;
          *(int *)(iVar2 + 0x30) = (int)(local_840 * fVar7);
        }
      }
    }
  }
  iVar2 = avformat_new_stream(param_1,0);
  if (iVar2 == 0) {
    uVar6 = 0xfffffff4;
  }
  else {
    uVar6 = 0;
    avpriv_set_pts_info(iVar2,0x40,1,local_850);
    iVar2 = *(int *)(iVar2 + 8);
    *(undefined4 *)(iVar2 + 8) = 3;
    *(undefined4 *)(iVar2 + 0x30) = 0x17002;
    FUN_00097aa8(uVar5);
LAB_00066f8e:
    av_bprint_finalize(&local_838,0);
  }
  return uVar6;
}
