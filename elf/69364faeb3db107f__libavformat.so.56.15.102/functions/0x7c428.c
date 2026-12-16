// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strspn、strtol、av_isdigit，使用字符串 "\t"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c428
// 地址：0x7c428
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007c428(char *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *local_2c [2];

  if (param_1 != (char *)0x0) {
    sVar3 = strspn(param_1," \t");
    if (param_1[sVar3] == '-') {
      iVar7 = -1;
    }
    else {
      iVar7 = 1;
    }
    uVar4 = strtol(param_1 + sVar3,(char **)local_2c,0);
    if (*local_2c[0] == 0x2e) {
      iVar8 = 0;
      iVar6 = 10000;
      pbVar2 = local_2c[0];
      while( true ) {
        local_2c[0] = pbVar2 + 1;
        pbVar2 = local_2c[0];
        bVar1 = *local_2c[0];
        iVar5 = av_isdigit((uint)bVar1);
        if (iVar6 == 0 || iVar5 == 0) break;
        iVar8 = iVar6 * (bVar1 - 0x30) + iVar8;
        iVar6 = iVar6 / 10;
      }
      iVar6 = (0x7fffffff - iVar8) / 100000;
    }
    else {
      iVar6 = 0x53e2;
      iVar8 = 0;
    }
    if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <= iVar6) {
      return uVar4 * 100000 + iVar7 * iVar8;
    }
  }
  return param_2;
}
