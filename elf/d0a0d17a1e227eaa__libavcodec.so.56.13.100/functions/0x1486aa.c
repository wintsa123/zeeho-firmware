// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_001486aa
// 地址：0x1486aa
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001486aa(int param_1,byte *param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = param_1 + 1;
  iVar5 = 0;
  iVar6 = (param_8 + 1U | 1) << (param_5 & 0xff);
  do {
    iVar5 = iVar5 + 1;
    uVar3 = (int)(param_7 * (uint)*param_2 + param_6 * (uint)*(byte *)(iVar4 + -1) + iVar6) >>
            (param_5 + 1 & 0xff);
    cVar2 = (char)uVar3;
    if ((uVar3 & 0xffffff00) != 0) {
      cVar2 = (char)((int)-uVar3 >> 0x1f);
    }
    *(char *)(iVar4 + -1) = cVar2;
    iVar4 = iVar4 + param_3;
    pbVar1 = param_2 + 1;
    param_2 = param_2 + param_3;
    uVar3 = (int)(param_7 * (uint)*pbVar1 + param_6 * (uint)*(byte *)(param_1 + 1) + iVar6) >>
            (param_5 + 1 & 0xff);
    if ((uVar3 & 0xffffff00) == 0) {
      *(char *)(param_1 + 1) = (char)uVar3;
    }
    else {
      *(char *)(param_1 + 1) = (char)((int)-uVar3 >> 0x1f);
    }
    param_1 = param_1 + param_3;
  } while (param_4 != iVar5);
  return;
}
