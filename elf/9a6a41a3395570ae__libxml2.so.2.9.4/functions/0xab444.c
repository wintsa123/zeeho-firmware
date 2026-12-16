// 功能：实现 xmlReaderWalker：处理相关业务逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、memset、xmlDictCreate，使用字符串 "xmlNewTextReader : malloc failed "，根据条件分支处理，返回处理结果。
// 名称：xmlReaderWalker
// 地址：0xab444
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlReaderWalker(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0xc4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar3,"xmlNewTextReader : malloc failed\n");
    }
    else {
      memset(puVar1 + 2,0,0xbc);
      puVar1[1] = param_1;
      *puVar1 = 0;
      puVar1[3] = 2;
      uVar2 = xmlDictCreate();
      puVar1[0x16] = uVar2;
    }
  }
  return puVar1;
}
