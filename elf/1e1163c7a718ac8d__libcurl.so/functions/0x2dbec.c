// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、memcpy，操作全局量 LAB_0002dc1e、DAT_00075870，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002dbec
// 地址：0x2dbec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void * FUN_0002dbec(byte *param_1)

{
  byte *pbVar1;
  void *__dest;
  size_t sVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;

  bVar3 = *param_1;
  if (bVar3 != 0 && bVar3 != 0x3a) {
    do {
      param_1 = param_1 + 1;
      bVar3 = *param_1;
    } while (bVar3 != 0 && bVar3 != 0x3a);
  }
  if (bVar3 != 0) {
    param_1 = param_1 + 1;
  }
  uVar4 = (uint)*param_1;
  if (uVar4 == 0) {
LAB_0002dc1e:
    pbVar1 = (byte *)strchr((char *)param_1,0xd);
  }
  else {
    do {
      bVar6 = 0x1f < uVar4;
      if (uVar4 != 0x20) {
        bVar6 = 3 < uVar4 - 9;
      }
      if (bVar6 && (uVar4 != 0x20 && uVar4 - 9 != 4)) goto LAB_0002dc1e;
      param_1 = param_1 + 1;
      uVar4 = (uint)*param_1;
    } while (uVar4 != 0);
    pbVar1 = (byte *)strchr((char *)param_1,0xd);
  }
  if ((pbVar1 == (byte *)0x0) &&
     (pbVar1 = (byte *)strchr((char *)param_1,10), pbVar1 == (byte *)0x0)) {
    sVar2 = strlen((char *)param_1);
    pbVar1 = param_1 + sVar2;
  }
  if (param_1 < pbVar1) {
    do {
      pbVar5 = pbVar1 + -1;
      uVar4 = (uint)*pbVar1;
      bVar6 = 0x1f < uVar4;
      if (uVar4 != 0x20) {
        bVar6 = 3 < uVar4 - 9;
      }
    } while ((!bVar6 || (uVar4 == 0x20 || uVar4 - 9 == 4)) && (pbVar1 = pbVar5, param_1 != pbVar5));
  }
  __dest = (void *)(*DAT_00075870)(pbVar1 + (2 - (int)param_1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(size_t)(pbVar1 + (1 - (int)param_1)));
    *(byte *)((int)__dest + (int)(pbVar1 + (1 - (int)param_1))) = 0;
  }
  return __dest;
}
