// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_00055e00
// 地址：0x55e00
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00055e00(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0 && param_2 == (undefined4 *)0x0) {
    return true;
  }
  if (param_1 == (undefined4 *)0x0 || param_2 == (undefined4 *)0x0) {
    return false;
  }
  bVar1 = false;
  if (param_1[1] == param_2[1]) {
    iVar2 = memcmp((void *)*param_1,(void *)*param_2,param_1[1]);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
