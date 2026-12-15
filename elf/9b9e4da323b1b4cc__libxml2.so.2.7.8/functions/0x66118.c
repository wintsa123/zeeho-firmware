// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlDocCopyNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00066118
// 地址：0x66118
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00066118(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    if (param_4 == 0) {
      return 0;
    }
    if (*(int *)(param_4 + 4) != 0xe) {
      if (*(int *)(param_4 + 4) != 9) {
        iVar2 = xmlDocCopyNode(param_4,param_2,1,param_4);
        return iVar2;
      }
      iVar2 = *(int *)(param_4 + 0xc);
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = 0;
      iVar4 = 0;
      do {
        iVar1 = FUN_00066118(param_1,param_2,param_3,iVar2);
        if (iVar1 != 0) {
          if (iVar3 == 0) {
            iVar3 = iVar1;
            iVar4 = iVar1;
          }
          else {
            *(int *)(iVar4 + 0x18) = iVar1;
            *(int *)(iVar1 + 0x1c) = iVar4;
            iVar4 = iVar1;
          }
        }
        iVar2 = *(int *)(iVar2 + 0x18);
      } while (iVar2 != 0);
      return iVar3;
    }
  }
  return 0;
}
