// 功能：实现 tokenString：处理相关业务逻辑；调用 QXmlStreamReader::tokenString、FUN_414dabe4、FUN_414f8bc8，使用字符串 "NoToken"，返回处理结果。
// 名称：tokenString
// 地址：0x415d1544
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::tokenString() const */

void QXmlStreamReader::tokenString(void)

{
  int *in_r1;
  undefined1 local_18 [12];

  FUN_414dabe4(local_18,"NoToken" +
                        *(short *)("ProcessingInstruction" + *(int *)(*in_r1 + 0x7c) * 2 + 0x17));
  FUN_414f8bc8();
  return;
}
