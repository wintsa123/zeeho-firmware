// 功能：调用 free 释放堆内存。
// 名称：FUN_0007d4ec
// 地址：0x7d4ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007d4ec(int *param_1)

{
  undefined4 uVar1;

  for (param_1 = (int *)*param_1; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    FUN_0007d34e(param_1,0);
    FUN_0007d34e(param_1,1);
    free((void *)param_1[8]);
    param_1[8] = 0;
    param_1[9] = 0;
    FUN_000204c8(2,"TNC: Calling TNC_IMC_BeginHandshake for IMC \'%s\'",param_1[1]);
    uVar1 = (*(code *)param_1[0xc])(param_1[4],param_1[5]);
    FUN_000204c8(2,"TNC: TNC_IMC_BeginHandshake: %lu",uVar1);
  }
  return;
}
