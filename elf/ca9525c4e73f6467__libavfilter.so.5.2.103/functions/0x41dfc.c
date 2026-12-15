// 功能：实现 avfilter_graph_parse2：解析输入并执行相应处理流程；调用 strspn、FUN_00041778、avfilter_free、av_freep、avfilter_inout_free，使用字符串 " \t"，并访问全局量 LAB_00041ee8，根据条件分支处理。
// 名称：avfilter_graph_parse2
// 地址：0x41dfc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_graph_parse2(int param_1,char *param_2,undefined4 *param_3,int *param_4)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c [2];

  iVar6 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_3c = param_2;
  sVar3 = strspn(param_2," \n\t");
  local_3c = param_2 + sVar3;
  iVar4 = FUN_00041778(&local_3c,param_1);
  if (iVar4 < 0) {
LAB_00041ee8:
    while( true ) {
      if (*(int *)(param_1 + 0x14) == 0) break;
      avfilter_free(**(undefined4 **)(param_1 + 8));
    }
    av_freep(param_1 + 8);
    avfilter_inout_free(&local_34);
    avfilter_inout_free(&local_30);
    avfilter_inout_free(&local_38);
    *param_3 = 0;
    *param_4 = 0;
    return iVar4;
  }
  do {
    pcVar2 = local_3c;
    sVar3 = strspn(local_3c," \n\t");
    local_3c = pcVar2 + sVar3;
    iVar4 = FUN_00041ac8(&local_3c,&local_38,&local_30,param_1);
    if (((iVar4 < 0) || (iVar4 = FUN_000417f0(local_2c,&local_3c,param_1,iVar6,param_1), iVar4 < 0))
       || (iVar4 = FUN_000419a8(local_2c[0],&local_38,&local_34,param_1), iVar4 < 0))
    goto LAB_00041ee8;
    iVar4 = FUN_00041c14(&local_3c,&local_38,&local_34,&local_30,param_1);
    pcVar2 = local_3c;
    if (iVar4 < 0) goto LAB_00041ee8;
    sVar3 = strspn(local_3c," \n\t");
    local_3c = pcVar2 + sVar3 + 1;
    cVar1 = pcVar2[sVar3];
    if (cVar1 == ';') {
      if (local_38 != 0) {
        iVar4 = local_30;
        if (local_30 == 0) {
          local_30 = local_38;
        }
        else {
          do {
            iVar5 = iVar4;
            iVar4 = *(int *)(iVar5 + 0xc);
          } while (iVar4 != 0);
          *(int *)(iVar5 + 0xc) = local_38;
        }
        local_38 = 0;
      }
    }
    else if (cVar1 != ',') {
      if (cVar1 == '\0') {
        iVar4 = local_30;
        if (local_30 == 0) {
          local_30 = local_38;
        }
        else {
          do {
            iVar6 = iVar4;
            iVar4 = *(int *)(iVar6 + 0xc);
          } while (iVar4 != 0);
          *(int *)(iVar6 + 0xc) = local_38;
        }
        *param_3 = local_34;
        *param_4 = local_30;
        return 0;
      }
      iVar4 = -0x16;
      av_log(param_1,0x10,"Unable to parse graph description substring: \"%s\"\n");
      goto LAB_00041ee8;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
