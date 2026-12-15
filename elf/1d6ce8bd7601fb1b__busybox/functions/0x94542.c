// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bab0、FUN_0008b8ec，根据条件分支处理，返回处理结果。
// 名称：FUN_00094542
// 地址：0x94542
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00094542(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined1 *)FUN_0008bab0(param_1,0x2e);
  uVar3 = 0;
  if (puVar1 != (undefined1 *)0x0) {
    iVar2 = FUN_0008b8ec(puVar1 + 1,param_2);
    if (iVar2 == 0) {
      *puVar1 = 0;
      uVar3 = param_1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
