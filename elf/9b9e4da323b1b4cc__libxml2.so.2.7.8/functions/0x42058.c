// 功能：实现 xmlNewDocComment：初始化、分配或创建对象并建立所需关联；调用 xmlNewComment，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewDocComment
// 地址：0x42058
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNewDocComment(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = xmlNewComment(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x20) = param_1;
  }
  return;
}
