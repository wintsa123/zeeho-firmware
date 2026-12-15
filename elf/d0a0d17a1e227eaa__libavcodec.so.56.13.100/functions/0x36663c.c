// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0036664c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0036663c
// 地址：0x36663c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036663c(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;

  pbVar4 = (byte *)(param_1 + 0xf);
  iVar5 = 0x10;
LAB_0036664c:
  do {
    pbVar3 = pbVar4 + -0x10;
    pbVar2 = (byte *)(param_2 + -1);
    do {
      while( true ) {
        pbVar3 = pbVar3 + 1;
        uVar1 = (int)(((((short)(ushort)pbVar2[2] * 9 + ((uint)pbVar2[1] * 9 - (uint)*pbVar2)) -
                       (uint)pbVar2[3]) + 8) - param_4) >> 4;
        if ((uVar1 & 0xffffff00) == 0) break;
        *pbVar3 = (byte)((int)((uint)*pbVar3 + ((int)-uVar1 >> 0x1f & 0xffU) + 1) >> 1);
        pbVar2 = pbVar2 + 1;
        if (pbVar4 == pbVar3) {
          iVar5 = iVar5 + -1;
          param_2 = param_2 + param_3;
          pbVar4 = pbVar4 + param_3;
          if (iVar5 == 0) {
            return;
          }
          goto LAB_0036664c;
        }
      }
      *pbVar3 = (byte)((int)(*pbVar3 + uVar1 + 1) >> 1);
      pbVar2 = pbVar2 + 1;
    } while (pbVar4 != pbVar3);
    iVar5 = iVar5 + -1;
    param_2 = param_2 + param_3;
    pbVar4 = pbVar4 + param_3;
    if (iVar5 == 0) {
      return;
    }
  } while( true );
}
