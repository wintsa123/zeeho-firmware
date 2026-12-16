// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_get_token、av_log、Bad、av_freep、strcmp，使用字符串 "Bad (empty?) label found in the following: "%…"，并访问全局量 DAT_00085be0，根据条件分支处理。
// 名称：FUN_00041ac8
// 地址：0x41ac8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00041ac8(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *local_40;
  char *local_2c [2];

  pcVar6 = (char *)*param_1;
  if (*pcVar6 == '[') {
    iVar8 = 0;
    local_40 = (undefined4 *)0x0;
    do {
      *param_1 = pcVar6 + 1;
      local_2c[0] = (char *)av_get_token(param_1,&DAT_00085be0);
      if (*local_2c[0] == '\0') {
        av_log(param_4,0x10,"Bad (empty?) label found in the following: \"%s\".\n",pcVar6);
        av_freep(local_2c);
joined_r0x00041be0:
        if (local_2c[0] == (char *)0x0) {
          return -0x16;
        }
      }
      else {
        pcVar5 = (char *)*param_1;
        *param_1 = pcVar5 + 1;
        if (*pcVar5 != ']') {
          av_log(param_4,0x10,"Mismatched \'[\' found in the following: \"%s\".\n",pcVar6);
          av_freep(local_2c);
          goto joined_r0x00041be0;
        }
      }
      pcVar6 = local_2c[0];
      piVar7 = param_3;
      for (puVar9 = (undefined4 *)*param_3; puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[3]) {
        if (((char *)*puVar9 != (char *)0x0) && (iVar1 = strcmp((char *)*puVar9,pcVar6), iVar1 == 0)
           ) {
          *piVar7 = puVar9[3];
          puVar9[3] = 0;
          av_free(pcVar6);
          goto joined_r0x00041bc0;
        }
        piVar7 = puVar9 + 3;
      }
      puVar9 = (undefined4 *)av_mallocz(0x10);
      if (puVar9 == (undefined4 *)0x0) {
        av_free(pcVar6);
        return -0xc;
      }
      *puVar9 = pcVar6;
      puVar9[2] = iVar8;
joined_r0x00041bc0:
      puVar4 = local_40;
      if (local_40 == (undefined4 *)0x0) {
        local_40 = puVar9;
      }
      else {
        do {
          puVar3 = puVar4;
          puVar4 = (undefined4 *)puVar3[3];
        } while (puVar4 != (undefined4 *)0x0);
        puVar3[3] = puVar9;
      }
      pcVar5 = (char *)*param_1;
      iVar8 = iVar8 + 1;
      sVar2 = strspn(pcVar5," \n\t");
      pcVar6 = pcVar5 + sVar2;
      *param_1 = pcVar6;
    } while (pcVar5[sVar2] == '[');
    puVar9 = local_40;
    do {
      puVar4 = puVar9;
      puVar9 = (undefined4 *)puVar4[3];
    } while (puVar9 != (undefined4 *)0x0);
    puVar4[3] = *param_2;
  }
  else {
    local_40 = (undefined4 *)*param_2;
    iVar8 = 0;
  }
  *param_2 = (int)local_40;
  return iVar8;
}
