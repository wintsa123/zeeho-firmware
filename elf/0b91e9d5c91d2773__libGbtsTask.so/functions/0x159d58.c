// 功能：实现 CsrBtStrICmpLength：检查条件或比较数据并返回判断结果；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtStrICmpLength
// 地址：0x159d58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00159db2) */

void CsrBtStrICmpLength(byte *param_1,int param_2,int param_3)

{
  byte *pbVar2;
  byte *pbVar1;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;

  if (param_3 != 0) {
    pbVar3 = (byte *)(param_2 + -1);
    pbVar2 = param_1;
    do {
      pbVar1 = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
      pbVar3 = pbVar3 + 1;
      uVar5 = (uint)*pbVar3;
      if (uVar4 - 0x61 < 0x1a) {
        uVar4 = uVar4 & 0xdf;
      }
      if (uVar5 - 0x61 < 0x1a) {
        uVar5 = uVar5 & 0xdf;
      }
    } while ((uVar4 == uVar5) && (pbVar2 = pbVar1, pbVar1 != param_1 + param_3));
  }
  return;
}
