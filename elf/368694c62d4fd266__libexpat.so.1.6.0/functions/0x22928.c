// 功能：实现 XmlUtf16Encode：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，使用常量 0x10000、0x110000、0x3ff，返回处理结果。
// 名称：XmlUtf16Encode
// 地址：0x22928
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XmlUtf16Encode(int param_1,ushort *param_2)

{
  if (-1 < param_1) {
    if (param_1 < 0x10000) {
      *param_2 = (ushort)param_1;
      return 1;
    }
    if (param_1 < 0x110000) {
      param_2[1] = ((ushort)param_1 & 0x3ff) + 0xdc00;
      *param_2 = (short)(param_1 + -0x10000 >> 10) + 0xd800;
      return 2;
    }
  }
  return 0;
}
