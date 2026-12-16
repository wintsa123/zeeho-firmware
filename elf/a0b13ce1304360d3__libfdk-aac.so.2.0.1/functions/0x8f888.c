// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008f888
// 地址：0x8f888
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008f888(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x378) + *(int *)(param_1 + 0x37c);
  FUN_000a8b30(param_1 + 0x538,0x14,param_3,*(int *)(param_1 + 0x37c),param_4);
  if (0 < iVar5) {
    pbVar2 = (byte *)(param_1 + 0x504);
    iVar7 = *(int *)(param_1 + 0x374);
    pbVar6 = pbVar2 + iVar5;
    piVar4 = (int *)(param_1 + 0x440);
    do {
      while( true ) {
        piVar4 = piVar4 + 1;
        iVar5 = *piVar4;
        bVar3 = *pbVar2;
        if (iVar7 == 10) {
          iVar5 = iVar5 >> 1;
        }
        iVar5 = iVar5 + param_1;
        bVar1 = *(byte *)(iVar5 + 0x538);
        if (bVar1 == 0) break;
        pbVar2 = pbVar2 + 1;
        if (bVar3 < bVar1) {
          bVar3 = bVar1;
        }
        *(byte *)(iVar5 + 0x538) = bVar3 + 1;
        if (pbVar2 == pbVar6) {
          return;
        }
      }
      pbVar2 = pbVar2 + 1;
      *(byte *)(iVar5 + 0x538) = bVar3 + 5;
    } while (pbVar2 != pbVar6);
  }
  return;
}
