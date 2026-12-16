// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、memcmp、FUN_00020888，使用字符串 "WPS: Remove authorized MAC %02x:%02x:%02x:%02…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077c14
// 地址：0x77c14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00077c14(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  void *__s1;

  __s1 = (void *)(param_1 + 0x68);
  FUN_000204c8(2,"WPS: Remove authorized MAC %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
               param_2[2],param_2[3],param_2[4],param_2[5]);
  iVar1 = memcmp(__s1,param_2,6);
  if (iVar1 != 0) {
    FUN_000204c8(2,"WPS: Authorized MAC was not in the list");
    return;
  }
  iVar1 = 0;
  do {
    iVar2 = iVar1 * 6;
    iVar1 = iVar1 + 1;
    *(undefined4 *)((int)__s1 + iVar2) = *(undefined4 *)((int)__s1 + iVar2 + 6);
    *(undefined2 *)((int)__s1 + iVar2 + 4) = *(undefined2 *)((int)__s1 + iVar2 + 10);
  } while (iVar1 != 4);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined2 *)(param_1 + 0x84) = 0;
  FUN_00020888(2,"WPS: Authorized MACs",__s1,0x1e);
  return;
}
