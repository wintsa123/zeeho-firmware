// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf374、FUN_001d2dfe，使用字符串 "false"，并访问全局量 DAT_00251fe4，根据条件分支处理。
// 名称：FUN_001cf3ec
// 地址：0x1cf3ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cf3ec(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  local_c = 0;
  iVar1 = FUN_001cf374(param_1,&local_c);
  if (iVar1 == 0) {
    iVar1 = FUN_001d2dfe(param_1,&DAT_00251fe4,0x7fffffff);
    if (iVar1 == 0) {
      iVar1 = FUN_001d2dfe(param_1,"false",0x7fffffff);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        *param_2 = 0;
        uVar2 = 1;
      }
    }
    else {
      *param_2 = 1;
      uVar2 = 1;
    }
  }
  else {
    *param_2 = local_c != 0;
    uVar2 = 1;
  }
  return uVar2;
}
