// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreGraphicsStateClient_FillTriangles，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000622fc
// 地址：0x622fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000622fc(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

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
    if (*(char *)(iVar2 + 0x6c) != '\0') {
      return 0x192fa3b4;
    }
    local_20 = *(int *)(iVar2 + 0x14);
    local_1c = *(int *)(iVar2 + 0x18);
    local_30 = param_2 + local_20;
    local_28 = param_4 + local_20;
    local_20 = param_6 + local_20;
    local_24 = param_5 + local_1c;
    local_2c = local_1c + param_3;
    local_1c = param_7 + local_1c;
    CoreGraphicsStateClient_FillTriangles(iVar2 + 0x42c,&local_30,1);
    uVar1 = 0;
  }
  return uVar1;
}
