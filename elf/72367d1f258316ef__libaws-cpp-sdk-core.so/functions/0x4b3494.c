// 功能：清理 KEM 结构 +0x14、+0x4、+0x24 处资源
// 名称：FUN_004b3494
// 地址：0x4b3494
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b3494(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_004f8cb4(param_1 + 0x14);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_004f8cb4(param_1 + 4);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_004f8cb4(param_1 + 0x24);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  return 0;
}
