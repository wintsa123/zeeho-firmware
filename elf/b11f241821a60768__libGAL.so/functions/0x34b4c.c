// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 pthread_mutex_init、pthread_mutex_lock、strcmp、snprintf、fwrite，使用字符串 "$$FLUSH$$"，并访问全局量 DAT_00055618，根据条件分支处理。
// 名称：FUN_00034b4c
// 地址：0x34b4c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00034b4c(FILE *param_1,char *param_2,__gnuc_va_list param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  FILE *__s;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  char local_1028 [4095];
  undefined1 local_29;

  if (DAT_00055618 == 0) {
    pthread_mutex_init((pthread_mutex_t *)&DAT_0005561c,(pthread_mutexattr_t *)0x0);
    DAT_00055618 = 1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0005561c);
  puVar7 = DAT_00055634;
  if (DAT_00055634 == (uint *)0x0) {
    if (DAT_00055638 == (undefined *)0x0) {
      puVar7 = (uint *)&DAT_00055600;
      DAT_00055634 = (uint *)&DAT_00055600;
    }
    else {
      *(undefined **)(DAT_00055638 + 0x10) = &DAT_00055600;
    }
    DAT_0005560c = DAT_00055638;
    DAT_00055610 = 0;
    DAT_00055638 = &DAT_00055600;
  }
  iVar2 = strcmp(param_2,"$$FLUSH$$");
  if (iVar2 != 0) {
    local_1028[0] = '[';
    uVar4 = *puVar7 + 1;
    uVar6 = puVar7[1] + (uint)(0xfffffffe < *puVar7);
    *puVar7 = uVar4;
    puVar7[1] = uVar6;
    iVar2 = snprintf(local_1028 + 1,0xfff,"%6llu",CONCAT44(uVar6,uVar4));
    cVar1 = *param_2;
    local_29 = 0;
    iVar5 = iVar2 + 3;
    local_1028[iVar2 + 1] = ']';
    local_1028[iVar2 + 2] = ' ';
    if ((cVar1 == '-') && (param_2[1] == '-')) {
      uVar4 = puVar7[2];
      if (uVar4 == 0) {
        __s = param_1;
        if (param_1 == (FILE *)0x0) {
          __s = stderr;
        }
        fwrite("ERROR: indent=0\n",1,0x10,__s);
        uVar4 = puVar7[2];
      }
      uVar4 = uVar4 - 2;
      puVar7[2] = uVar4;
    }
    else {
      uVar4 = puVar7[2];
    }
    uVar6 = (int)uVar4 % 0x28;
    if (0 < (int)uVar6) {
      pcVar3 = local_1028 + iVar2 + 2;
      do {
        pcVar3 = pcVar3 + 1;
        *pcVar3 = ' ';
      } while (local_1028 + uVar6 + iVar2 + 2 != pcVar3);
      uVar4 = puVar7[2];
      iVar5 = iVar5 + uVar6;
    }
    if (uVar6 != uVar4) {
      iVar2 = snprintf(local_1028 + iVar5,0x1000 - iVar5," <%d> ",uVar4);
      iVar5 = iVar5 + iVar2;
      local_29 = 0;
    }
    pcVar3 = local_1028 + iVar5;
    iVar2 = vsnprintf(pcVar3,0x1000 - iVar5,param_2,param_3);
    local_29 = 0;
    if ((iVar2 < 1) || (pcVar3[iVar2 + -1] != '\n')) {
      gcoOS_StrCatSafe(local_1028,0x1000,"\n");
    }
    local_29 = 0;
    if (param_1 == (FILE *)0x0) {
      param_1 = stderr;
    }
    fputs(local_1028,param_1);
    if ((*param_2 == '+') && (param_2[1] == '+')) {
      puVar7[2] = puVar7[2] + 2;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0005561c);
  return;
}
