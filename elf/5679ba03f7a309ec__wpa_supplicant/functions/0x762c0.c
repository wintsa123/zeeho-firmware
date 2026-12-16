// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888、FUN_00075f64、FUN_00075f76，使用字符串 "WPS: * Vendor Extension"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000762c0
// 地址：0x762c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000762c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0x5c);
  do {
    piVar3 = piVar2 + 1;
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_00020888(2,"WPS:  * Vendor Extension",*(undefined4 *)(iVar1 + 8),
                   *(undefined4 *)(iVar1 + 4),param_4);
      FUN_00075f64(param_2,0x1049);
      FUN_00075f64(param_2,*(undefined2 *)(*piVar2 + 4));
      FUN_00075f76(param_2,*(undefined4 *)(*piVar2 + 8),*(undefined4 *)(*piVar2 + 4));
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)(param_1 + 0x84));
  return 0;
}
