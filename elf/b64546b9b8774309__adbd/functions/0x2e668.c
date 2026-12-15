// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e668
// 地址：0x2e668
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e668(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;

  if ((int)param_2 < 0) {
    uVar3 = 0;
  }
  else {
    uVar2 = param_2 + 0x1f;
    if (-1 < (int)param_2) {
      uVar2 = param_2;
    }
    iVar4 = (int)uVar2 >> 5;
    uVar2 = param_2 & 0x1f;
    if (-1 < (int)-param_2) {
      uVar2 = -(-param_2 & 0x1f);
    }
    if (param_1[1] <= iVar4) {
      piVar1 = param_1;
      if (param_1[2] <= iVar4) {
        piVar1 = (int *)FUN_0002e05a(param_1,iVar4 + 1);
      }
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      for (local_c = param_1[1]; local_c <= iVar4; local_c = local_c + 1) {
        *(undefined4 *)(local_c * 4 + *param_1) = 0;
      }
      param_1[1] = iVar4 + 1;
    }
    *(uint *)(iVar4 * 4 + *param_1) = 1 << (uVar2 & 0xff) | *(uint *)(iVar4 * 4 + *param_1);
    uVar3 = 1;
  }
  return uVar3;
}
