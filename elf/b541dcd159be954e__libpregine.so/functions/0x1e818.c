// 功能：实现 IPC_SobjCallBk_OpenSourceFunc_Handler：初始化、分配或创建对象并建立所需关联；调用 SOBJ_OpenSource，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IPC_SobjCallBk_OpenSourceFunc_Handler
// 地址：0x1e818
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_SobjCallBk_OpenSourceFunc_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 4) = 0xfffffff2;
    return 0;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    iVar1 = param_1 + 0x2c;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    iVar1 = 0;
  }
  uVar2 = SOBJ_OpenSource(*(int *)(param_1 + 8),iVar1,*(undefined4 *)(param_1 + 0x10),
                          *(undefined4 *)(param_1 + 0x14),uVar2,uVar3,
                          *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 4) = uVar2;
  return 0;
}
