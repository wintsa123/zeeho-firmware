// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、atoi、free、FUN_00035f34，操作全局量 DAT_0010bf59，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a20f0
// 地址：0xa20f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a20f0(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_2,(char *)((int)&DAT_0010bf59 + 1));
  if (((iVar1 == 0) || (iVar1 = atoi(param_2), iVar1 == 1)) &&
     (*(void **)(param_1 + 0x8e0) != (void *)0x0)) {
    free(*(void **)(param_1 + 0x8e0));
    *(undefined4 *)(param_1 + 0x8e0) = 0;
    free(*(void **)(param_1 + 0x8e4));
    *(undefined4 *)(param_1 + 0x8e4) = 0;
    free(*(void **)(param_1 + 0x8e8));
    *(undefined4 *)(param_1 + 0x8e8) = 0;
    *(undefined4 *)(param_1 + 0x8dc) = 0;
    FUN_00035f34(*(undefined4 *)(param_1 + 0x8d8));
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x8d8) = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
