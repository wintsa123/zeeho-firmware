// 功能：实现 mxmlAdd：设置、写入或发送数据；调用 mxmlRemove，根据条件分支处理，读写参数对象字段。
// 名称：mxmlAdd
// 地址：0x149a2
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlAdd(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (param_4 != 0)) {
    if (*(int *)(param_4 + 0xc) != 0) {
      mxmlRemove(param_4);
    }
    *(int *)(param_4 + 0xc) = param_1;
    if (param_2 == 0) {
      iVar1 = *(int *)(param_1 + 0x10);
      if (((param_3 == 0) || (param_3 == iVar1)) || (param_1 != *(int *)(param_3 + 0xc))) {
        *(int *)(param_4 + 4) = iVar1;
        if (iVar1 == 0) {
          *(int *)(param_1 + 0x14) = param_4;
        }
        else {
          *(int *)(iVar1 + 8) = param_4;
        }
        *(int *)(param_1 + 0x10) = param_4;
      }
      else {
        uVar2 = *(undefined4 *)(param_3 + 8);
        *(int *)(param_4 + 4) = param_3;
        *(undefined4 *)(param_4 + 8) = uVar2;
        if (*(int *)(param_3 + 8) == 0) {
          *(int *)(param_1 + 0x10) = param_4;
        }
        else {
          *(int *)(*(int *)(param_3 + 8) + 4) = param_4;
        }
        *(int *)(param_3 + 8) = param_4;
      }
    }
    else if (param_2 == 1) {
      iVar1 = *(int *)(param_1 + 0x14);
      if (((param_3 == 0) || (param_3 == iVar1)) || (param_1 != *(int *)(param_3 + 0xc))) {
        *(int *)(param_4 + 8) = iVar1;
        if (iVar1 == 0) {
          *(int *)(param_1 + 0x10) = param_4;
        }
        else {
          *(int *)(iVar1 + 4) = param_4;
        }
        *(int *)(param_1 + 0x14) = param_4;
      }
      else {
        uVar2 = *(undefined4 *)(param_3 + 4);
        *(int *)(param_4 + 8) = param_3;
        *(undefined4 *)(param_4 + 4) = uVar2;
        if (*(int *)(param_3 + 4) == 0) {
          *(int *)(param_1 + 0x14) = param_4;
        }
        else {
          *(int *)(*(int *)(param_3 + 4) + 8) = param_4;
        }
        *(int *)(param_3 + 4) = param_4;
      }
    }
  }
  return;
}
