// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001700c，操作全局量 LAB_0001d870，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d848
// 地址：0x1d848
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001d848(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = *param_1;
  uVar3 = uVar1 + 1;
  if (uVar3 < 0x801) {
    if (uVar1 < uVar3) {
      do {
        uVar1 = uVar1 * 2;
      } while (uVar1 < uVar3);
      *param_1 = uVar1;
      goto joined_r0x0001d88a;
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = uVar1 + 0x800 & 0xfffff800;
    *param_1 = uVar1;
joined_r0x0001d88a:
    if (uVar1 < 0x20) {
      iVar2 = 0x100;
      *param_1 = 0x20;
      goto LAB_0001d870;
    }
  }
  iVar2 = uVar1 << 3;
LAB_0001d870:
  uVar1 = FUN_0001700c(param_1[2],iVar2,1);
  param_1[2] = uVar1;
  return;
}
