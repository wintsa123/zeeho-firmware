// 功能：实现 xmlSetTreeDoc：设置、写入或发送数据；调用 xmlRemoveID、FUN_00049b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlSetTreeDoc
// 地址：0x49ad0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSetTreeDoc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 4) != 0x12) && (*(int *)(param_1 + 0x20) != param_2)) {
    if (*(int *)(param_1 + 4) == 1) {
      for (iVar1 = *(int *)(param_1 + 0x2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
        if (*(int *)(iVar1 + 0x28) == 2) {
          xmlRemoveID(*(undefined4 *)(param_1 + 0x20),iVar1);
        }
        iVar2 = *(int *)(iVar1 + 0xc);
        *(int *)(iVar1 + 0x20) = param_2;
        if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0x12)) {
          FUN_00049b30(iVar2,param_2);
        }
      }
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0x12)) {
      FUN_00049b30(iVar1,param_2);
    }
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}
