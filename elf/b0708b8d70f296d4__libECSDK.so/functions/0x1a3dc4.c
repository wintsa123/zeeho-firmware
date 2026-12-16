// 功能：内部函数：作为内部辅助例程执行数据处理；调用 inet_pton、strlen、FUN_001b1384、FUN_001aefe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001a3dc4
// 地址：0x1a3dc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte FUN_001a3dc4(char *param_1)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  byte bVar6;
  undefined1 auStack_14 [4];

  bVar6 = 0;
  if (param_1 != (char *)0x0) {
    iVar2 = inet_pton(2,param_1,auStack_14);
    if (iVar2 == 0) {
      sVar3 = strlen(param_1);
      iVar2 = FUN_001b1384(param_1,0x2e,sVar3);
      if ((iVar2 != 0) && (iVar2 = FUN_001b1384(param_1,0x2e,iVar2 - (int)param_1), iVar2 != 0)) {
        pcVar4 = (char *)(iVar2 + 1);
        iVar2 = (int)pcVar4 - (int)param_1;
        if (pcVar4 != (char *)0x0) {
          param_1 = pcVar4;
        }
        sVar3 = sVar3 - iVar2;
      }
      if (param_1 < param_1 + sVar3) {
        bVar6 = 5;
        pcVar4 = param_1;
        do {
          pcVar5 = pcVar4 + 1;
          bVar1 = FUN_001aefe0(*pcVar4);
          bVar6 = bVar6 * '!' ^ bVar1;
          pcVar4 = pcVar5;
        } while (param_1 + sVar3 != pcVar5);
        return bVar6;
      }
      bVar6 = 5;
    }
    else {
      bVar6 = 0;
    }
  }
  return bVar6;
}
