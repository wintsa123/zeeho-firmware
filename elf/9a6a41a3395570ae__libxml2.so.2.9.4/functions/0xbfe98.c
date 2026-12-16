// 功能：实现 xmlSaveSetAttrEscape：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlSaveSetAttrEscape
// 地址：0xbfe98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSaveSetAttrEscape(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return 0;
}
