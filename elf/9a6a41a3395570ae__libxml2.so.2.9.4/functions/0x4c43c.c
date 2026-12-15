// 功能：实现 xmlTextMerge：复制、移动或整理数据；调用 FUN_0004b5c8、xmlUnlinkNode、xmlFreeNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextMerge
// 地址：0x4c43c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextMerge(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_2;
  if ((((param_1 != 0) && (iVar1 = param_1, param_2 != 0)) && (*(int *)(param_1 + 4) == 3)) &&
     (*(int *)(param_2 + 4) == 3)) {
    if (*(int *)(param_2 + 8) == *(int *)(param_1 + 8)) {
      if (*(int *)(param_2 + 0x28) != 0) {
        FUN_0004b5c8();
      }
      xmlUnlinkNode(param_2);
      xmlFreeNode(param_2);
    }
  }
  return iVar1;
}
