// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000b3c6e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b3c34
// 地址：0xb3c34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b3c34(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;

  pbVar6 = (byte *)(param_1 + -1);
  uVar1 = 0;
  pbVar2 = pbVar6;
  do {
    iVar3 = (int)uVar1 >> 3;
    uVar7 = uVar1 & 7;
    uVar1 = uVar1 + 1;
    pbVar2 = pbVar2 + 1;
    *pbVar2 = (byte)((int)(uint)*(byte *)(param_2 + iVar3) >> uVar7) & 1;
  } while (uVar1 != 0x100);
  do {
    while( true ) {
      pbVar6 = pbVar6 + 1;
      uVar1 = 1;
      pbVar2 = pbVar6 + (1 - param_1);
      if (*pbVar6 != 0) break;
LAB_000b3c6e:
      if (pbVar6 == (byte *)(param_1 + 0xff)) {
        return;
      }
    }
    do {
      if (0xff < (int)pbVar2) goto LAB_000b3c6e;
      if ((char)pbVar2[param_1] != 0) {
        iVar3 = (int)(char)pbVar2[param_1] << (uVar1 & 0xff);
        iVar8 = (char)*pbVar6 + iVar3;
        if (iVar8 < 0x10) {
          *pbVar6 = (byte)iVar8;
          pbVar2[param_1] = 0;
        }
        else {
          iVar3 = (char)*pbVar6 - iVar3;
          if (iVar3 < -0xf) goto LAB_000b3c6e;
          *pbVar6 = (byte)iVar3;
          pbVar4 = pbVar2 + param_1;
          do {
            pbVar5 = pbVar4 + 1;
            if (*pbVar4 == 0) {
              *pbVar4 = 1;
              break;
            }
            *pbVar4 = 0;
            pbVar4 = pbVar5;
          } while ((byte *)(param_1 + 0x100) != pbVar5);
        }
      }
      uVar1 = uVar1 + 1;
      pbVar2 = pbVar2 + 1;
    } while (uVar1 != 7);
    if (pbVar6 == (byte *)(param_1 + 0xff)) {
      return;
    }
  } while( true );
}
