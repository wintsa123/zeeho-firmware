// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、bcmp，操作全局量 DAT_41e63070，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd9608
// 地址：0x41dd9608
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_41dd9608(void *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (DAT_41e63070 == (undefined4 *)0x0) {
    puVar2 = malloc(param_2 + 9);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = param_2;
      memcpy(puVar2 + 2,param_1,param_2);
      DAT_41e63070 = puVar2;
      *(undefined1 *)((int)puVar2 + param_2 + 8) = 0;
      return puVar2 + 2;
    }
  }
  else {
    puVar2 = DAT_41e63070;
    while( true ) {
      puVar3 = (undefined4 *)((int)puVar2 + (8 - param_2) + puVar2[1]);
      if ((param_2 <= (uint)puVar2[1]) && (iVar1 = bcmp(param_1,puVar3,param_2), iVar1 == 0)) {
        return puVar3;
      }
      if ((undefined4 *)*puVar2 == (undefined4 *)0x0) break;
      puVar2 = (undefined4 *)*puVar2;
    }
    puVar3 = malloc(param_2 + 9);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = param_2;
      memcpy(puVar3 + 2,param_1,param_2);
      *(undefined1 *)((int)puVar3 + param_2 + 8) = 0;
      *puVar2 = puVar3;
      return puVar3 + 2;
    }
  }
  return (undefined4 *)0x0;
}
