// 功能：实现 __gnu_satfractunsdida：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractunsdida
// 地址：0x420d8680
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractunsdida(uint param_1,uint param_2)

{
  if (param_2 >> 1 == 0) {
    if (param_2 << 0x1f == 0) {
      return CONCAT44(param_2 << 0x1f | param_1 >> 1,param_1 << 0x1f);
    }
  }
  return 0x7fffffffffffffff;
}
