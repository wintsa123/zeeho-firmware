// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_primary_layer_pixelformat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011138
// 地址：0x11138
// 组件：libidirectfbimageprovider_png.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011138(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  uVar1 = dfb_primary_layer_pixelformat();
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    return 0x192fa3ac;
  }
  uVar5 = *(undefined4 *)(iVar4 + 0x2c);
  uVar2 = *(undefined4 *)(iVar4 + 0x30);
  *param_2 = 0xe;
  uVar3 = *(uint *)(iVar4 + 0x38);
  param_2[2] = uVar5;
  param_2[3] = uVar2;
  if ((uVar3 & 4) == 0) {
    param_2[4] = uVar1;
    if (uVar3 == 3) {
      param_2[0xb] = iVar4 + 0x44c;
      param_2[0xc] = 0x100;
      *param_2 = 0x2e;
    }
    return 0;
  }
  if ((uVar1 & 0x10000) == 0) {
    uVar1 = 0x418c04;
  }
  param_2[4] = uVar1;
  return 0;
}
