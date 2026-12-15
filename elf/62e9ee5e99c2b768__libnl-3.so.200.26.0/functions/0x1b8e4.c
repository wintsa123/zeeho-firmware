// 功能：实现 nlmsg_inherit：处理相关业务逻辑；调用 nlmsg_alloc，根据条件分支处理，读写参数对象字段。
// 名称：nlmsg_inherit
// 地址：0x1b8e4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nlmsg_inherit(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar2 = nlmsg_alloc();
  if (iVar2 != 0 && param_1 != 0) {
    iVar2 = *(int *)(iVar2 + 0x2c);
    uVar1 = *(undefined2 *)(param_1 + 6);
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(param_1 + 4);
    *(undefined2 *)(iVar2 + 6) = uVar1;
    *(undefined4 *)(iVar2 + 8) = uVar3;
    *(undefined4 *)(iVar2 + 0xc) = uVar4;
  }
  return;
}
