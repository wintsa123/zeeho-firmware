// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f576、FUN_0021eaec、FUN_0021fe72、FUN_0021d670、FUN_0021d71a，返回处理结果。
// 名称：FUN_0021d3fc
// 地址：0x21d3fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021d3fc(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  iVar1 = FUN_0021f576(&local_20,local_1c);
  local_14 = FUN_0021eaec(local_1c,iVar1 / 2);
  uVar2 = FUN_0021eaec(local_1c,1);
  uVar3 = FUN_0021fe72(&local_20,1);
  FUN_0021d670(local_1c[0],uVar2,local_14,uVar3,param_3);
  uVar2 = FUN_0021eaec(local_1c,1);
  uVar2 = FUN_0021d71a(uVar2,local_20,local_1c[0],param_3);
  return uVar2;
}
