// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008b29e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b248
// 地址：0x8b248
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_0008b248(uint *param_1,byte param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;

  uVar2 = (uint)param_2;
  while (((uint)param_1 & 3) != 0) {
    if (param_3 == 0) {
      return (uint *)0x0;
    }
    if ((byte)*param_1 == uVar2) goto LAB_0008b29e;
    param_3 = param_3 - 1;
    param_1 = (uint *)((int)param_1 + 1);
  }
  if (param_3 != 0) {
    if (((byte)*param_1 != uVar2) && (3 < param_3)) {
      do {
        puVar3 = param_1 + 1;
        uVar1 = *param_1 ^ uVar2 * 0x1010101;
        if ((uVar1 + 0xfefefeff & ~uVar1 & 0x80808080) != 0) goto LAB_0008b29e;
        param_3 = param_3 - 4;
        param_1 = puVar3;
      } while (3 < param_3);
      if (param_3 == 0) {
        return (uint *)0x0;
      }
    }
LAB_0008b29e:
    puVar3 = param_1;
    do {
      puVar4 = (uint *)((int)puVar3 + 1);
      if ((byte)*puVar3 == uVar2) {
        return puVar3;
      }
      puVar3 = puVar4;
    } while ((uint *)(param_3 + (int)param_1) != puVar4);
  }
  return (uint *)0x0;
}
