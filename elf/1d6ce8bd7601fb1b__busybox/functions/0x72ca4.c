// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_000989a6、FUN_00097726、FUN_00090b98、FUN_0001d8e8，操作全局量 LAB_000b7a4a_1、DAT_000aa7bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00072ca4
// 地址：0x72ca4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00072ca4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;

  local_14 = param_1;
  if (param_2 == 0) {
    uVar1 = FUN_0008b934();
    iVar2 = FUN_000989a6(param_1,uVar1);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726(&LAB_000b7a4a_1);
    }
  }
  else {
    uVar1 = FUN_00090b98(param_1,0x80ebd,param_3,param_4,param_1);
    while (iVar2 = FUN_0001d8e8(uVar1,&local_14,0x430101,&DAT_000aa7bc), iVar2 != 0) {
      FUN_00072ca4(local_14,0);
    }
  }
  return;
}
