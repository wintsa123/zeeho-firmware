// 功能：实现 xmlTextReaderDepth：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffef，返回处理结果。
// 名称：xmlTextReaderDepth
// 地址：0x90768
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextReaderDepth(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar1 = *(int *)(param_1 + 0x48);
      if (*(int *)(param_1 + 0x44) != 0) {
        if ((*(uint *)(*(int *)(param_1 + 0x44) + 4) & 0xffffffef) == 2) {
          iVar1 = iVar1 + 1;
        }
        else {
          iVar1 = iVar1 + 2;
        }
        return iVar1;
      }
    }
  }
  return iVar1;
}
