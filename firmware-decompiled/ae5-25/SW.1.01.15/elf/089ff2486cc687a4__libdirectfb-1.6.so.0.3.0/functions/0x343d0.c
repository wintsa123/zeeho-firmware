// 功能：内部函数：作为内部辅助例程执行数据处理；调用 IDirectFBImageProvider_CreateFromBuffer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000343d0
// 地址：0x343d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_000343d0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar1 = 0x192fa3ac;
  }
  else {
    if (param_3 == (undefined4 *)0x0 || param_2 == 0) {
      return 0x192fa3b1;
    }
    local_28 = 1;
    local_24 = param_2;
    iVar1 = (*(code *)param_1[0x16])(param_1,&local_28,&local_30);
    if (iVar1 == 0) {
      iVar1 = IDirectFBImageProvider_CreateFromBuffer
                        (local_30,*(undefined4 *)(iVar2 + 4),param_1,&local_2c);
      (**(code **)(local_30 + 0x10))();
      if (iVar1 == 0) {
        *param_3 = local_2c;
        return 0;
      }
    }
  }
  return iVar1;
}
