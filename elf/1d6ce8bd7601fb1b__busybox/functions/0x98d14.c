// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d972，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00098d14
// 地址：0x98d14
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00098d14(char *param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *local_24;
  undefined4 local_20;
  undefined2 local_1c;

  iVar3 = 0;
  puVar4 = &local_20;
  while( true ) {
    uVar2 = FUN_0009d972(param_1,&local_24,0x10);
    if (0xff < uVar2) {
      return (undefined4 *)0x0;
    }
    cVar1 = *local_24;
    iVar3 = iVar3 + 1;
    *(char *)puVar4 = (char)uVar2;
    if (iVar3 == 6) break;
    if (cVar1 != ':') {
      return (undefined4 *)0x0;
    }
    param_1 = local_24 + 1;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  if (cVar1 == '\0') {
    *param_2 = local_20;
    *(undefined2 *)(param_2 + 1) = local_1c;
    return param_2;
  }
  return (undefined4 *)0x0;
}
