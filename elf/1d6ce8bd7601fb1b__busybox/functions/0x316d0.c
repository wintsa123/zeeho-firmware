// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a98、DAT_000aa882，根据条件分支处理，使用常量 0x3000、0xf000、0x4000，返回处理结果。
// 名称：FUN_000316d0
// 地址：0x316d0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 FUN_000316d0(uint param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if ((DAT_000d9a98 & 0x3000) != 0) {
    if ((param_1 & 0xf000) == 0x4000) {
      return 0x2f;
    }
    uVar1 = 0;
    if ((DAT_000d9a98 & 0x1000) != 0) {
      if (((param_1 & 0xf000) != 0x8000) || ((param_1 & 0x49) == 0)) {
        return (&DAT_000aa882)[(param_1 & 0xffff) >> 0xc];
      }
      uVar1 = 0x2a;
    }
  }
  return uVar1;
}
