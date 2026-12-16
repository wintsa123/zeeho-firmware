// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f2d0、operator_new、FUN_0001ee80、FUN_0001f6ca、FUN_00014a64，使用字符串 "retake resource fail, arbitration fail"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f87c
// 地址：0x1f87c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001f87c(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [20];

  FUN_0001f2d0(auStack_2c,param_1,param_1 + 4);
  pvVar1 = operator_new(0x2c);
  iVar3 = param_1 + 8;
  FUN_0001ee80(pvVar1,param_1,iVar3,0,auStack_2c);
  FUN_0001f6ca(auStack_30,pvVar1);
  iVar2 = FUN_00014a64(*(undefined4 *)(param_1 + 0x6c),auStack_30);
  if (iVar2 == 0) {
    FUN_00020bbc(*(undefined4 *)(param_1 + 4),"retake resource fail, arbitration fail");
    (**(code **)**(undefined4 **)(param_1 + 0x74))(*(undefined4 **)(param_1 + 0x74),iVar3);
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x74) + 0xc))(*(int **)(param_1 + 0x74),iVar3);
  }
  FUN_0001a9c8(auStack_30);
  FUN_000141ac(auStack_2c);
  return;
}
