// 功能：实现 thunk_FUN_0001e9f0：处理相关业务逻辑；调用 FUN_0001e480、FUN_0001e5ee，使用字符串 "wpa_bss_flush"，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_0001e9f0
// 地址：0x1ea38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void thunk_FUN_0001e9f0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0x178);
  *(byte *)(param_1 + 0x25c) = *(byte *)(param_1 + 0x25c) | 0x20;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)*piVar2;
    while (piVar2 != (int *)(param_1 + 0x178)) {
      iVar1 = FUN_0001e480(param_1,piVar2);
      if (iVar1 == 0) {
        FUN_0001e5ee(param_1,piVar2,"wpa_bss_flush");
      }
      piVar2 = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  return;
}
