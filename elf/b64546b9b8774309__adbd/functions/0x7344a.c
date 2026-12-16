// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004244c、FUN_00073246、FUN_00042666、FUN_000732b8、FUN_000425f6，根据条件分支处理，返回处理结果。
// 名称：FUN_0007344a
// 地址：0x7344a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007344a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  local_c = FUN_0004244c(param_1,param_2);
  if (local_c == 0) {
    local_10 = 0;
  }
  else {
    iVar1 = FUN_00073246(local_c);
    if ((0 < iVar1) && (iVar1 = FUN_00042666(local_c,0xffffffff,4,6,param_4,param_3), 0 < iVar1)) {
      FUN_000732b8(local_c,&local_10);
    }
    if (local_c != 0) {
      FUN_000425f6(local_c);
    }
  }
  return local_10;
}
