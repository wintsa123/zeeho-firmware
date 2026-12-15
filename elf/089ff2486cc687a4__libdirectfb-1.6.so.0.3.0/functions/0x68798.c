// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreWindow_SetBounds，根据条件分支处理。
// 名称：FUN_00068798
// 地址：0x68798
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00068798(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_c = param_5;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if (*(char *)(iVar2 + 0x29) != '\0') {
      return 0x192fa3bd;
    }
    local_18 = param_2;
    uStack_14 = param_3;
    local_10 = param_4;
    uVar1 = CoreWindow_SetBounds(*(undefined4 *)(iVar2 + 4),&local_18);
  }
  return uVar1;
}
