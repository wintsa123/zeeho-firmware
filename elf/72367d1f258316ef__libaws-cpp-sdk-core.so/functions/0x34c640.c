// 功能：空白字符判定：仅对 0..0xff 范围调用 isspace，返回该字节是否为空白；越界输入返回 false。
// 名称：FUN_0034c640
// 地址：0x34c640
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0034c640(int param_1)

{
  int iVar1;
  bool bVar2;

  if ((param_1 < -1) || (0xff < param_1)) {
    bVar2 = false;
  }
  else {
    iVar1 = isspace(param_1);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
