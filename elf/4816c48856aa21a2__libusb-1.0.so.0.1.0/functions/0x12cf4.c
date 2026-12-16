// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00012cf4
// 地址：0x12cf4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00012cf4(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_1 != 0) {
    iVar6 = 0;
    do {
      iVar4 = *(int *)(*param_2 + 4 + iVar6 * 8);
      if (0 < iVar4) {
        iVar3 = *(int *)(*param_2 + iVar6 * 8);
        iVar5 = 0;
        do {
          if (*(byte *)(iVar3 + 4) != 0) {
            uVar1 = 0;
            iVar2 = *(int *)(iVar3 + 0xc);
            do {
              uVar1 = uVar1 + 1;
              if (*(byte *)(iVar2 + 2) == param_3) {
                return iVar2;
              }
              iVar2 = iVar2 + 0x14;
            } while (uVar1 != *(byte *)(iVar3 + 4));
          }
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + 0x18;
        } while (iVar5 != iVar4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != param_1);
  }
  return 0;
}
