// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41588aba，操作全局量 LAB_41588c12，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41588c00
// 地址：0x41588c00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41588c00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar3 = *(int *)(param_1 + 0x60);
  if (*(int *)(param_1 + 100) != -1) {
    local_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    local_18 = 0;
    uStack_14 = 0;
    iVar1 = FUN_41588aba(param_1,&local_20);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + 4);
    if (*(int *)(param_1 + 100) < *(int *)(iVar1 + 4)) {
      uVar2 = *(undefined4 *)(iVar1 + *(int *)(param_1 + 100) * 4 + *(int *)(iVar1 + 0xc));
      goto LAB_41588c12;
    }
  }
  uVar2 = 0xffffffff;
LAB_41588c12:
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  return *(int *)(param_1 + 0x60) != iVar3;
}
