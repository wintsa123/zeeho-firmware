// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、fputc、isspace、builtin_strncpy、fputs，使用字符串 " "，并访问全局量 LAB_41cb872e，根据条件分支处理。
// 名称：FUN_41cb86b0
// 地址：0x41cb86b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41cb86b0(uint *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  char local_30 [12];

  if ((int)param_3 < 0) {
    sVar3 = strlen(param_2);
  }
  else {
    sVar3 = param_3;
  }
  if (sVar3 == 0) {
    return;
  }
  if (*param_2 == '\n') {
    fputc(10,stderr);
    sVar3 = sVar3 - 1;
    param_1[1] = 1;
    if (sVar3 == 0) {
      return;
    }
    param_2 = param_2 + 1;
    uVar5 = 1;
  }
  else {
    uVar5 = param_1[1];
  }
  uVar4 = sVar3 - 1;
  iVar1 = isspace((uint)(byte)param_2[uVar4]);
  if (iVar1 == 0) {
LAB_41cb872e:
    if ((*(char *)((int)param_1 + 9) == '\0') || (uVar2 = *param_1, uVar5 + sVar3 < uVar2))
    goto LAB_41cb86e4;
    bVar6 = uVar2 == sVar3;
    if (uVar2 <= sVar3) {
      bVar6 = uVar5 == 1;
    }
    if (!bVar6) {
      FUN_41cb86b0(param_1,"\n",1);
      FUN_41cb86b0(param_1,param_2,param_3);
      return;
    }
  }
  else {
    if (uVar4 != 0) {
      sVar3 = uVar4;
      goto LAB_41cb872e;
    }
LAB_41cb86e4:
    if (uVar5 != 1) goto LAB_41cb86f0;
  }
  if ((char)param_1[2] == '\0') {
    builtin_strncpy(local_30,"    ",4);
    local_30[4] = (char)param_1[2];
    fputs(local_30,stderr);
    param_1[1] = param_1[1] + 4;
  }
LAB_41cb86f0:
  iVar1 = fprintf(stderr,"%s",param_2);
  if (param_2[uVar4] == '\n') {
    param_1[1] = 1;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    param_1[1] = iVar1 + param_1[1];
  }
  return;
}
