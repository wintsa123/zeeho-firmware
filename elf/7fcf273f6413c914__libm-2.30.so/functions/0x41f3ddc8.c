// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f3d710、FUN_41f3d058，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41f3ddc8
// 地址：0x41f3ddc8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f3de74 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_41f3ddc8(double *param_1)

{
  double in_d0;
  double dVar1;
  double in_d1;
  double dVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  if (in_d0 <= 0.0) {
    in_d0 = -in_d0;
    in_d1 = -in_d1;
  }
  if (in_d0 < 0.7853981633974483) {
    FUN_41f3d710(&local_18);
    *(undefined4 *)param_1 = local_18;
    *(undefined4 *)((int)param_1 + 4) = uStack_14;
    *(undefined4 *)(param_1 + 1) = local_10;
    *(undefined4 *)((int)param_1 + 0xc) = uStack_c;
    return;
  }
  if (2.356194490192345 <= in_d0) {
    dVar1 = (3.141592653589793 - in_d0) + (1.2246467991473532e-16 - in_d1);
    FUN_41f3d710(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),
                 SUB84(((3.141592653589793 - in_d0) - dVar1) + (1.2246467991473532e-16 - in_d1),0),
                 &local_18);
  }
  else {
    dVar1 = (1.5707963267948966 - in_d0) + (6.123233995736766e-17 - in_d1);
    dVar2 = ((1.5707963267948966 - in_d0) - dVar1) + (6.123233995736766e-17 - in_d1);
    if (0.0 < dVar1) {
      FUN_41f3d058(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),SUB84(dVar2,0),&local_18);
      *(undefined4 *)param_1 = local_18;
      *(undefined4 *)((int)param_1 + 4) = uStack_14;
      *(undefined4 *)(param_1 + 1) = local_10;
      *(undefined4 *)((int)param_1 + 0xc) = uStack_c;
      return;
    }
    FUN_41f3d058(SUB84(-dVar1,0),(int)((ulonglong)-dVar1 >> 0x20),SUB84(-dVar2,0),&local_18);
  }
  *param_1 = -(double)CONCAT44(uStack_14,local_18);
  param_1[1] = -(double)CONCAT44(uStack_c,local_10);
  return;
}
