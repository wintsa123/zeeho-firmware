// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_4178cce0，根据条件分支处理，读写参数对象字段，使用常量 0xff9、0x1000。
// 名称：FUN_4152f088
// 地址：0x4152f088
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152f088(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar2 = param_1[7];
  iVar1 = *(int *)(iVar2 + 4);
  uVar4 = iVar1 + 4;
  if (uVar4 < 0xff9) {
    *(uint *)(iVar2 + 4) = uVar4;
    puVar3 = (undefined4 *)(iVar2 + 8 + iVar1);
  }
  else {
    puVar3 = (undefined4 *)(*DAT_4178cce0)(0x1000);
    if (puVar3 == (undefined4 *)0x0) {
      *param_1 = 2;
      return 2;
    }
    *puVar3 = param_1[7];
    param_1[7] = puVar3;
    puVar3[1] = 4;
    puVar3 = puVar3 + 2;
  }
  *(short *)((int)puVar3 + 2) = (short)param_2;
  *(short *)puVar3 = (short)((uint)param_2 >> 0x10);
  param_1[0xc] = param_1[0xc] + 2;
  return 0;
}
