// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_00098bba、FUN_0009ea74、FUN_00035f68、FUN_0008603c，操作全局量 DAT_000a750b，根据条件分支处理，返回处理结果。
// 名称：FUN_00074de0
// 地址：0x74de0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00074de0(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 local_1c;
  undefined4 uStack_18;

  puVar4 = &DAT_000a750b;
  if (param_2 != (undefined1 *)0x0) {
    puVar4 = param_2;
  }
  local_1c = 0x7fffffff;
  uStack_18 = param_3;
  iVar1 = FUN_00085074(param_1,0x80000,param_3,0x7fffffff,param_1);
  if (-1 < iVar1) {
    iVar2 = FUN_00098bba(0x17b,iVar1,puVar4,0);
    FUN_0009ea74(iVar1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_00035f68(param_1,&local_1c);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    iVar2 = FUN_00098bba(0x80,iVar1,local_1c,puVar4);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = 1;
    }
  }
  FUN_0008603c(iVar1);
  return uVar3;
}
