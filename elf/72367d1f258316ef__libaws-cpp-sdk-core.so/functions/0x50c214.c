// 功能：初始化 ECDSA 签名方法表：写入各操作回调地址（偏移 +8 至 +0x24），并调用 FUN_0050c92e 校验，成功返回 0，失败返回 -1。
// 名称：FUN_0050c214
// 地址：0x50c214
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0050c214(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  *(undefined4 *)(param_1 + 8) = 0x50b02d;
  *(undefined4 *)(param_1 + 0xc) = 0x50b6e1;
  *(undefined4 *)(param_1 + 0x10) = 0x50b9d9;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 **)(param_1 + 0x1c) = &LAB_0050bd2c_1;
  *(undefined4 *)(param_1 + 0x20) = 0x50bec9;
  *(undefined4 *)(param_1 + 0x24) = 0x50bfad;
  uVar2 = FUN_0050c92e(param_1);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
