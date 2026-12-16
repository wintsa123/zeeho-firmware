// 功能：实现 xmlSetCompressMode：转换、编码或序列化数据；操作全局量 DAT_000d6e14，根据条件分支处理。
// 名称：xmlSetCompressMode
// 地址：0x45688
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSetCompressMode(int param_1)

{
  if (param_1 < 0) {
    DAT_000d6e14 = 0;
  }
  else {
    if (param_1 < 10) {
      DAT_000d6e14 = param_1;
      return;
    }
    DAT_000d6e14 = 9;
  }
  return;
}
