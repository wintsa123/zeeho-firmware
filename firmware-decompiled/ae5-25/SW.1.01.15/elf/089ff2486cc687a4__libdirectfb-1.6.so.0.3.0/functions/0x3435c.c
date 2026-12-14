// 功能：内部函数：作为内部辅助例程执行数据处理；调用 IDirectFBVideoProvider_CreateFromBuffer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003435c
// 地址：0x3435c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0003435c(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar1 = 0x192fa3ac;
  }
  else {
    if (param_2 == 0 || param_3 == (undefined4 *)0x0) {
      return 0x192fa3b1;
    }
    local_20 = 1;
    local_1c = param_2;
    iVar1 = (*(code *)param_1[0x16])(param_1,&local_20,&local_28);
    if (iVar1 == 0) {
      iVar1 = IDirectFBVideoProvider_CreateFromBuffer(local_28,*(undefined4 *)(iVar2 + 4),&local_24)
      ;
      (**(code **)(local_28 + 0x10))();
      if (iVar1 == 0) {
        *param_3 = local_24;
        return 0;
      }
    }
  }
  return iVar1;
}
