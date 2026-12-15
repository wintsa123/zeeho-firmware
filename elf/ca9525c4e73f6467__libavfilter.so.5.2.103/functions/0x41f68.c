// 功能：实现 avfilter_graph_parse：解析输入并执行相应处理流程；调用 avfilter_graph_parse2、av_strdup、av_log、strcmp、avfilter_link，使用字符串 "out"，并访问全局量 LAB_00042012，根据条件分支处理。
// 名称：avfilter_graph_parse
// 地址：0x41f68
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_graph_parse
              (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
              undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 **ppuVar8;
  undefined4 *local_40;
  undefined4 *local_3c [2];
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  local_30 = (undefined4 *)0x0;
  local_2c[0] = (undefined4 *)0x0;
  local_40 = param_4;
  local_3c[0] = param_3;
  iVar1 = avfilter_graph_parse2(param_1,param_2,&local_30,local_2c);
  puVar6 = local_30;
  if (iVar1 < 0) goto LAB_00042012;
  if (local_30 == (undefined4 *)0x0) {
LAB_00042090:
    puVar6 = local_2c[0];
    if (local_2c[0] != (undefined4 *)0x0) {
      pcVar7 = (char *)*local_2c[0];
      if (pcVar7 == (char *)0x0) {
        uVar4 = av_strdup("out");
        *puVar6 = uVar4;
        if (local_2c[0] == (undefined4 *)0x0) goto LAB_00042020;
        pcVar7 = (char *)*local_2c[0];
      }
      puVar6 = local_2c[0];
      do {
        if (pcVar7 == (char *)0x0) {
          iVar1 = -0x16;
          av_log(param_5,0x10,"Invalid filterchain containing an unlabelled output pad: \"%s\"\n",
                 param_2);
          goto LAB_00042012;
        }
        ppuVar8 = local_3c;
        for (puVar5 = local_3c[0]; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[3]) {
          if (((char *)*puVar5 != (char *)0x0) &&
             (iVar2 = strcmp((char *)*puVar5,pcVar7), iVar2 == 0)) {
            uVar4 = puVar5[2];
            *ppuVar8 = (undefined4 *)puVar5[3];
            puVar5[3] = 0;
            local_34 = puVar5;
            iVar1 = avfilter_link(puVar6[1],puVar6[2],puVar5[1],uVar4);
            avfilter_inout_free(&local_34);
            if (iVar1 < 0) goto LAB_00042012;
            goto LAB_000420ce;
          }
          ppuVar8 = (undefined4 **)(puVar5 + 3);
        }
        local_34 = (undefined4 *)0x0;
LAB_000420ce:
        puVar6 = (undefined4 *)puVar6[3];
        if (puVar6 == (undefined4 *)0x0) break;
        pcVar7 = (char *)*puVar6;
      } while( true );
    }
  }
  else {
    pcVar7 = (char *)*local_30;
    if (pcVar7 == (char *)0x0) {
      uVar4 = av_strdup("in");
      *puVar6 = uVar4;
      if (local_30 == (undefined4 *)0x0) goto LAB_00042090;
      pcVar7 = (char *)*local_30;
    }
    puVar6 = local_30;
    while (pcVar7 != (char *)0x0) {
      ppuVar8 = &local_40;
      for (puVar5 = local_40; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[3]) {
        if (((char *)*puVar5 != (char *)0x0) && (iVar2 = strcmp((char *)*puVar5,pcVar7), iVar2 == 0)
           ) {
          uVar3 = puVar6[2];
          *ppuVar8 = (undefined4 *)puVar5[3];
          uVar4 = puVar6[1];
          puVar5[3] = 0;
          local_34 = puVar5;
          iVar1 = avfilter_link(puVar5[1],puVar5[2],uVar4,uVar3);
          avfilter_inout_free(&local_34);
          if (iVar1 < 0) goto LAB_00042012;
          goto LAB_00041fde;
        }
        ppuVar8 = (undefined4 **)(puVar5 + 3);
      }
      local_34 = (undefined4 *)0x0;
LAB_00041fde:
      puVar6 = (undefined4 *)puVar6[3];
      if (puVar6 == (undefined4 *)0x0) goto LAB_00042090;
      pcVar7 = (char *)*puVar6;
    }
    iVar1 = -0x16;
    av_log(param_5,0x10,"Not enough inputs specified for the \"%s\" filter.\n",
           **(undefined4 **)(puVar6[1] + 4));
    iVar2 = *(int *)(param_1 + 0x14);
    while (iVar2 != 0) {
      avfilter_free(**(undefined4 **)(param_1 + 8));
LAB_00042012:
      iVar2 = *(int *)(param_1 + 0x14);
    }
    av_freep(param_1 + 8);
  }
LAB_00042020:
  avfilter_inout_free(&local_30);
  avfilter_inout_free(local_2c);
  avfilter_inout_free(local_3c);
  avfilter_inout_free(&local_40);
  return iVar1;
}
