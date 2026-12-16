// 功能：MMask_makeMask：掩码号<4 时按 Micro QR 宽度分配矩阵，从表 DAT_02126d20 调用对应掩码函数并写格式信息，否则 errno=22 返回 NULL。
// 名称：MMask_makeMask
// 地址：0x179d78
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void * MMask_makeMask(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;

  if (param_3 < 4) {
    uVar4 = param_1;
    uVar5 = param_2;
    uVar6 = param_3;
    iVar2 = MQRspec_getWidth();
    pvVar3 = malloc(iVar2 * iVar2);
    if (pvVar3 != (void *)0x0) {
      (*(code *)(&DAT_02126d20)[param_3])
                (iVar2,param_2,pvVar3,(code *)(&DAT_02126d20)[param_3],uVar4,uVar5,uVar6);
      FUN_00179d34(param_1,iVar2,pvVar3,param_3,param_4);
    }
  }
  else {
    piVar1 = __errno_location();
    pvVar3 = (void *)0x0;
    *piVar1 = 0x16;
  }
  return pvVar3;
}
