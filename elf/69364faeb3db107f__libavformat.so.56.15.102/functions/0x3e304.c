// 功能：实现 av_register_input_format：初始化、分配或创建对象并建立所需关联；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_000e71f8、LAB_0003e32e，根据条件分支处理，包含循环遍历。
// 名称：av_register_input_format
// 地址：0x3e304
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_register_input_format(int param_1)

{
  bool bVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x1c) = 0;
  do {
    iVar2 = *DAT_000e71f8;
    if (iVar2 == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(DAT_000e71f8);
        iVar2 = *DAT_000e71f8;
        if (iVar2 != 0) goto LAB_0003e32e;
        bVar1 = (bool)hasExclusiveAccess(DAT_000e71f8);
      } while (!bVar1);
      *DAT_000e71f8 = param_1;
LAB_0003e32e:
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        DAT_000e71f8 = (int *)(param_1 + 0x1c);
        return;
      }
      iVar2 = *DAT_000e71f8;
    }
    DAT_000e71f8 = (int *)(iVar2 + 0x1c);
  } while( true );
}
