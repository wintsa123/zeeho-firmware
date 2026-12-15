// 功能：实现 xmlTextWriterSetIndent：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlTextWriterSetIndent
// 地址：0xbbefc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterSetIndent(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_2 >> 0x1f;
  if (param_1 == 0) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    *(uint *)(param_1 + 0x10) = param_2;
    *(undefined4 *)(param_1 + 0x14) = 1;
    return 0;
  }
  return 0xffffffff;
}
