// 功能：Mask_makeMask：掩码号<8 时按 width*width 分配矩阵，从表 DAT_02126d00 取对应掩码函数处理，再写格式信息，返回新矩阵；否则 errno=22 返回 NULL。
// 名称：Mask_makeMask
// 地址：0x179ae6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void * Mask_makeMask(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  void *pvVar2;

  if (param_3 < 8) {
    pvVar2 = malloc(param_1 * param_1);
    if (pvVar2 != (void *)0x0) {
      (*(code *)(&DAT_02126d00)[param_3])(param_1,param_2,pvVar2);
      FUN_00179a64(param_1,pvVar2,param_3,param_4);
    }
  }
  else {
    piVar1 = __errno_location();
    pvVar2 = (void *)0x0;
    *piVar1 = 0x16;
  }
  return pvVar2;
}
