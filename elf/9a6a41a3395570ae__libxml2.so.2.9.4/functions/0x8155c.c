// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008156c、LAB_0008159c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008155c
// 地址：0x8155c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008155c(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;

  if (param_2 < 1) {
    return 0;
  }
  param_2 = param_2 + -1;
  pbVar4 = param_1;
LAB_0008156c:
  do {
    uVar2 = (uint)*pbVar4;
    if (uVar2 == 0) break;
    pbVar4 = pbVar4 + 1;
    if (((int)(uVar2 << 0x18) < 0) && ((int)(uVar2 << 0x19) < 0)) {
      pbVar3 = pbVar4;
      do {
        pbVar4 = pbVar3 + 1;
        if (*pbVar3 == 0) {
          bVar5 = param_2 == 0;
          param_2 = param_2 + -1;
          pbVar4 = pbVar3;
          if (bVar5) goto LAB_0008159c;
          goto LAB_0008156c;
        }
        iVar1 = uVar2 << 0x1a;
        pbVar3 = pbVar4;
        uVar2 = (uVar2 & 0x7f) << 1;
      } while (iVar1 < 0);
    }
    bVar5 = param_2 != 0;
    param_2 = param_2 + -1;
  } while (bVar5);
LAB_0008159c:
  return (int)pbVar4 - (int)param_1;
}
