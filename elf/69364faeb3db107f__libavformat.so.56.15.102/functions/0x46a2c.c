// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、av_md5_update，根据条件分支处理，包含循环遍历。
// 名称：FUN_00046a2c
// 地址：0x46a2c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00046a2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *__s;
  undefined4 *puVar2;
  undefined4 auStack_c [3];

  auStack_c[2] = param_4;
  auStack_c[1] = param_3;
  auStack_c[0] = param_2;
  puVar2 = auStack_c;
  while( true ) {
    __s = (char *)*puVar2;
    if (__s == (char *)0x0) break;
    sVar1 = strlen(__s);
    av_md5_update(param_1,__s,sVar1);
    puVar2 = puVar2 + 1;
  }
  return;
}
