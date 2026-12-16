// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Load_Glyph，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b4ca
// 地址：0x1b4ca
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

int FUN_0001b4ca(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 *param_5
                ,undefined4 *param_6,uint *param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = FT_Load_Glyph(*param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = *(int *)(*param_1 + 0x54);
  if (*(int *)(iVar1 + 0x48) == 0x6f75746c) {
    uVar2 = (uint)*(short *)(iVar1 + 0x6e);
    *param_7 = uVar2;
    if (uVar2 == 0) {
      return 0;
    }
    if (param_4 <= uVar2) {
      uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x70) + param_4 * 8 + 4);
      *param_5 = *(undefined4 *)(*(int *)(iVar1 + 0x70) + param_4 * 8);
      *param_6 = uVar3;
      return 0;
    }
  }
  return 0x1570;
}
