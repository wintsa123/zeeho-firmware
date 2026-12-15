// 功能：实现 xmlReplaceNode：处理相关业务逻辑；调用 xmlUnlinkNode、xmlSetTreeDoc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlReplaceNode
// 地址：0x4276c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlReplaceNode(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == param_2) {
    param_1 = 0;
  }
  else if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      param_1 = 0;
    }
    else if (param_2 == 0) {
      xmlUnlinkNode();
    }
    else {
      if (*(int *)(param_1 + 4) == 2) {
        if (*(int *)(param_2 + 4) != 2) {
          return param_1;
        }
      }
      else if (*(int *)(param_2 + 4) == 2) {
        return param_1;
      }
      xmlUnlinkNode(param_2);
      xmlSetTreeDoc(param_2,*(undefined4 *)(param_1 + 0x20));
      iVar2 = *(int *)(param_1 + 0x14);
      iVar1 = *(int *)(param_1 + 0x18);
      *(int *)(param_2 + 0x14) = iVar2;
      *(int *)(param_2 + 0x18) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x1c) = param_2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      *(int *)(param_2 + 0x1c) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x18) = param_2;
      }
      if (iVar2 != 0) {
        if (*(int *)(param_2 + 4) == 2) {
          if (param_1 == *(int *)(iVar2 + 0x2c)) {
            *(int *)(iVar2 + 0x2c) = param_2;
          }
        }
        else {
          if (param_1 == *(int *)(iVar2 + 0xc)) {
            *(int *)(iVar2 + 0xc) = param_2;
          }
          if (param_1 == *(int *)(iVar2 + 0x10)) {
            *(int *)(iVar2 + 0x10) = param_2;
          }
        }
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  return param_1;
}
