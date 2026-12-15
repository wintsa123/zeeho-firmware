// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_backtrace_close、__asan_backtrace_open、FUN_00037080，根据条件分支处理，返回处理结果。
// 名称：FUN_00037fe4
// 地址：0x37fe4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00037fe4(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  int local_1c [2];

  pcVar3 = (char *)param_1[1];
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    iVar1 = param_3[7];
    if (iVar1 == -1) {
      return 0;
    }
    pcVar3 = (char *)param_3[6];
    param_3[7] = 0xffffffff;
  }
  else {
    if (param_3[7] != -1) {
      __asan_backtrace_close(param_3[7],param_3[1],param_3[2]);
      pcVar3 = (char *)param_1[1];
      param_3[7] = 0xffffffff;
    }
    iVar1 = __asan_backtrace_open(pcVar3,param_3[1],param_3[2],auStack_24);
    if (iVar1 < 0) {
      return 0;
    }
  }
  iVar1 = FUN_00037080(*param_3,pcVar3,iVar1,*param_1,param_3[1],param_3[2],&local_20,param_3[4],
                       local_1c,0,0,0,0,0);
  if ((iVar1 != 0) && (local_1c[0] != 0)) {
    puVar2 = (undefined4 *)param_3[3];
    *(undefined4 *)param_3[5] = 1;
    *puVar2 = local_20;
  }
  return 0;
}
