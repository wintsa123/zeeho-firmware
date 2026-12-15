// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098a72，操作全局量 DAT_000d9cf4，根据条件分支处理，返回处理结果。
// 名称：FUN_00081c48
// 地址：0x81c48
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00081c48(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 uStack_c;

  local_10 = DAT_000d9cf4;
  if (DAT_000d9cf4 == 0) {
    uStack_18 = param_1;
    uStack_14 = param_2;
    local_10 = param_3;
    uStack_c = param_4;
    iVar1 = FUN_00098a72(7,&uStack_18);
    if (iVar1 == 0) {
      DAT_000d9cf4 = local_10;
    }
    else {
      local_10 = 0x20;
    }
  }
  return local_10;
}
