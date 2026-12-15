// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001700c，操作全局量 LAB_00016f0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016ee4
// 地址：0x16ee4
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016ee4(uint *param_1)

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
      goto joined_r0x00016f26;
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = uVar1 + 0x800 & 0xfffff800;
    *param_1 = uVar1;
joined_r0x00016f26:
    if (uVar1 < 0x20) {
      iVar2 = 0x300;
      *param_1 = 0x20;
      goto LAB_00016f0c;
    }
  }
  iVar2 = uVar1 * 0x18;
LAB_00016f0c:
  uVar1 = FUN_0001700c(param_1[2],iVar2,1);
  param_1[2] = uVar1;
  return;
}
