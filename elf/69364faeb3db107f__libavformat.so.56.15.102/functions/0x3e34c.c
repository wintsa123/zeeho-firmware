// 功能：实现 av_register_output_format：初始化、分配或创建对象并建立所需关联；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_000e71fc、LAB_0003e376，根据条件分支处理，包含循环遍历。
// 名称：av_register_output_format
// 地址：0x3e34c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_register_output_format(int param_1)

{
  bool bVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x28) = 0;
  do {
    iVar2 = *DAT_000e71fc;
    if (iVar2 == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(DAT_000e71fc);
        iVar2 = *DAT_000e71fc;
        if (iVar2 != 0) goto LAB_0003e376;
        bVar1 = (bool)hasExclusiveAccess(DAT_000e71fc);
      } while (!bVar1);
      *DAT_000e71fc = param_1;
LAB_0003e376:
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        DAT_000e71fc = (int *)(param_1 + 0x28);
        return;
      }
      iVar2 = *DAT_000e71fc;
    }
    DAT_000e71fc = (int *)(iVar2 + 0x28);
  } while( true );
}
