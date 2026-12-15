// 功能：实现 av_dict_set：设置、写入或发送数据；调用 av_dict_get、av_mallocz、av_realloc、av_free、av_strdup，操作全局量 LAB_0001d50c、LAB_0001d5c6，根据条件分支处理，读写参数对象字段。
// 名称：av_dict_set
// 地址：0x1d4e4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_dict_set(undefined4 *param_1,void *param_2,char *param_3,uint param_4)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char *local_2c [2];

  piVar7 = (int *)*param_1;
  puVar1 = (undefined4 *)av_dict_get(piVar7,param_2,0);
  local_2c[0] = (char *)0x0;
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)av_mallocz(8);
    *param_1 = piVar7;
    if (puVar1 != (undefined4 *)0x0) goto LAB_0001d50c;
LAB_0001d5c6:
    iVar9 = av_realloc(piVar7[1],(*piVar7 + 1) * 8);
    if (iVar9 == 0) goto LAB_0001d636;
    iVar6 = *piVar7;
    piVar7[1] = iVar9;
  }
  else {
    if (puVar1 == (undefined4 *)0x0) goto LAB_0001d5c6;
LAB_0001d50c:
    if ((int)(param_4 << 0x1b) < 0) {
      if ((int)(param_4 << 0x1d) < 0) {
        av_free(param_2);
      }
      if ((int)(param_4 << 0x1c) < 0) {
        av_free(param_3);
        return 0;
      }
      return 0;
    }
    if ((int)(param_4 << 0x1a) < 0) {
      local_2c[0] = (char *)puVar1[1];
    }
    else {
      av_free((void *)puVar1[1]);
    }
    av_free((void *)*puVar1);
    iVar9 = piVar7[1];
    iVar6 = *piVar7 + -1;
    *piVar7 = iVar6;
    puVar5 = (undefined4 *)(iVar9 + iVar6 * 8);
    uVar4 = puVar5[1];
    *puVar1 = *puVar5;
    puVar1[1] = uVar4;
  }
  if (param_3 != (char *)0x0) {
    if ((param_4 & 4) == 0) {
      uVar4 = av_strdup(param_2);
      *(undefined4 *)(iVar9 + iVar6 * 8) = uVar4;
    }
    else {
      *(void **)(iVar9 + iVar6 * 8) = param_2;
    }
    if ((param_4 & 8) == 0) {
      if ((local_2c[0] == (char *)0x0) || (-1 < (int)(param_4 << 0x1a))) {
        iVar8 = *piVar7;
        iVar9 = piVar7[1];
        uVar4 = av_strdup(param_3);
        iVar6 = *piVar7;
        *(undefined4 *)(iVar9 + iVar8 * 8 + 4) = uVar4;
      }
      else {
        sVar2 = strlen(local_2c[0]);
        sVar3 = strlen(param_3);
        iVar6 = sVar2 + sVar3 + 1;
        iVar9 = av_mallocz(iVar6);
        if (iVar9 == 0) {
LAB_0001d636:
          if (*piVar7 == 0) {
            av_free((void *)piVar7[1]);
            av_freep(param_1);
          }
          if ((param_4 & 4) != 0) {
            av_free(param_2);
          }
          if ((param_4 & 8) == 0) {
            return 0xfffffff4;
          }
          av_free(param_3);
          return 0xfffffff4;
        }
        av_strlcat(iVar9,local_2c[0],iVar6);
        av_freep(local_2c);
        av_strlcat(iVar9,param_3,iVar6);
        iVar6 = *piVar7;
        *(int *)(piVar7[1] + iVar6 * 8 + 4) = iVar9;
      }
    }
    else {
      iVar6 = *piVar7;
      *(char **)(piVar7[1] + iVar6 * 8 + 4) = param_3;
    }
    iVar6 = iVar6 + 1;
    *piVar7 = iVar6;
  }
  if (iVar6 == 0) {
    av_free((void *)piVar7[1]);
    av_freep(param_1);
    return 0;
  }
  return 0;
}
