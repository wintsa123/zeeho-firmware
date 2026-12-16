// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a78，根据条件分支处理，包含循环遍历，使用常量 0x137、0xf000、0x4000。
// 名称：FUN_0001e8d8
// 地址：0x1e8d8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001e8d8(uint *param_1)

{
  uint *puVar1;

  if (DAT_000d9a78 != 0) {
    for (puVar1 = *(uint **)(DAT_000d9a78 + (param_1[0x18] % 0x137) * 4); puVar1 != (uint *)0x0;
        puVar1 = (uint *)puVar1[4]) {
      if (((param_1[0x19] == puVar1[1] && param_1[0x18] == *puVar1) &&
          (puVar1[3] == param_1[1] && puVar1[2] == *param_1)) &&
         ((bool)(char)puVar1[5] == ((param_1[4] & 0xf000) == 0x4000))) {
        return (int)puVar1 + 0x15;
      }
    }
  }
  return 0;
}
