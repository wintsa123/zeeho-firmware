// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f7bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f8f2
// 地址：0x1f8f2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f8f2(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = param_2;
  while( true ) {
    if (puVar2 == param_2 + param_3) {
      return 0;
    }
    iVar1 = FUN_0001f7bc(param_1);
    if (iVar1 < 0) break;
    param_1 = param_1 + 2;
    *puVar2 = (char)iVar1;
    puVar2 = puVar2 + 1;
  }
  return 0xffffffff;
}
