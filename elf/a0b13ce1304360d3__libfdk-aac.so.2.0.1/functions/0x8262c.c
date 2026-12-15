// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008262c
// 地址：0x8262c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008262c(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;

  iVar4 = 1;
  do {
    iVar4 = iVar4 * 3 + 1;
  } while (iVar4 <= param_2);
  do {
    iVar3 = iVar4 / 3;
    if (iVar3 < param_2) {
      pbVar7 = (byte *)(iVar3 + -1 + param_1);
      do {
        pbVar5 = pbVar7 + (1 - param_1);
        pbVar7 = pbVar7 + 1;
        bVar2 = *pbVar7;
        do {
          pbVar6 = pbVar5 + -iVar3;
          if (pbVar6[param_1] <= bVar2) break;
          pbVar6[param_1 + iVar3] = pbVar6[param_1];
          pbVar5 = pbVar6;
        } while (iVar3 <= (int)pbVar6);
        pbVar5[param_1] = bVar2;
      } while (pbVar7 != (byte *)(param_1 + -1 + param_2));
    }
    bVar1 = iVar4 < 6;
    iVar4 = iVar3;
    if (bVar1) {
      return;
    }
  } while( true );
}
