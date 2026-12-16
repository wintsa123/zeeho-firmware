// 功能：初始化全局随机性与清理钩子：调用 FUN_004f9da8 初始化 DAT_00685870，成功后若 FUN_004f8dc4 返回非零则把 DAT_0068589c 设为 FUN_004fb9fd，失败返回 -1。
// 名称：FUN_004faa4c
// 地址：0x4faa4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004faa4c(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_004f9da8(&DAT_00685870);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    iVar3 = FUN_004f8dc4();
    if (iVar3 != 0) {
      DAT_0068589c = 0x4fb9fd;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
