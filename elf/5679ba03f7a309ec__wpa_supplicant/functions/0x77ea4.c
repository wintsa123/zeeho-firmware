// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、memcmp、FUN_00020888，使用字符串 "WPS: Add authorized MAC %02x:%02x:%02x:%02x:%…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077ea4
// 地址：0x77ea4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00077ea4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  FUN_000204c8(2,"WPS: Add authorized MAC %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_2,
               *(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
               *(undefined1 *)((int)param_2 + 3),*(undefined1 *)(param_2 + 1),
               *(undefined1 *)((int)param_2 + 5));
  puVar3 = (undefined4 *)(param_1 + 0x68);
  do {
    iVar1 = memcmp(puVar3,param_2,6);
    if (iVar1 == 0) {
      FUN_000204c8(2,"WPS: Authorized MAC was already in the list");
      return;
    }
    puVar3 = (undefined4 *)((int)puVar3 + 6);
  } while (puVar3 != (undefined4 *)(param_1 + 0x86));
  puVar3 = (undefined4 *)(param_1 + 0x80);
  do {
    puVar2 = puVar3;
    puVar3 = (undefined4 *)((int)puVar2 + -6);
    *puVar2 = *puVar3;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)((int)puVar2 + -2);
  } while (puVar3 != (undefined4 *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x68) = *param_2;
  *(undefined2 *)((int)puVar2 + -2) = *(undefined2 *)(param_2 + 1);
  FUN_00020888(2,"WPS: Authorized MACs",puVar3,0x1e);
  return;
}
