// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，操作全局量 PTR_DAT_000193f4、DAT_0002a1bc，根据条件分支处理。
// 名称：FUN_00013e0c
// 地址：0x13e0c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4
FUN_00013e0c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_2 < 3) {
    piVar4 = (int *)(&PTR_DAT_000193f4)[param_2];
  }
  else {
    piVar4 = (int *)0x0;
  }
  iVar3 = DAT_0002a1bc;
  if (DAT_0002a1bc < param_1) {
    iVar3 = param_1;
  }
  if (piVar4 != (int *)0x0) {
    if ((*piVar4 + 1U >> 0x1c == 0) &&
       (pvVar1 = realloc((void *)piVar4[1],(*piVar4 + 1U) * 0x10), pvVar1 != (void *)0x0)) {
      iVar2 = *piVar4;
      *(int *)((int)pvVar1 + iVar2 * 0x10) = param_1;
      *(undefined4 *)((int)pvVar1 + iVar2 * 0x10 + 4) = param_4;
      *(undefined4 *)((int)pvVar1 + iVar2 * 0x10 + 8) = param_5;
      *(undefined4 *)((int)pvVar1 + iVar2 * 0x10 + 0xc) = param_3;
      *piVar4 = iVar2 + 1;
      piVar4[1] = (int)pvVar1;
      DAT_0002a1c0 = DAT_0002a1c0 + 1;
      DAT_0002a1bc = iVar3;
      piVar4[3] = 1;
      return 0;
    }
  }
  return 0xffffffff;
}
