// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 wctrans、towctrans、wcrtomb、__libc_scratch_buffer_set_array_size、mempcpy，使用字符串 "to_outpunct"，并访问全局量 LAB_41da3c94，根据条件分支处理。
// 名称：FUN_41da3bd4
// 地址：0x41da3bd4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41da3bd4(char *param_1,int param_2,char *param_3)

{
  char **ppcVar1;
  wctrans_t __desc;
  wchar_t __wc;
  wchar_t __wc_00;
  int iVar2;
  byte *pbVar3;
  size_t sVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_464;
  char *local_460;
  char *local_45c;
  char local_458 [20];
  char local_444 [20];
  mbstate_t local_430;
  undefined1 auStack_428 [1028];

  __desc = wctrans("to_outpunct");
  __wc = towctrans(0x2e,__desc);
  __wc_00 = towctrans(0x2c,__desc);
  if (__desc != (wctrans_t)0x0) {
    local_430.__count = 0;
    local_430.__value.__wch = 0;
    sVar4 = wcrtomb(local_458,__wc,&local_430);
    local_430.__count = 0;
    local_430.__value.__wch = 0;
    if (sVar4 == 0xffffffff) {
      local_458[0] = '.';
      local_458[1] = '\0';
    }
    else {
      local_458[sVar4] = '\0';
    }
    sVar4 = wcrtomb(local_444,__wc_00,&local_430);
    if (sVar4 == 0xffffffff) {
      local_444[0] = ',';
      local_444[1] = '\0';
    }
    else {
      local_444[sVar4] = '\0';
    }
  }
  local_430.__value.__wch = 0x400;
  local_430.__count = (int)auStack_428;
  iVar2 = __libc_scratch_buffer_set_array_size(&local_430,param_2 - (int)param_1,1);
  if (iVar2 == 0) {
    return param_1;
  }
  iVar2 = local_430.__count;
  pbVar3 = mempcpy((void *)local_430.__count,param_1,param_2 - (int)param_1);
  if ((uint)iVar2 <= pbVar3 + -1) {
    local_464 = local_458;
    puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_460 = local_444;
    pcVar7 = param_3;
    do {
      while( true ) {
        pbVar3 = pbVar3 + -1;
        uVar5 = (uint)*pbVar3;
        if (9 < uVar5 - 0x30) break;
        pcVar9 = *(char **)(*(int *)*puVar8 + uVar5 * 4 + 8);
        sVar4 = strlen(pcVar9);
        param_3 = pcVar7 + -sVar4;
        if (sVar4 != 0) {
          pcVar6 = pcVar9 + sVar4;
          do {
            pcVar6 = pcVar6 + -1;
            pcVar7 = pcVar7 + -1;
            *pcVar7 = *pcVar6;
          } while (pcVar9 != pcVar6);
        }
LAB_41da3c94:
        pcVar7 = param_3;
        if (pbVar3 == (byte *)iVar2) goto LAB_41da3c98;
      }
      if ((__desc != (wctrans_t)0x0) && ((uVar5 & 0xfd) == 0x2c)) {
        ppcVar1 = &local_460;
        if (uVar5 == 0x2e) {
          ppcVar1 = &local_464;
        }
        local_45c = *ppcVar1;
        sVar4 = strlen(local_45c);
        param_3 = pcVar7 + -sVar4;
        if (sVar4 != 0) {
          pcVar9 = local_45c + sVar4;
          do {
            pcVar9 = pcVar9 + -1;
            pcVar7 = pcVar7 + -1;
            *pcVar7 = *pcVar9;
          } while (local_45c != pcVar9);
        }
        goto LAB_41da3c94;
      }
      pcVar7[-1] = *pbVar3;
      param_3 = pcVar7 + -1;
      pcVar7 = param_3;
    } while (pbVar3 != (byte *)iVar2);
  }
LAB_41da3c98:
  if ((undefined1 *)local_430.__count != auStack_428) {
    free((void *)local_430.__count);
  }
  return param_3;
}
