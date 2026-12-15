// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapNodeBase::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026418
// 地址：0x26418
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00026418(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x1b0);
  iVar3 = 0;
  if (*(int *)(iVar2 + 0xc) != 0) {
    iVar3 = 0;
    iVar1 = *(int *)(iVar2 + 0x14);
    while ((iVar1 != iVar2 + 8 && ((param_2 < 0 || (*(int *)(iVar1 + 0xc) <= param_2))))) {
      if (*(char *)(iVar1 + 0x1d) != '\0') {
        iVar3 = iVar3 + 1;
      }
      iVar1 = QMapNodeBase::nextNode();
    }
  }
  return iVar3;
}
