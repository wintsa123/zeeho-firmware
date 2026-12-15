// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002998cc
// 地址：0x2998cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002998cc(undefined1 *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;

  if ((0 < param_7) && (0 < param_6)) {
    iVar4 = 0;
    pbVar3 = (byte *)(param_4 + param_6 + -1);
    do {
      pbVar2 = (byte *)(param_4 + -1);
      puVar1 = param_1;
      do {
        pbVar2 = pbVar2 + 1;
        if (param_3 == *pbVar2) {
          puVar1[2] = 0x80;
          puVar1[1] = 0x80;
          *puVar1 = 0x80;
        }
        puVar1 = puVar1 + 3;
      } while (pbVar3 != pbVar2);
      iVar4 = iVar4 + 1;
      param_4 = param_4 + param_5;
      param_1 = param_1 + param_2;
      pbVar3 = pbVar3 + param_5;
    } while (param_7 != iVar4);
  }
  return;
}
