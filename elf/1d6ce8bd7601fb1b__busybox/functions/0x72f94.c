// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977d8、FUN_0009ea74、FUN_00072dec、FUN_00070228，操作全局量 LAB_000b7a76，根据条件分支处理，返回处理结果。
// 名称：FUN_00072f94
// 地址：0x72f94
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00072f94(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;

  lVar3 = FUN_000977d8();
  if (lVar3 == -1) {
    uVar2 = 1;
  }
  else {
    FUN_0009ea74(param_1);
    FUN_0009ea74(param_2);
    iVar1 = FUN_00072dec(0);
    if (iVar1 != 0xe2) {
      FUN_00070228(0);
    }
    FUN_00072dec(&LAB_000b7a76,0);
    uVar2 = 0;
  }
  return uVar2;
}
