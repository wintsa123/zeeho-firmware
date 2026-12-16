// 功能：实现 xmlSAX2InitHtmlDefaultSAXHandler：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x9c505、0x9cb7d、0x9aec9。
// 名称：xmlSAX2InitHtmlDefaultSAXHandler
// 地址：0x9ce06
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2InitHtmlDefaultSAXHandler(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) && (param_1[0x1b] == 0)) {
    param_1[0x1a] = 0;
    *param_1 = 0x9c505;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[5] = 0x9cb7d;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[0xb] = 0x9aec9;
    param_1[0x18] = 0;
    param_1[0xc] = 0x9b03b;
    param_1[6] = 0;
    param_1[0xd] = 0x9b0c9;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[0xe] = 0x9b6e1;
    param_1[7] = 0;
    param_1[10] = 0;
    param_1[0xf] = 0x9bb35;
    param_1[0x10] = 0;
    param_1[0x11] = 0x9c389;
    param_1[0x19] = 0x9c745;
    param_1[0x12] = 0x9aecb;
    param_1[0x13] = 0x9c67d;
    param_1[0x14] = 0x9c6e1;
    param_1[0x15] = 0x30565;
    param_1[0x16] = 0x30443;
    param_1[0x17] = 0x30443;
    param_1[0x1b] = 1;
  }
  return;
}
