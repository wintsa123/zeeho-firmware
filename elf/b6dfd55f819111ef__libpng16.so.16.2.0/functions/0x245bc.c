// 功能：实现 png_set_filter_heuristics：设置、写入或发送数据；调用 FUN_000239d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：png_set_filter_heuristics
// 地址：0x245bc
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_filter_heuristics(int param_1,int param_2,int param_3,double *param_4,double *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;

  iVar1 = FUN_000239d4();
  if ((iVar1 != 0) && (param_2 == 2)) {
    for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
      dVar5 = *param_4;
      param_4 = param_4 + 1;
      iVar2 = *(int *)(param_1 + 0x360);
      iVar3 = *(int *)(param_1 + 0x364);
      if (0.0 < dVar5) {
        dVar4 = dVar5 * 256.0 + 0.5;
        *(ushort *)(iVar3 + iVar1 * 2) = (ushort)(0.0 < dVar4) * (short)(longlong)dVar4;
        dVar5 = 256.0 / dVar5 + 0.5;
        *(ushort *)(iVar2 + iVar1 * 2) = (ushort)(0.0 < dVar5) * (short)(longlong)dVar5;
      }
      else {
        *(undefined2 *)(iVar2 + iVar1 * 2) = 0x100;
        *(undefined2 *)(iVar3 + iVar1 * 2) = 0x100;
      }
    }
    iVar1 = 0;
    do {
      dVar5 = *param_5;
      param_5 = param_5 + 1;
      if (1.0 <= dVar5) {
        dVar4 = 8.0 / dVar5 + 0.5;
        dVar5 = dVar5 * 8.0 + 0.5;
        *(ushort *)(*(int *)(param_1 + 0x36c) + iVar1) =
             (ushort)(0.0 < dVar4) * (short)(longlong)dVar4;
        *(ushort *)(*(int *)(param_1 + 0x368) + iVar1) =
             (ushort)(0.0 < dVar5) * (short)(longlong)dVar5;
      }
      iVar1 = iVar1 + 2;
    } while (iVar1 != 10);
  }
  return;
}
