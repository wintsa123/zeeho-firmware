// 功能：实现 xmlSAX2InitDefaultSAXHandler：初始化、分配或创建对象并建立所需关联；调用 xmlSAXVersion，操作全局量 DAT_000d6dc4，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2InitDefaultSAXHandler
// 地址：0x9cdcc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2InitDefaultSAXHandler(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x6c) == 0)) {
    xmlSAXVersion(param_1,DAT_000d6dc4,param_3,&DAT_000d6dc4,param_4);
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x54) = 0x30565;
    }
  }
  return;
}
