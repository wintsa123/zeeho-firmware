// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 DAT_0043b77c，根据条件分支处理，包含循环遍历。
// 名称：FUN_002ed290
// 地址：0x2ed290
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002ed300) */

void FUN_002ed290(byte *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar5;
  byte *pbVar4;
  uint uVar6;

  uVar6 = param_2 >> 3;
  if (uVar6 == 0) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0xf;
    pbVar5 = param_1;
    do {
      pbVar4 = pbVar5 + 1;
      uVar3 = (uint)(byte)(&DAT_0043b77c)[uVar3 ^ *pbVar5];
      pbVar5 = pbVar4;
    } while (pbVar4 != param_1 + uVar6);
  }
  bVar1 = param_1[uVar6];
  if ((param_2 & 7) != 0) {
    uVar6 = 0;
    do {
      uVar2 = (uint)bVar1;
      bVar1 = bVar1 << 1;
      uVar6 = uVar6 + 1;
      if ((uVar3 ^ uVar2) >> 7 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0x1d;
      }
      uVar3 = uVar2 ^ (uVar3 & 0x7f) << 1;
    } while (uVar6 != (param_2 & 7));
  }
  return;
}
