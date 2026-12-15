// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0001d78c、FUN_0009c39c，操作全局量 LAB_000bb8ca_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00031658
// 地址：0x31658
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00031658(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = 0;
  uStack_10 = param_3;
  iVar1 = FUN_000911d4(param_1,&LAB_000bb8ca_1,&local_14,param_4,param_1);
  if (iVar1 << 0x1f < 0) {
    iVar1 = FUN_0001d78c(local_14,0x1b6);
    if (iVar1 != -1) {
      FUN_0009c39c(0);
    }
  }
  else {
    iVar1 = 0x1b6;
  }
  return iVar1;
}
