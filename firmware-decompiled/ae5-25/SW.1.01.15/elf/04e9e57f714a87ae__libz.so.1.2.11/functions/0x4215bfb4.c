// 功能：实现 gzeof：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1c4f，返回处理结果。
// 名称：gzeof
// 地址：0x4215bfb4
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 gzeof(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x1c4f)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x44);
}
