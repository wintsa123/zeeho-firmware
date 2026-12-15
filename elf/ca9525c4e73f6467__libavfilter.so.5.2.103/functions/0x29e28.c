// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fffc、FUN_0003fe9c、FUN_000402b8、FUN_00040188、FUN_0003fff4，根据条件分支处理，返回处理结果。
// 名称：FUN_00029e28
// 地址：0x29e28
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00029e28(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  uVar2 = FUN_0003fffc();
  if ((int)uVar2 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    FUN_0003fe9c(local_1c,(int)((ulonglong)uVar2 >> 0x20),3,0);
    FUN_0003fe9c(local_1c,extraout_r1,8,0);
    FUN_000402b8(param_1,local_1c[0]);
    FUN_00040188(param_1,(int)uVar2);
    uVar1 = FUN_0003fff4();
    FUN_00040220(param_1,uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
