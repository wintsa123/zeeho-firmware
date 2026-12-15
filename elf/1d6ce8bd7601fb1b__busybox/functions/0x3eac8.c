// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009ef22、FUN_00080c8c、FUN_00098b08、FUN_000245a8，操作全局量 DAT_000ac259、DAT_000d91f4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003eac8
// 地址：0x3eac8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003eac8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = FUN_000911d4(param_2,&DAT_000ac259);
  iVar1 = DAT_000d91f4;
  iVar3 = FUN_0009ef22();
  if (iVar3 < 0) {
    iVar3 = FUN_00080c8c();
    if (iVar3 != 0) {
      return 0;
    }
    FUN_0009ef22();
  }
  if (iVar2 != 0) {
    FUN_00098b08(0,0x540e,1);
  }
  FUN_000245a8(param_2 + iVar1 * 4);
  return 0;
}
