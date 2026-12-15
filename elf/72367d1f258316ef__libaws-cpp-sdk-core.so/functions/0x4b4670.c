// 功能：结合本地/对端 TLS 版本及密码套件标志判断握手算法参数是否有效
// 名称：FUN_004b4670
// 地址：0x4b4670
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

byte FUN_004b4670(int param_1)

{
  byte bVar1;
  byte local_11;

  if (param_1 == 0) {
    local_11 = 0;
  }
  else {
    local_11 = FUN_005174b4();
    if (*(undefined **)(param_1 + 0xc) != &DAT_00660ad8) {
      bVar1 = FUN_005174a4();
      local_11 = (local_11 & bVar1) != 0;
    }
    if (*(int *)(param_1 + 8) == 0) {
      local_11 = 0;
    }
    else if (*(undefined **)(param_1 + 8) == &DAT_0065c580) {
      bVar1 = FUN_0050700c();
      local_11 = (local_11 & bVar1) != 0;
    }
  }
  return local_11;
}
