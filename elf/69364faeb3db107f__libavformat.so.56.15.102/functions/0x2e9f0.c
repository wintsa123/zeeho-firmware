// 功能：实现 avio_rl64：处理相关业务逻辑；调用 avio_rl32，返回处理结果。
// 名称：avio_rl64
// 地址：0x2e9f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 avio_rl64(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = avio_rl32();
  uVar2 = avio_rl32(param_1);
  return CONCAT44(uVar2,uVar1);
}
