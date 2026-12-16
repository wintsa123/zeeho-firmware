// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_0001faa0，使用字符串 "P2P: No group interface was waiting for prese…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004adbc
// 地址：0x4adbc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004adbc(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_7c [104];

  iVar1 = *(int *)*param_1;
  while( true ) {
    if (iVar1 == 0) {
      FUN_00020a34(0,2,"P2P: No group interface was waiting for presence response");
      return;
    }
    if (*(int *)(iVar1 + 0xc4c) != 0) break;
    iVar1 = *(int *)(iVar1 + 0x18);
  }
  *(undefined4 *)(iVar1 + 0xc4c) = 0;
  FUN_0001faa0(auStack_7c,100,param_4,param_5);
  FUN_00020a34(iVar1,3,"P2P-PRESENCE-RESPONSE src=%02x:%02x:%02x:%02x:%02x:%02x status=%u noa=%s",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,auStack_7c);
  return;
}
