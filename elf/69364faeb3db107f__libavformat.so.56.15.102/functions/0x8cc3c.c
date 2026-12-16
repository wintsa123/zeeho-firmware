// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strspn、strchr，使用字符串 "\t\r "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008cc3c
// 地址：0x8cc3c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0008cc3c(undefined4 *param_1,byte *param_2,int param_3,byte *param_4,int param_5)

{
  byte bVar1;
  size_t sVar2;
  uint uVar3;
  byte *pbVar4;
  char *__s;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;

  __s = (char *)*param_1;
  sVar2 = strspn(__s," \t\r\n");
  pcVar6 = __s + sVar2;
  *param_1 = pcVar6;
  if (__s[sVar2] == '\0') {
    return 0;
  }
  if (__s[sVar2] == '/') {
    pcVar6 = pcVar6 + 1;
    *param_1 = pcVar6;
  }
  sVar2 = strspn(pcVar6," \t\r\n");
  pbVar5 = (byte *)(pcVar6 + sVar2);
  pbVar4 = param_2;
  while( true ) {
    bVar1 = *pbVar5;
    uVar3 = (uint)bVar1;
    pbVar7 = pbVar5 + 1;
    pcVar6 = strchr("=",uVar3);
    if (uVar3 == 0 || pcVar6 != (char *)0x0) break;
    pbVar5 = pbVar7;
    if ((int)pbVar4 - (int)param_2 < param_3 + -1) {
      *pbVar4 = bVar1;
      pbVar4 = pbVar4 + 1;
    }
  }
  if (0 < param_3) {
    *pbVar4 = uVar3 != 0 && pcVar6 == (char *)0x0;
  }
  *param_1 = pbVar5;
  bVar1 = *pbVar5;
  pbVar4 = pbVar5;
  if (bVar1 == 0x3d) {
    pbVar4 = pbVar5 + 1;
    *param_1 = pbVar4;
    bVar1 = pbVar5[1];
  }
  if (bVar1 == 0x2f) {
    pbVar4 = pbVar4 + 1;
    *param_1 = pbVar4;
  }
  sVar2 = strspn((char *)pbVar4," \t\r\n");
  pbVar5 = param_4;
  pbVar4 = pbVar4 + sVar2;
  while( true ) {
    bVar1 = *pbVar4;
    uVar3 = (uint)bVar1;
    pbVar7 = pbVar4 + 1;
    pcVar6 = strchr(";",uVar3);
    if (uVar3 == 0 || pcVar6 != (char *)0x0) break;
    pbVar4 = pbVar7;
    if ((int)pbVar5 - (int)param_4 < param_5 + -1) {
      *pbVar5 = bVar1;
      pbVar5 = pbVar5 + 1;
    }
  }
  if (0 < param_5) {
    *pbVar5 = uVar3 != 0 && pcVar6 == (char *)0x0;
  }
  *param_1 = pbVar4;
  if (*pbVar4 == 0x3b) {
    *param_1 = pbVar4 + 1;
  }
  return 1;
}
