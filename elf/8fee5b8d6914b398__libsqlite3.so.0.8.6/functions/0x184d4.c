// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016e70、FUN_00017410、FUN_0007dcb4、FUN_0007db7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000184d4
// 地址：0x184d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000184d4(double *param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double local_30;
  int local_28;
  undefined4 uStack_24;

  uVar1 = *(undefined1 *)((int)param_1 + 10);
  iVar3 = FUN_00016e70(*(undefined4 *)(param_1 + 2),&local_30,*(undefined4 *)((int)param_1 + 0xc),
                       uVar1);
  if (iVar3 != 0) {
    iVar3 = FUN_00017410(*(undefined4 *)(param_1 + 2),&local_28,*(undefined4 *)((int)param_1 + 0xc),
                         uVar1);
    if (iVar3 == 0) {
      *(int *)param_1 = local_28;
      *(undefined4 *)((int)param_1 + 4) = uStack_24;
      *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) | 4;
      return;
    }
    uVar2 = *(ushort *)(param_1 + 1);
    *(ushort *)(param_1 + 1) = uVar2 | 8;
    *param_1 = local_30;
    if (((param_2 != 0) && (-9.223372036854776e+18 < local_30)) &&
       (local_30 < 9.223372036854776e+18)) {
      dVar5 = (double)FUN_0007dcb4(SUB84(local_30,0),(int)((ulonglong)local_30 >> 0x20));
      dVar4 = (double)FUN_0007db7c();
      if ((local_30 == dVar4) &&
         ((int)((ulonglong)((longlong)dVar5 + 0xffffffff) >> 0x20) != -0x80000000 ||
          (uint)((longlong)dVar5 + 0xffffffff) < 0xfffffffe)) {
        *param_1 = dVar5;
        *(ushort *)(param_1 + 1) = uVar2 & 0x3e00 | 4;
      }
    }
  }
  return;
}
