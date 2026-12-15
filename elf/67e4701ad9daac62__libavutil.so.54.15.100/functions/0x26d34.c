// 功能：实现 av_get_string：查询、读取或获取所需数据；调用 av_opt_find、snprintf，使用字符串 "%d"，并访问全局量 LAB_00026d64，按多分支选择处理路径。
// 名称：av_get_string
// 地址：0x26d34
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_get_string(int param_1,undefined4 param_2,int *param_3,char *param_4,size_t param_5)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  byte *pbVar5;
  char *__s;
  float fVar6;

  iVar1 = av_opt_find(param_1,param_2,0,0,1);
  if (iVar1 == 0) {
    return (char *)0x0;
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 == 5) {
    pfVar3 = (float *)(*(int *)(iVar1 + 8) + param_1);
    if (param_3 == (int *)0x0) goto switchD_00026d70_caseD_5;
LAB_00026d64:
    *param_3 = iVar1;
  }
  else {
    if (param_5 == 0 || param_4 == (char *)0x0) {
      return (char *)0x0;
    }
    pfVar3 = (float *)(*(int *)(iVar1 + 8) + param_1);
    if (param_3 != (int *)0x0) goto LAB_00026d64;
  }
  if (uVar2 < 8) {
    switch(uVar2) {
    case 1:
      snprintf(param_4,param_5,"%d",*pfVar3);
      return param_4;
    case 2:
      snprintf(param_4,param_5,"%lld",pfVar3,*pfVar3,pfVar3[1]);
      return param_4;
    case 3:
      snprintf(param_4,param_5,"%f",pfVar3,*pfVar3,pfVar3[1]);
      return param_4;
    case 4:
      snprintf(param_4,param_5,"%f",pfVar3,(double)*pfVar3);
      return param_4;
    case 5:
switchD_00026d70_caseD_5:
      return (char *)*pfVar3;
    case 6:
      snprintf(param_4,param_5,"%d/%d",(int)*pfVar3,(int)pfVar3[1]);
      return param_4;
    case 7:
      fVar6 = pfVar3[1];
      if ((int)fVar6 < (int)(param_5 + 1) / 2) {
        fVar4 = *pfVar3;
        if (0 < (int)fVar6) {
          pbVar5 = (byte *)((int)fVar4 - 1);
          __s = param_4;
          do {
            pbVar5 = pbVar5 + 1;
            snprintf(__s,3,"%02X",(uint)*pbVar5);
            __s = __s + 2;
          } while ((byte *)((int)fVar6 + (int)fVar4 + -1) != pbVar5);
        }
        return param_4;
      }
      break;
    default:
      snprintf(param_4,param_5,"0x%08X",(uint)*pfVar3);
      return param_4;
    }
  }
  else if (uVar2 == 0x80) {
    snprintf(param_4,param_5,"%f",pfVar3,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14)
            );
    return param_4;
  }
  return (char *)0x0;
}
