// 功能：实现 av_register_hwaccel：初始化、分配或创建对象并建立所需关联；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_005c9210、LAB_003435ae，根据条件分支处理，包含循环遍历。
// 名称：av_register_hwaccel
// 地址：0x343584
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_register_hwaccel(int param_1)

{
  bool bVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x14) = 0;
  do {
    iVar2 = *DAT_005c9210;
    if (iVar2 == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(DAT_005c9210);
        iVar2 = *DAT_005c9210;
        if (iVar2 != 0) goto LAB_003435ae;
        bVar1 = (bool)hasExclusiveAccess(DAT_005c9210);
      } while (!bVar1);
      *DAT_005c9210 = param_1;
LAB_003435ae:
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        DAT_005c9210 = (int *)(param_1 + 0x14);
        return;
      }
      iVar2 = *DAT_005c9210;
    }
    DAT_005c9210 = (int *)(iVar2 + 0x14);
  } while( true );
}
