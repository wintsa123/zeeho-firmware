// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_000ac46a、FUN_0006c808、memset、FUN_00020f5e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006afa8
// 地址：0x6afa8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006afa8(undefined4 param_1,void *param_2)

{
  int *piVar1;
  int iVar2;

  if (param_2 == (void *)0x0) {
    return;
  }
  if ((*(int *)((int)param_2 + 0x3c) != 0) && (*(int *)((int)param_2 + 0x38) != 0)) {
    (**(code **)(*(int *)((int)param_2 + 0x38) + 0x10))();
  }
  free(*(void **)((int)param_2 + 0x4c));
  free(*(void **)((int)param_2 + 0x58));
  FUN_000ac46a(param_1,param_2);
  piVar1 = (int *)*(int *)((int)param_2 + 0xf8);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_0006c808(piVar1);
    piVar1 = (int *)iVar2;
  }
  memset((void *)((int)param_2 + 0x6c),0,0x40);
  memset((void *)((int)param_2 + 0xb4),0,0x40);
  free(*(void **)((int)param_2 + 0xac));
  FUN_00020f5e(*(undefined4 *)((int)param_2 + 0x134));
  FUN_00020f5e(*(undefined4 *)((int)param_2 + 0x138));
  free(param_2);
  return;
}
