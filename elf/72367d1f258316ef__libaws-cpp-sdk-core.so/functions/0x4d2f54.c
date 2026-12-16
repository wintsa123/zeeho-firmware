// 功能：对连接偏移 +0x50 的保存状态调用 FUN_004fcef4：检查返回值，成功返回 0，失败返回 -1。
// 名称：FUN_004d2f54
// 地址：0x4d2f54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d2f54(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_004fcef4(*(undefined4 *)(param_1 + 0x50),param_2);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
