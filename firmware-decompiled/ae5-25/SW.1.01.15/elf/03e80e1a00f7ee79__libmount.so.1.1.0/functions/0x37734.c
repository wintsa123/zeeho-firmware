// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_00037734
// 地址：0x37734
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00037734(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  iVar1 = FUN_0003771c();
  puVar2 = malloc((iVar1 + 1) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    if ((param_1 == (int *)0x0) || (pcVar3 = (char *)*param_1, pcVar3 == (char *)0x0)) {
      puVar4 = puVar2;
    }
    else {
      puVar5 = puVar2;
      do {
        pcVar3 = strdup(pcVar3);
        *puVar5 = pcVar3;
        if (pcVar3 == (char *)0x0) {
          FUN_00037708(puVar2);
          return (undefined4 *)0x0;
        }
        param_1 = param_1 + 1;
        pcVar3 = (char *)*param_1;
        puVar4 = puVar5 + 1;
        puVar5 = puVar5 + 1;
      } while (pcVar3 != (char *)0x0);
    }
    *puVar4 = 0;
  }
  return puVar2;
}
