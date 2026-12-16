// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000986b4、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、software_interrupt，操作全局量 LAB_0009f936，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f8fc
// 地址：0x9f8fc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f8fc(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  do {
    iVar3 = *param_1;
    if (iVar3 == 0x7fffffff) {
      puVar2 = (undefined4 *)FUN_000986b4();
      *puVar2 = 0x4b;
      return 0xffffffff;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      iVar4 = *param_1;
      if (iVar3 != iVar4) goto LAB_0009f936;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = (iVar3 + 1) - (iVar3 >> 0x1f);
LAB_0009f936:
    DataMemoryBarrier(0x1b);
    if (iVar3 == iVar4) {
      if (((iVar3 < 0) || (param_1[1] != 0)) &&
         (software_interrupt(0), param_1 == (int *)0xffffffda)) {
        software_interrupt(0);
      }
      return 0;
    }
  } while( true );
}
