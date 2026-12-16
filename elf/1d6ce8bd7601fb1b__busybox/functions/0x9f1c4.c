// 功能：实现 thunk_FUN_00017478：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x400、0x3fe、0x3c9，返回处理结果。
// 名称：thunk_FUN_00017478
// 地址：0x9f1c4
// 组件：busybox
// 反编译器：Ghidra 12.2

double thunk_FUN_00017478(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  double dVar2;

  dVar2 = (double)CONCAT44(param_2,param_1);
  if (param_3 < 0x400) {
    if (param_3 < -0x3fe) {
      dVar2 = dVar2 * 2.004168360008973e-292;
      iVar1 = param_3 + 0x3c9;
      if (param_3 + 0x3c9 < -0x3fe) {
        iVar1 = param_3 + 0x792;
        dVar2 = dVar2 * 2.004168360008973e-292;
        if (iVar1 < -0x3fe) {
          iVar1 = -0x3fe;
        }
      }
    }
    else {
      iVar1 = param_3;
    }
  }
  else {
    dVar2 = dVar2 * 8.98846567431158e+307;
    iVar1 = param_3 + -0x3ff;
    if (0x3ff < param_3 + -0x3ff) {
      dVar2 = dVar2 * 8.98846567431158e+307;
      iVar1 = param_3 + -0x7fe;
      if (0x3fe < param_3 + -0x7fe) {
        iVar1 = 0x3ff;
      }
    }
  }
  return dVar2 * (double)((ulonglong)(uint)((iVar1 + 0x3ff) * 0x100000) << 0x20);
}
