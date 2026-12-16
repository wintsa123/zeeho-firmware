// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_00098b08、FUN_000974ee、FUN_0009ea74，使用字符串 "%llu %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001de44
// 地址：0x1de44
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001de44(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_f8 [24];
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined1 auStack_c0 [180];

  iVar1 = FUN_00085074(param_1,0);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_00098b08(iVar1,0x4c05,auStack_f8);
    if ((int)uVar3 == 0) {
      uVar2 = FUN_000974ee("%llu %s",(int)((ulonglong)uVar3 >> 0x20),local_e0,uStack_dc,auStack_c0);
    }
    else {
      uVar2 = 0;
    }
    FUN_0009ea74(iVar1);
  }
  return uVar2;
}
