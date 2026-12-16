// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_4193525e
// 地址：0x4193525e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4193525e(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  if (-1 < param_3) {
    iVar3 = *param_2;
    if (param_3 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8)) {
      puVar4 = *(undefined4 **)(iVar3 + (param_3 + *(int *)(iVar3 + 8)) * 4 + 0x10);
      uVar1 = puVar4[1];
      uVar2 = puVar4[2];
      uVar5 = puVar4[3];
      *param_1 = *puVar4;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      param_1[3] = uVar5;
      return param_1;
    }
  }
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}
