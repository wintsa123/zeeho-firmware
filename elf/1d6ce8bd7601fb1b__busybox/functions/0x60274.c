// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000973fc、FUN_00080d04、FUN_000977e8、FUN_0009ea74，使用字符串 "SIOCGETTUNNEL"，返回处理结果。
// 名称：FUN_00060274
// 地址：0x60274
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00060274(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  undefined4 local_20;

  FUN_000973fc(auStack_30,param_1);
  local_20 = param_2;
  uVar1 = FUN_00080d04(2,2,0);
  uVar2 = FUN_000977e8(uVar1,0x89f0,auStack_30,"SIOCGETTUNNEL");
  FUN_0009ea74(uVar1);
  return uVar2;
}
