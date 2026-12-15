// 功能：按运行模式选择算法函数表：调用 FUN_0050dd28 判断模式，返回 0 时选用 PTR_FUN_004bab80_1_0065c238 表，否则选用 PTR_FUN_004ba240_1_0065c21c 表。
// 名称：FUN_004bac74
// 地址：0x4bac74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined ** FUN_004bac74(void)

{
  int iVar1;
  undefined **ppuVar2;

  iVar1 = FUN_0050dd28();
  if (iVar1 == 0) {
    ppuVar2 = &PTR_FUN_004bab80_1_0065c238;
  }
  else {
    ppuVar2 = &PTR_FUN_004ba240_1_0065c21c;
  }
  return ppuVar2;
}
