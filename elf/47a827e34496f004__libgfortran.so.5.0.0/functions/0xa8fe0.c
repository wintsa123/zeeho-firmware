// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __lxstat64、FUN_000ab274、readlink、FUN_000ab200、strrchr，使用字符串 ".debug/"，并访问全局量 LAB_000a905c，根据条件分支处理。
// 名称：FUN_000a8fe0
// 地址：0xa8fe0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000a8fe0(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  char *__buf;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  stat64 sStack_90;

  pcVar8 = (char *)0x0;
  pcVar9 = (char *)0x0;
  while ((iVar1 = __lxstat64(3,param_2,&sStack_90), -1 < iVar1 &&
         ((sStack_90.st_mode & 0xf000) == 0xa000))) {
    pcVar3 = (char *)0x80;
    while( true ) {
      __buf = (char *)FUN_000ab274(param_1,pcVar3,param_4,param_5);
      if (__buf == (char *)0x0) goto LAB_000a905c;
      pcVar2 = (char *)readlink(param_2,__buf,(size_t)pcVar3);
      if ((int)pcVar2 < 0) {
        FUN_000ab200(param_1,__buf,pcVar3,param_4,param_5);
        goto LAB_000a905c;
      }
      if (pcVar2 < pcVar3 + -1) break;
      FUN_000ab200(param_1,__buf,pcVar3,param_4,param_5);
      pcVar3 = (char *)((int)pcVar3 << 1);
    }
    __buf[(int)pcVar2] = '\0';
    pcVar2 = __buf;
    pcVar7 = pcVar3;
    if ((*__buf != '/') && (pcVar5 = strrchr(param_2,0x2f), pcVar5 != (char *)0x0)) {
      pcVar5 = pcVar5 + (1 - (int)param_2);
      sVar6 = strlen(__buf);
      pcVar7 = pcVar5 + sVar6 + 1;
      pcVar2 = (char *)FUN_000ab274(param_1,pcVar7,param_4,param_5);
      if (pcVar2 == (char *)0x0) {
        uVar4 = 0xffffffff;
        goto LAB_000a9090;
      }
      memcpy(pcVar2,param_2,(size_t)pcVar5);
      sVar6 = strlen(__buf);
      memcpy(pcVar2 + (int)pcVar5,__buf,sVar6);
      (pcVar2 + (int)pcVar5)[sVar6] = '\0';
      FUN_000ab200(param_1,__buf,pcVar3,param_4,param_5);
    }
    if (pcVar8 != (char *)0x0) {
      FUN_000ab200(param_1,pcVar8,pcVar9,param_4,param_5);
    }
    param_2 = pcVar2;
    pcVar8 = pcVar2;
    pcVar9 = pcVar7;
  }
LAB_000a905c:
  pcVar3 = strrchr(param_2,0x2f);
  if (pcVar3 == (char *)0x0) {
    param_2 = "";
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = pcVar3 + (1 - (int)param_2);
  }
  uVar4 = FUN_000a8f58(param_1,param_2,pcVar3,"",0,param_3,param_4,param_5);
  if (((int)uVar4 < 0) &&
     (uVar4 = FUN_000a8f58(param_1,param_2,pcVar3,".debug/",7,param_3,param_4,param_5),
     (int)uVar4 < 0)) {
    uVar4 = FUN_000a8f58(param_1,"/usr/lib/debug/",0xf,param_2,pcVar3,param_3,param_4,param_5);
    uVar4 = uVar4 | (int)uVar4 >> 0x1f;
    if (pcVar8 != (char *)0x0 && pcVar9 != (char *)0x0) {
LAB_000a918a:
      FUN_000ab200(param_1,pcVar8,pcVar9,param_4,param_5);
      return uVar4;
    }
  }
  else {
LAB_000a9090:
    if (pcVar8 != (char *)0x0 && pcVar9 != (char *)0x0) goto LAB_000a918a;
  }
  return uVar4;
}
