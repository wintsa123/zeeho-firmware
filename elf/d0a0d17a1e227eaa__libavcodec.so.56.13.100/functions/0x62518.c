// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000626a6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00062518
// 地址：0x62518
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00062518(undefined4 *param_1,char *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar2 = (char *)*param_1;
  if (param_3 == 0xb || param_3 == 0x14) {
    if (0 < param_4) {
      pcVar5 = pcVar2;
      do {
        if (param_5 != 0) {
          cVar1 = param_2[0x13];
          pcVar5[0x21] = cVar1;
          pcVar5[0x20] = cVar1;
          cVar1 = param_2[0x12];
          pcVar5[0x1f] = cVar1;
          pcVar5[0x1e] = cVar1;
          cVar1 = param_2[0x12];
          pcVar5[0x1d] = cVar1;
          pcVar5[0x1c] = cVar1;
          cVar1 = param_2[0x11];
          pcVar5[0x1b] = cVar1;
          pcVar5[0x1a] = cVar1;
          cVar1 = param_2[0x10];
          pcVar5[0x19] = cVar1;
          pcVar5[0x18] = cVar1;
          cVar1 = param_2[0xf];
          pcVar5[0x17] = cVar1;
          pcVar5[0x16] = cVar1;
          cVar1 = param_2[0xe];
          pcVar5[0x15] = cVar1;
          pcVar5[0x14] = cVar1;
          pcVar5[0x13] = param_2[0xd];
          pcVar5[0x12] = param_2[0xc];
          pcVar5[0x11] = param_2[0xb];
        }
        pcVar5[0x10] = param_2[10];
        cVar1 = param_2[9];
        pcVar5[0xf] = cVar1;
        pcVar5[0xe] = cVar1;
        cVar1 = param_2[8];
        pcVar5[0xd] = cVar1;
        pcVar5[0xc] = cVar1;
        pcVar5[0xb] = param_2[7];
        pcVar5[10] = param_2[6];
        cVar1 = param_2[5];
        pcVar5[9] = cVar1;
        pcVar5[8] = cVar1;
        cVar1 = param_2[4];
        pcVar5[7] = cVar1;
        pcVar5[6] = cVar1;
        cVar1 = param_2[3];
        pcVar5[5] = cVar1;
        pcVar5[4] = (char)(((int)param_2[2] + (int)cVar1) / 2);
        pcVar5[3] = param_2[2];
        cVar1 = param_2[1];
        pcVar5[2] = cVar1;
        pcVar5[1] = (char)(((int)*param_2 + (int)cVar1) / 2);
        pcVar3 = pcVar5 + 0x22;
        *pcVar5 = *param_2;
        param_2 = param_2 + 0x22;
        pcVar5 = pcVar3;
      } while (pcVar3 != pcVar2 + param_4 * 0x22);
    }
  }
  else if (param_3 == 5 || param_3 == 10) {
    if (0 < param_4) {
      pcVar5 = pcVar2 + param_4 * 0x22;
      if (param_5 == 0) goto LAB_000626a6;
      do {
        cVar1 = param_2[9];
        pcVar2[0x21] = cVar1;
        pcVar2[0x20] = cVar1;
        cVar1 = param_2[9];
        pcVar2[0x1f] = cVar1;
        pcVar2[0x1e] = cVar1;
        cVar1 = param_2[9];
        pcVar2[0x1d] = cVar1;
        pcVar2[0x1c] = cVar1;
        cVar1 = param_2[8];
        pcVar2[0x1b] = cVar1;
        pcVar2[0x1a] = cVar1;
        cVar1 = param_2[8];
        pcVar2[0x19] = cVar1;
        pcVar2[0x18] = cVar1;
        cVar1 = param_2[7];
        pcVar2[0x17] = cVar1;
        pcVar2[0x16] = cVar1;
        cVar1 = param_2[7];
        pcVar2[0x15] = cVar1;
        pcVar2[0x14] = cVar1;
        cVar1 = param_2[6];
        pcVar2[0x13] = cVar1;
        pcVar2[0x12] = cVar1;
        cVar1 = param_2[5];
        pcVar2[0x11] = cVar1;
        pcVar2[0x10] = cVar1;
        pcVar3 = param_2;
        pcVar4 = pcVar2;
        while( true ) {
          cVar1 = pcVar3[4];
          pcVar4[0xf] = cVar1;
          pcVar4[0xe] = cVar1;
          cVar1 = pcVar3[4];
          pcVar4[0xd] = cVar1;
          pcVar4[0xc] = cVar1;
          cVar1 = pcVar3[3];
          pcVar4[0xb] = cVar1;
          pcVar4[10] = cVar1;
          cVar1 = pcVar3[2];
          pcVar4[9] = cVar1;
          pcVar4[8] = cVar1;
          cVar1 = pcVar3[2];
          pcVar4[7] = cVar1;
          pcVar4[6] = cVar1;
          cVar1 = pcVar3[1];
          pcVar4[5] = cVar1;
          pcVar4[4] = cVar1;
          pcVar4[3] = pcVar3[1];
          cVar1 = *pcVar3;
          pcVar4[2] = cVar1;
          pcVar4[1] = cVar1;
          param_2 = pcVar3 + 0x22;
          pcVar2 = pcVar4 + 0x22;
          *pcVar4 = *pcVar3;
          if (pcVar2 == pcVar5) {
            return;
          }
          if (param_5 != 0) break;
LAB_000626a6:
          pcVar2[0x10] = (char)param_5;
          pcVar3 = param_2;
          pcVar4 = pcVar2;
        }
      } while( true );
    }
  }
  else {
    *param_1 = param_2;
  }
  return;
}
