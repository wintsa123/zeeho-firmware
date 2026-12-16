// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00052a48
// 地址：0x52a48
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_00052a48(int param_1,uint param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x88);
  while( true ) {
    if (puVar2 == (undefined4 *)(param_1 + 0x88)) {
      return (undefined4 *)0x0;
    }
    if ((*(byte *)(puVar2 + 2) == param_2) &&
       (iVar1 = strcmp(param_3,(char *)puVar2[3]), iVar1 == 0)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2;
}
