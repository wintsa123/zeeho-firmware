// 功能：实现 xmlSAX2InitHtmlDefaultSAXHandler：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0xb84c5、0xb8c31、0xb6921。
// 名称：xmlSAX2InitHtmlDefaultSAXHandler
// 地址：0xb9030
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2InitHtmlDefaultSAXHandler(undefined4 *param_1)

{
  if ((param_1 == (undefined4 *)0x0) || (param_1[0x1b] != 0)) {
    return;
  }
  param_1[0x1a] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[0x18] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0x10] = 0;
  *param_1 = 0xb84c5;
  param_1[5] = 0xb8c31;
  param_1[0xb] = 0xb6921;
  param_1[0xd] = 0xb6aad;
  param_1[0xe] = 0xb73c1;
  param_1[0xf] = 0xb6b31;
  param_1[0x11] = 0xb8325;
  param_1[0x19] = 0xb8789;
  param_1[0xc] = 0xb6cdd;
  param_1[0x12] = 0xb6925;
  param_1[0x13] = 0xb8691;
  param_1[0x14] = 0xb870d;
  param_1[0x15] = 0x333b5;
  param_1[0x16] = 0x33265;
  param_1[0x17] = 0x33265;
  param_1[0x1b] = 1;
  return;
}
