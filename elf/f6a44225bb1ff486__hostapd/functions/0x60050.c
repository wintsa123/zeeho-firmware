// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00060050
// 地址：0x60050
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00060050(int param_1,void *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 != 0) {
    for (puVar2 = *(undefined4 **)(param_1 + 0xc); puVar2 != (undefined4 *)(param_1 + 0xc);
        puVar2 = (undefined4 *)*puVar2) {
      iVar1 = memcmp(puVar2 + 5,param_2,0x20);
      if (iVar1 == 0) {
        return puVar2;
      }
    }
  }
  return (undefined4 *)0x0;
}
