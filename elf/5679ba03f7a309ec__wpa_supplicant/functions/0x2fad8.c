// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002fad8
// 地址：0x2fad8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002fad8(int param_1,int param_2)

{
  undefined4 *puVar1;

  if (param_1 != 0) {
    for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != (undefined4 *)(param_1 + 4);
        puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[2] == param_2) {
        return puVar1;
      }
    }
  }
  return (undefined4 *)0x0;
}
