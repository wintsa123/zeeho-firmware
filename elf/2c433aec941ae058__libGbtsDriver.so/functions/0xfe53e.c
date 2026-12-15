// 功能：QCA6125 补丁 0x38ebe，处理类型 0x56，按关联统计项 +0x43 是否为 1 选择编号 4 或 3 并通过 0x14f7c 分派。
// 名称：FUN_000fe53e
// 地址：0xfe53e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x38ebe 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000fe53e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0x56) {
    if (*(char *)((uint)*(byte *)(param_2 + 0x1f2) * 0x50 + _DAT_000391a4 + 0x43) == '\x01') {
      uVar1 = 4;
    }
    else {
      uVar1 = 3;
    }
    (*(code *)*_DAT_00039198)(uVar1,param_2,param_4,0,0,param_4);
  }
  return 0;
}
