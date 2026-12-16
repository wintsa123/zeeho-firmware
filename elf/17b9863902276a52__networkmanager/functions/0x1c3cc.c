// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_0001c3cc
// 地址：0x1c3cc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

byte FUN_0001c3cc(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  size_t __n;

  __n = param_1[1];
  if (__n == param_2[1]) {
    if (__n == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = memcmp((void *)*param_1,(void *)*param_2,__n);
      bVar1 = iVar2 == 0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1 ^ 1;
}
