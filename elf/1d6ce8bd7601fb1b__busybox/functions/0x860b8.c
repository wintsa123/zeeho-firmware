// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098a22、FUN_0009c3ae、FUN_0009ca14、FUN_0008b934、FUN_0009cd58，操作全局量 DAT_000d904c、DAT_000d9000，根据条件分支处理。
// 名称：FUN_000860b8
// 地址：0x860b8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000860b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar1 = FUN_00098a22(param_2);
  if (DAT_000d904c < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0009c3ae();
  }
  iVar3 = FUN_0009ca14(param_1,&DAT_000d9000);
  if (-1 < iVar3) {
    uVar4 = FUN_0008b934(uVar1);
    iVar3 = FUN_0009cd58(uVar1,uVar4,1,&DAT_000d9000);
    if ((iVar3 != 0) && (iVar3 = FUN_0009cd58(param_3,1,param_4,&DAT_000d9000), iVar3 == param_4)) {
      FUN_0009cf5a(10,&DAT_000d9000);
    }
  }
  if (iVar2 == 0) {
    return;
  }
  FUN_0009c450(&DAT_000d9000);
  return;
}
