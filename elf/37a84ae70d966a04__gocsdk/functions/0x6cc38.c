// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f878、FUN_0006cbb0、FUN_0006cab0、FUN_0006c8c0、FUN_0006c6f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006cc38
// 地址：0x6cc38
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cc38(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  double *pdVar2;
  uint uVar3;
  double dVar4;

  *(undefined4 *)(param_4 + 0x80) = 0;
  if ((param_3 != 0xa0) ||
     (iVar1 = FUN_0006f878(*(undefined4 *)(param_1 + 0x10e0),param_2,0xa0,
                           param_1 + (*(int *)(param_1 + 0x10c0) + 0x200) * 4,param_4), iVar1 != 0))
  {
    return 0xffffffff;
  }
  uVar3 = *(int *)(param_1 + 0x10c0) + 0xa0;
  *(uint *)(param_1 + 0x10c0) = uVar3;
  if (0x22f < uVar3) {
    pdVar2 = (double *)(param_4 + 0x60);
    *(undefined4 *)(param_4 + 0x80) = 3;
    *(undefined1 *)(param_4 + 0x84) = 0;
    FUN_0006cbb0(param_1,pdVar2,4);
    while (dVar4 = *pdVar2, pdVar2 = pdVar2 + 1, 5.0 <= dVar4) {
      if (pdVar2 == (double *)(param_4 + 0x78)) {
        FUN_0006cab0(param_1,param_4,param_4 + 0x20,4);
        FUN_0006c8c0(param_1,param_4 + 0x40,4);
        FUN_0006c6f8(param_1);
        return 0;
      }
    }
    *(undefined1 *)(param_4 + 0x84) = 1;
    FUN_0006c6f8(param_1);
  }
  return 0;
}
