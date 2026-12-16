// 功能：实现 xmlReaderNewWalker：初始化、分配或创建对象并建立所需关联；调用 xmlFreeParserInputBuffer、xmlCtxtReset、xmlDictCreate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlReaderNewWalker
// 地址：0x91c32
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlReaderNewWalker(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 == 0) || (param_1 == (undefined4 *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_1[7] != 0) {
      xmlFreeParserInputBuffer();
    }
    if (param_1[5] != 0) {
      xmlCtxtReset();
    }
    param_1[3] = 2;
    uVar1 = 0;
    param_1[1] = param_2;
    param_1[0x18] = 0;
    param_1[7] = 0;
    *param_1 = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[4] = 0;
    if (param_1[0x16] == 0) {
      if ((param_1[5] == 0) || (iVar2 = *(int *)(param_1[5] + 0x128), iVar2 == 0)) {
        uVar1 = xmlDictCreate();
        param_1[0x16] = uVar1;
      }
      else {
        param_1[0x16] = iVar2;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}
