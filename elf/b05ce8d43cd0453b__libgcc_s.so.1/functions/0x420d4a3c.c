// 功能：调用 VectorSignedFixedToFloat 并返回其结果。
// 名称：__gnu_fracthasf
// 地址：0x420d4a3c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_fracthasf(short param_1)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat((int)param_1,0x20,7);
  return uVar1;
}
