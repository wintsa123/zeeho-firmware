// 功能：写入握手扩展：调用 FUN_004e70be 传入 param_1、类型 3、常量表 DAT_0065c6c4 长度 0xf 及 param_2，经 FUN_004fbab4 判定，成功返回 0，失败返回 -1。
// 名称：FUN_004e8d58
// 地址：0x4e8d58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e8d58(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_004e70be(param_1,3,&DAT_0065c6c4,0xf,param_2);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
