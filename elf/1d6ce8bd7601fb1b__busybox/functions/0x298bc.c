// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d07a、FUN_0009e874，操作全局量 LAB_000a80e2_1，根据条件分支处理，返回处理结果。
// 名称：FUN_000298bc
// 地址：0x298bc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000298bc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  uint local_28 [3];
  undefined4 local_1c [4];

  local_1c[0] = 0xffffffff;
  iVar1 = FUN_0009d07a(param_1,&LAB_000a80e2_1,local_28,&local_2c,auStack_30,auStack_34,auStack_38,
                       auStack_3c,local_1c);
  if (((iVar1 < 6) || (local_2c == 0)) || (local_28[0] < 0x76c)) {
    uVar2 = 0xffffffff;
  }
  else {
    local_2c = local_2c + -1;
    local_28[0] = local_28[0] - 0x76c;
    uVar2 = FUN_0009e874(auStack_3c);
  }
  return uVar2;
}
