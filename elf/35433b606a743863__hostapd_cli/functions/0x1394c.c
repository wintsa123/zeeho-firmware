// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001394c
// 地址：0x1394c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001394c(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar2 == param_1) {
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp((char *)puVar2[2],param_2);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2;
}
