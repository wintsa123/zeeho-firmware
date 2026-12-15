// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_4178cce0，根据条件分支处理，读写参数对象字段，使用常量 0x7f9、0x800。
// 名称：FUN_4152f194
// 地址：0x4152f194
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4152f194(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_1[8];
  iVar5 = *(int *)(iVar4 + 4);
  uVar3 = iVar5 + param_2;
  if (uVar3 < 0x7f9) {
    *(uint *)(iVar4 + 4) = uVar3;
    puVar1 = (undefined4 *)(iVar4 + 8 + iVar5);
  }
  else {
    puVar2 = (undefined4 *)(*DAT_4178cce0)(0x800);
    if (puVar2 == (undefined4 *)0x0) {
      *param_1 = 2;
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = param_1[8];
      param_1[8] = puVar2;
      puVar1 = puVar2 + 2;
      puVar2[1] = param_2;
    }
  }
  return puVar1;
}
