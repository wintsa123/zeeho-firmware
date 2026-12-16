// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d986
// 地址：0x1d986
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d986(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x5c);
  while ((puVar2 != (undefined4 *)0x0 && (iVar1 = strcmp((char *)*puVar2,param_2), iVar1 != 0))) {
    puVar2 = (undefined4 *)puVar2[3];
  }
  return puVar2;
}
