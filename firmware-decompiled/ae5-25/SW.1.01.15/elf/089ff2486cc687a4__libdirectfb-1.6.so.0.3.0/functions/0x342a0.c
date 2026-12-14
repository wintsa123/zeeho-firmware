// 功能：内部函数：作为内部辅助例程执行数据处理；调用 access、__errno_location、errno2result、IDirectFBFont_CreateFromBuffer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000342a0
// 地址：0x342a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_000342a0(int *param_1,char *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar1 = 0x192fa3ac;
  }
  else {
    if (param_4 == (undefined4 *)0x0) {
      return 0x192fa3b1;
    }
    if (param_3 == (int *)0x0) {
      if (param_2 != (char *)0x0) {
        return 0x192fa3b1;
      }
    }
    else {
      if ((*param_3 << 0x1e < 0) && (param_3[2] < 1)) {
        return 0x192fa3b1;
      }
      if ((*param_3 << 0x1d < 0) && (param_3[3] < 1)) {
        return 0x192fa3b1;
      }
      if ((param_2 != (char *)0x0) && (iVar1 = access(param_2,4), iVar1 != 0)) {
        piVar2 = __errno_location();
        iVar3 = errno2result(*piVar2);
        return iVar3;
      }
    }
    local_28 = 1;
    local_24 = param_2;
    iVar1 = (*(code *)param_1[0x16])(param_1,&local_28,&local_30);
    if (iVar1 == 0) {
      iVar1 = IDirectFBFont_CreateFromBuffer(local_30,*(undefined4 *)(iVar3 + 4),param_3,&local_2c);
      (**(code **)(local_30 + 0x10))();
      if (iVar1 == 0) {
        *param_4 = local_2c;
      }
    }
  }
  return iVar1;
}
