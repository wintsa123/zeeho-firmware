// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bfbb0
// 地址：0xbfbb0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000bfbb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  iVar8 = *(int *)(param_1 + 0x18);
  uVar5 = *(int *)(param_1 + 0x14) - 1;
  if (-1 < (int)uVar5) {
    iVar7 = *(int *)(param_1 + 0x14) * 0x24 + param_1;
    do {
      iVar1 = *(int *)(param_1 + 0x10);
      iVar2 = *(int *)(param_1 + 8);
      iVar4 = (param_2 >> (uVar5 & 0xff)) + iVar8;
      iVar6 = *(int *)(param_1 + 0xc) >> (uVar5 & 0xff);
      iVar3 = *(int *)(iVar7 + 0x34);
      if (iVar6 <= iVar4) {
        iVar4 = iVar6;
      }
      while (iVar3 <= iVar4) {
        (**(code **)(param_1 + 0x1c))
                  (param_1,uVar5,iVar2 >> (uVar5 & 0xff),iVar6,iVar1 << (uVar5 & 0xff));
        iVar3 = *(int *)(iVar7 + 0x34);
      }
      iVar7 = iVar7 + -0x24;
      bVar9 = uVar5 != 0;
      uVar5 = uVar5 - 1;
    } while (bVar9);
  }
  return;
}
