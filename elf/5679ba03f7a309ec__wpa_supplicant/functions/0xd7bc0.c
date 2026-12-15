// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000d7b72、malloc、FUN_000204c8、free，使用字符串 "scan: Invalid MAC randomization type=0x%x"，并访问全局量 LAB_000d7bde，根据条件分支处理。
// 名称：FUN_000d7bc0
// 地址：0xd7bc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d7bc0(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  uint extraout_r3;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;

  if ((param_2 & ~*(uint *)(param_1 + 0xd84)) == 0) {
    puVar4 = param_4;
    FUN_000d7b72();
    __ptr = (undefined4 *)0x0;
    uVar3 = extraout_r3;
    if (param_3 != (undefined4 *)0x0) {
      __ptr = malloc(0xc);
      if (__ptr == (undefined4 *)0x0) goto LAB_000d7bde;
      uVar1 = *param_3;
      *(undefined2 *)(__ptr + 1) = *(undefined2 *)(param_3 + 1);
      uVar2 = *param_4;
      *__ptr = uVar1;
      *(undefined4 *)((int)__ptr + 6) = uVar2;
      uVar3 = (uint)*(ushort *)(param_4 + 1);
      *(ushort *)((int)__ptr + 10) = *(ushort *)(param_4 + 1);
    }
    if (param_2 == 1) {
      *(undefined4 **)(param_1 + 0xd8c) = __ptr;
    }
    else if (param_2 == 2) {
      *(undefined4 **)(param_1 + 0xd90) = __ptr;
    }
    else {
      if (param_2 != 4) {
        FUN_000204c8(3,"scan: Invalid MAC randomization type=0x%x",param_2,uVar3,puVar4);
        free(__ptr);
        goto LAB_000d7bde;
      }
      *(undefined4 **)(param_1 + 0xd94) = __ptr;
    }
    uVar1 = 0;
    *(uint *)(param_1 + 0xd88) = *(uint *)(param_1 + 0xd88) | param_2;
  }
  else {
    FUN_000204c8(3,"scan: MAC randomization type %u != supported=%u",param_2,
                 *(uint *)(param_1 + 0xd84),param_4);
LAB_000d7bde:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
