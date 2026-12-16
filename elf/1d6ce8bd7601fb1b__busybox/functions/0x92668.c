// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00092668
// 地址：0x92668
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00092668(int param_1,int param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (*(int *)(param_1 + 4) == 0) {
    *(undefined8 *)(param_1 + 8) = 0;
  }
  while( true ) {
    uVar1 = *param_3;
    if (param_4 <= uVar1) {
      return 0;
    }
    uVar3 = (uint)*(byte *)(param_2 + uVar1);
    *param_3 = uVar1 + 1;
    uVar1 = *(uint *)(param_1 + 4);
    uVar2 = uVar3 & 0x7f;
    *(uint *)(param_1 + 8) = uVar2 << (uVar1 & 0xff) | *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 0xc) =
         0 << (uVar1 & 0xff) | uVar2 << (uVar1 - 0x20 & 0xff) | uVar2 >> (0x20 - uVar1 & 0xff) |
         *(uint *)(param_1 + 0xc);
    if (-1 < (int)(uVar3 << 0x18)) break;
    *(uint *)(param_1 + 4) = uVar1 + 7;
    if (uVar1 + 7 == 0x3f) {
      return 7;
    }
  }
  if ((uVar3 == 0) && (uVar1 != 0)) {
    return 7;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return 1;
}
