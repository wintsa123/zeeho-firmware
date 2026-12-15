// 功能：实现 xmlParserInputBufferRead：查询、读取或获取所需数据；调用 xmlParserInputBufferGrow，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlParserInputBufferRead
// 地址：0x48b00
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParserInputBufferRead(int param_1)

{
  undefined4 uVar1;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar1 = xmlParserInputBufferGrow();
      return uVar1;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar1 = 0;
      if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) != 2) {
        uVar1 = 0xffffffff;
      }
      return uVar1;
    }
  }
  return 0xffffffff;
}
