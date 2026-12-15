// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00019b18，操作全局量 LAB_0001ae90，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ae18
// 地址：0x1ae18
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001ae18(uint param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  uint local_2c [2];

  pbVar4 = (byte *)*param_3;
  iVar7 = *param_4;
  pbVar6 = pbVar4 + iVar7;
  puVar3 = local_2c;
  local_2c[0] = 0;
  pbVar5 = pbVar4;
  do {
    if ((pbVar4 < pbVar6) && (bVar1 = *pbVar4, (bVar1 & 0xfe) != 0)) {
      do {
        pbVar4 = pbVar4 + 1;
        bVar2 = bVar1 & 0x80;
        if (pbVar6 == pbVar4) break;
        bVar1 = *pbVar4;
      } while (bVar2 != 0 || (bVar1 & 0xfe) != 0);
    }
    if (param_1 == local_2c[0]) {
      iVar8 = (int)pbVar4 - (int)pbVar5;
LAB_0001ae90:
      if ((param_2 != 0) && (pbVar4 = pbVar5 + iVar8, pbVar4 != pbVar6)) {
        memset(pbVar4,0,(int)pbVar6 - (int)pbVar4);
      }
      *param_3 = pbVar5;
      *param_4 = iVar8;
      return;
    }
    iVar7 = iVar7 - ((int)pbVar4 - (int)pbVar5);
    iVar8 = 0;
    pbVar5 = pbVar4;
    if (iVar7 == 0) goto LAB_0001ae90;
    if ((int)((uint)pbVar4[1] << 0x18) < 0) {
      uVar9 = FUN_00019b18(pbVar4 + 1,puVar3);
    }
    else {
      uVar9 = CONCAT44(puVar3,1);
      local_2c[0] = (uint)pbVar4[1];
    }
    puVar3 = (uint *)((ulonglong)uVar9 >> 0x20);
    pbVar4 = pbVar4 + 1 + (int)uVar9;
  } while( true );
}
