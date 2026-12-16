// 功能：实现 xmlTextReaderGetParserColumnNumber：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderGetParserColumnNumber
// 地址：0x90a06
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderGetParserColumnNumber(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (((param_1 != 0) && (uVar2 = 0, *(int *)(param_1 + 0x14) != 0)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x24), uVar2 = 0, iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x20);
  }
  return uVar2;
}
