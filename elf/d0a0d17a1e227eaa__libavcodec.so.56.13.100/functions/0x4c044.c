// 功能：实现 avcodec_register：初始化、分配或创建对象并建立所需关联；调用 FUN_0003ddf0、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_00a29e14、DAT_005c920c，根据条件分支处理，包含循环遍历。
// 名称：avcodec_register
// 地址：0x4c044
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_register(int param_1)

{
  bool bVar1;
  int iVar2;

  if (DAT_00a29e14 == 0) {
    DAT_00a29e14 = 1;
    FUN_0003ddf0();
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  do {
    if (*DAT_005c920c == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(DAT_005c920c);
        iVar2 = *DAT_005c920c;
        if (iVar2 != 0) goto LAB_0004c080;
        bVar1 = (bool)hasExclusiveAccess(DAT_005c920c);
      } while (!bVar1);
      *DAT_005c920c = param_1;
LAB_0004c080:
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        DAT_005c920c = (int *)(param_1 + 0x38);
        if (*(code **)(param_1 + 0x48) == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0004c09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x48))(param_1);
        return;
      }
    }
    DAT_005c920c = (int *)(*DAT_005c920c + 0x38);
  } while( true );
}
