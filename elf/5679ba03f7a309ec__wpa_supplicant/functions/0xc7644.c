// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000204c8，使用字符串 "P2P: Use GO interface %s instead of interface…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c7644
// 地址：0xc7644
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_000c7644(undefined4 *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = memcmp(param_2,param_1 + 0x11,6);
  if (iVar1 == 0) {
    if ((((param_1[0x2b1] != 0) && (puVar2 = (undefined4 *)param_1[4], puVar2 != param_1)) &&
        (puVar2[0x29d] != 0)) &&
       (((iVar1 = memcmp(puVar2 + 0x11,param_1 + 0x11,6), iVar1 == 0 &&
         (1 < *(uint *)(param_1[0x2a3] + 4))) && (**(char **)(param_1[0x2a3] + 8) != '\x04')))) {
      FUN_000204c8(2,"P2P: Use GO interface %s instead of interface %s for Action TX",puVar2 + 0x14,
                   param_1 + 0x14,param_4);
      param_1 = (undefined4 *)param_1[4];
    }
  }
  else {
    for (puVar2 = *(undefined4 **)*param_1; puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[6]) {
      iVar1 = memcmp(param_2,puVar2 + 0x11,6);
      if (iVar1 == 0) {
        FUN_000204c8(2,"P2P: Use group interface %s instead of interface %s for Action TX",
                     puVar2 + 0x14,param_1 + 0x14,param_4);
        return puVar2;
      }
    }
  }
  return param_1;
}
