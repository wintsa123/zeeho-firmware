// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415882aa、FUN_4158b898、FUN_4158b084、FUN_41588c00、FUN_41588c4a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41588d14
// 地址：0x41588d14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41588d14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_14;

  iVar2 = param_1 + 0x5c;
  uStack_14 = param_2;
  FUN_415882aa(&uStack_14,param_1,param_3,param_4,param_1);
  FUN_4158b898(iVar2);
  FUN_4158b084(iVar2);
  if ((*(char *)(param_1 + 0x84) != '\0') && (iVar1 = FUN_41588c00(param_1), iVar1 != 0)) {
    FUN_4158b898(iVar2);
    FUN_4158b084(iVar2);
  }
  FUN_41588c4a(param_1,&uStack_14);
  FUN_4158b018(&uStack_14);
  return;
}
