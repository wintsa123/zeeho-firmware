// 功能：实现 strfry：处理相关业务逻辑；调用 time、getpid、initstate_r、strlen、random_r，操作全局量 DAT_41e62f60、DAT_41e62f6c，根据条件分支处理，包含循环遍历。
// 名称：strfry
// 地址：0x41dcbeb4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strfry(char *__string)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int32_t local_24;

  if (DAT_41e62f60 == 0) {
    DAT_41e62f6c = DAT_41e62f60;
    uVar3 = time((time_t *)0x0);
    uVar4 = getpid();
    initstate_r(uVar4 ^ uVar3,&DAT_41e62f80,0x20,(random_data *)&DAT_41e62f64);
    DAT_41e62f60 = 1;
  }
  sVar2 = strlen(__string);
  if (1 < sVar2) {
    pcVar7 = __string + -1;
    iVar6 = 0;
    do {
      random_r((random_data *)&DAT_41e62f64,&local_24);
      FUN_41e2f064(local_24,sVar2 - iVar6);
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
      iVar5 = extraout_r1 + iVar6;
      iVar6 = iVar6 + 1;
      *pcVar7 = __string[iVar5];
      __string[iVar5] = cVar1;
    } while (iVar6 != sVar2 - 1);
  }
  return __string;
}
