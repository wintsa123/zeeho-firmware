// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0010a9b0
// 地址：0x10a9b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0010a9b0(int param_1,char *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;

  if ((param_1 == 0) || (-1 < *(int *)(param_1 + 0x5c) << 0x1e)) {
    pcVar8 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
  }
  else {
    pcVar8 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./";
  }
  if (param_4 < 1) {
    *param_2 = '\0';
    return 0;
  }
  iVar4 = 0;
  do {
    pcVar6 = param_2;
    iVar5 = iVar4;
    if (param_4 < 3) {
      bVar2 = *param_3;
      if (param_4 == 2) {
        bVar3 = param_3[1];
        *pcVar6 = pcVar8[bVar2 >> 2];
        pcVar6[1] = pcVar8[((bVar2 & 3) << 0x10 | (uint)bVar3 << 8) >> 0xc];
        cVar7 = pcVar8[(bVar3 & 0xf) * 4];
      }
      else {
        cVar7 = '=';
        *pcVar6 = pcVar8[bVar2 >> 2];
        pcVar6[1] = pcVar8[(bVar2 & 3) * 0x10];
      }
      pcVar6[2] = cVar7;
      pcVar6[3] = '=';
      break;
    }
    bVar2 = param_3[1];
    bVar3 = *param_3;
    param_4 = param_4 + -3;
    bVar1 = param_3[2];
    param_3 = param_3 + 3;
    *pcVar6 = pcVar8[bVar3 >> 2];
    pcVar6[1] = pcVar8[((uint)bVar2 << 8 | (bVar3 & 3) << 0x10) >> 0xc];
    pcVar6[2] = pcVar8[((uint)bVar1 | (uint)bVar2 << 8 & 0xfff) >> 6];
    pcVar6[3] = pcVar8[bVar1 & 0x3f];
    iVar4 = iVar5 + 4;
    param_2 = pcVar6 + 4;
  } while (param_4 != 0);
  pcVar6[4] = '\0';
  return iVar5 + 4;
}
