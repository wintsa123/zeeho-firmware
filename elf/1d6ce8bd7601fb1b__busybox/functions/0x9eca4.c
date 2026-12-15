// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ef70、FUN_0008b934、FUN_0008b908，根据条件分支处理，返回处理结果。
// 名称：FUN_0009eca4
// 地址：0x9eca4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009eca4(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = FUN_0008ef70();
  if (iVar1 == 0) {
    uVar3 = 6;
  }
  else {
    uVar2 = FUN_0008b934();
    if (uVar2 < param_2) {
      FUN_0008b908(param_1,iVar1);
      uVar3 = 0;
    }
    else {
      uVar3 = 0x22;
    }
  }
  return uVar3;
}
