// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio_feof、av_rescale_q、avio_r8、avformat_new_stream、FUN_0003b680，使用字符串 "TIMEBASE=%d/%d"，并访问全局量 LAB_0003b712，根据条件分支处理。
// 名称：FUN_0003b6e0
// 地址：0x3b6e0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b6e0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 uVar13;
  int local_548;
  int local_540;
  int iStack_53c;
  undefined8 local_538;
  undefined4 local_530;
  undefined4 uStack_52c;
  undefined4 local_528;
  undefined4 uStack_524;
  undefined4 local_428;
  int local_424;
  char local_420;

  local_548 = param_1 + 0x474;
LAB_0003b712:
  iVar2 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  do {
    if (iVar2 != 0) {
      *(undefined8 *)(param_1 + 0x420) = 0;
      if (*(int *)(param_1 + 0x46c) != 0) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x470) + (*(int *)(param_1 + 0x46c) + 0x3fffffff) * 4);
        local_528 = 1;
        uStack_524 = 1000000;
        uVar13 = av_rescale_q(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                              *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),1,1000000);
        *(undefined8 *)(param_1 + 0x428) = uVar13;
      }
      return 0;
    }
    uVar10 = *(undefined4 *)(param_1 + 0x10);
    pcVar9 = (char *)&local_428;
    do {
      iVar2 = 0;
LAB_0003b736:
      while (cVar1 = avio_r8(uVar10), cVar1 != '\0') {
        if (cVar1 != '\\') {
          if (cVar1 != '\n') goto code_r0x0003b732;
          break;
        }
        if (iVar2 < 0x3ff) {
          pcVar9[iVar2] = '\\';
          iVar2 = iVar2 + 1;
        }
        cVar1 = avio_r8(uVar10);
        iVar8 = iVar2;
        if (iVar2 < 0x3ff) goto LAB_0003b75c;
      }
      pcVar9[iVar2] = '\0';
      iVar2 = avio_feof(uVar10);
    } while ((iVar2 == 0) &&
            (uVar6 = local_428 & 0xff, uVar6 == 0 || (uVar6 == 0x23 || uVar6 == 0x3b)));
    if ((local_428 == 0x5254535b) && (local_424 == 0x5d4d4145)) {
      local_548 = avformat_new_stream(param_1,0);
      if (local_548 == 0) {
        return 0xfffffff4;
      }
      iVar2 = *(int *)(local_548 + 8);
      local_548 = local_548 + 0x58;
      *(undefined4 *)(iVar2 + 8) = 2;
      *(undefined4 *)(iVar2 + 0x30) = 0x21000;
      goto LAB_0003b712;
    }
    if (((local_428 == 0x4148435b) && (local_424 == 0x52455450)) && (local_420 == ']')) {
      local_530 = 1;
      uStack_52c = 1000000000;
      FUN_0003b680(*(undefined4 *)(param_1 + 0x10),&local_528);
      iVar2 = __isoc99_sscanf(&local_528,"TIMEBASE=%d/%d",&local_530,&uStack_52c);
      if (iVar2 != 0) {
        FUN_0003b680(*(undefined4 *)(param_1 + 0x10),&local_528);
      }
      iVar2 = __isoc99_sscanf(&local_528,"START=%lld",&local_540);
      if (iVar2 == 0) {
        av_log(param_1,0x10,"Expected chapter start timestamp, found %s.\n",&local_528);
        if (*(int *)(param_1 + 0x46c) != 0) {
          iVar2 = *(int *)(*(int *)(param_1 + 0x470) + (*(int *)(param_1 + 0x46c) + 0x3fffffff) * 4)
          ;
          local_540 = *(int *)(iVar2 + 0x18);
          iStack_53c = *(int *)(iVar2 + 0x1c);
          if (!(iStack_53c == -0x80000000 && local_540 == 0)) goto LAB_0003b8aa;
        }
        local_540 = 0;
        iStack_53c = 0;
      }
      else {
        FUN_0003b680(*(undefined4 *)(param_1 + 0x10),&local_528);
      }
LAB_0003b8aa:
      iVar2 = __isoc99_sscanf(&local_528,"END=%lld",&local_538);
      if (iVar2 == 0) {
        av_log(param_1,0x10,"Expected chapter end timestamp, found %s.\n",&local_528);
        local_538 = 0x8000000000000000;
      }
      local_548 = avpriv_new_chapter(param_1,*(undefined4 *)(param_1 + 0x46c),local_530,uStack_52c,
                                     local_540,iStack_53c,local_538,0);
      if (local_548 == 0) {
        return 0xfffffff4;
      }
      local_548 = local_548 + 0x20;
      goto LAB_0003b712;
    }
    pcVar7 = pcVar9;
    do {
      cVar1 = *pcVar7;
      while( true ) {
        if (cVar1 == '=') {
          pcVar3 = (char *)av_malloc(pcVar7 + (1 - (int)pcVar9));
          pcVar12 = pcVar3;
          if (pcVar3 != (char *)0x0) goto joined_r0x0003b93e;
          goto LAB_0003b712;
        }
        if (cVar1 != '\\') break;
        pcVar12 = pcVar7 + 1;
        pcVar7 = pcVar7 + 2;
        if (*pcVar12 == '\0') goto LAB_0003b712;
        cVar1 = *pcVar7;
      }
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar2 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  } while( true );
joined_r0x0003b93e:
  while (pcVar9 < pcVar7) {
    cVar1 = *pcVar9;
    if (cVar1 == '\\') {
      pcVar5 = pcVar9 + 1;
      pcVar9 = pcVar9 + 2;
      *pcVar12 = *pcVar5;
    }
    else {
      pcVar9 = pcVar9 + 1;
      *pcVar12 = cVar1;
    }
    pcVar12 = pcVar12 + 1;
  }
  pcVar7 = pcVar7 + 1;
  *pcVar12 = '\0';
  sVar4 = strlen(pcVar7);
  uVar13 = av_malloc(sVar4 + 1);
  pcVar9 = (char *)uVar13;
  if (pcVar9 == (char *)0x0) {
    av_free(pcVar3,(int)((ulonglong)uVar13 >> 0x20),0);
  }
  else {
    pcVar5 = pcVar7 + sVar4;
    pcVar12 = pcVar9;
    for (; pcVar11 = pcVar12, pcVar7 < pcVar5; pcVar7 = pcVar7 + 2) {
      while (cVar1 = *pcVar7, cVar1 != '\\') {
        pcVar7 = pcVar7 + 1;
        pcVar12 = pcVar11 + 1;
        *pcVar11 = cVar1;
        pcVar11 = pcVar12;
        if (pcVar5 <= pcVar7) goto LAB_0003b988;
      }
      pcVar12 = pcVar11 + 1;
      *pcVar11 = pcVar7[1];
    }
LAB_0003b988:
    *pcVar12 = '\0';
    av_dict_set(local_548,pcVar3,pcVar9,0xc);
  }
  goto LAB_0003b712;
code_r0x0003b732:
  iVar8 = iVar2;
  if (iVar2 < 0x3ff) {
LAB_0003b75c:
    iVar2 = iVar8 + 1;
    pcVar9[iVar8] = cVar1;
  }
  goto LAB_0003b736;
}
