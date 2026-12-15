// 功能：实现 thunk_FUN_000176d0：处理相关业务逻辑；调用 FUN_000176d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：thunk_FUN_000176d0
// 地址：0x9f1c0
// 组件：busybox
// 反编译器：Ghidra 12.2

double thunk_FUN_000176d0(undefined4 param_1,uint param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  double dVar3;

  uVar1 = (param_2 & 0x7fffffff) >> 0x14;
  dVar3 = (double)CONCAT44(param_2,param_1);
  if (uVar1 == 0) {
    iVar2 = 0;
    if (dVar3 != 0.0) {
      dVar3 = (double)FUN_000176d0(SUB84(dVar3 * 1.8446744073709552e+19,0),
                                   (int)((ulonglong)(dVar3 * 1.8446744073709552e+19) >> 0x20),
                                   param_3,0,param_4);
      iVar2 = *param_3 + -0x40;
    }
    *param_3 = iVar2;
  }
  else if (uVar1 != 0x7ff) {
    *param_3 = uVar1 - 0x3fe;
    dVar3 = (double)(CONCAT44(param_2,param_1) & 0x800fffffffffffff | 0x3fe0000000000000);
  }
  return dVar3;
}
