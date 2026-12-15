// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_object_clone，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c1b4
// 地址：0x3c1b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c1b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x37c);
  iVar1 = 0;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x37c) = 0;
    iVar1 = nl_object_clone(iVar2);
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
    *(int *)(iVar2 + 0x37c) = param_2;
    *(int *)(iVar1 + 0x37c) = param_1;
  }
  *(int *)(param_1 + 0x37c) = iVar1;
  return 0;
}
