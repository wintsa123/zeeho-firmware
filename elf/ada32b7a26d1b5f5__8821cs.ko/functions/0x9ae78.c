// 功能：实现 translate_dbm_to_percentage：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。
// 名称：translate_dbm_to_percentage
// 地址：0x9ae78
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int translate_dbm_to_percentage(int param_1)

{
  if (0x76 < (param_1 + 99U & 0xffff)) {
    return 0;
  }
  if (param_1 < 0) {
    return (int)(short)((short)param_1 + 100);
  }
  return 100;
}
