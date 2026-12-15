// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_0001c608，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001c68a
// 地址：0x1c68a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c68a(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  uVar2 = 0;
  free((void *)param_1[1]);
  piVar3 = (int *)*param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  while (piVar3 != (int *)0x0) {
    piVar3[1] = 0;
    iVar1 = FUN_0001c608(param_1,piVar3);
    piVar3 = (int *)*piVar3;
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
