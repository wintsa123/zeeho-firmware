// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreGraphicsStateClient_FillRectangles，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000625e0
// 地址：0x625e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000625e0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_28;
  int local_24;
  int iStack_20;
  int local_1c;

  local_1c = param_5;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else if (*(int *)(iVar2 + 0x68) == 0) {
    uVar1 = 0x192fa3bd;
  }
  else {
    if ((*(int *)(iVar2 + 0x3c) == 0) || (*(int *)(iVar2 + 0x40) == 0)) {
      return 0x192fa3b0;
    }
    if (*(char *)(iVar2 + 0x6c) == '\0') {
      if (0 < param_5) {
        param_5 = param_4;
      }
      if (param_5 < 1) {
        return 0x192fa3b1;
      }
      uVar1 = 0;
      local_28 = param_2 + *(int *)(iVar2 + 0x14);
      local_24 = param_3 + *(int *)(iVar2 + 0x18);
      iStack_20 = param_4;
      CoreGraphicsStateClient_FillRectangles(iVar2 + 0x42c,&local_28,1);
    }
    else {
      uVar1 = 0x192fa3b4;
    }
  }
  return uVar1;
}
