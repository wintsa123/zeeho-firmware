// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057720、FUN_0008b864、FUN_00053ddc、FUN_000986b4、FUN_00095576，使用字符串 "not found"，并访问全局量 DAT_000d9b68，根据条件分支处理。
// 名称：FUN_00057794
// 地址：0x57794
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00057794(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  int unaff_r7;
  int *unaff_r10;
  undefined4 local_c;

  local_c = param_3;
  uVar1 = FUN_00057720(1,0x20,0,param_4,param_1);
  iVar2 = FUN_0008b864(param_1,0x2f);
  if (iVar2 == 0) {
    unaff_r10 = &DAT_000d9b68;
    iVar2 = 2;
    goto LAB_00057814;
  }
  FUN_00053ddc(param_1,param_2,uVar1);
  piVar3 = (int *)FUN_000986b4();
  iVar2 = *piVar3;
  do {
    if (iVar2 == 2) {
      uVar6 = 0x7f;
    }
    else if (iVar2 == 0xd) {
      uVar6 = 0x7e;
    }
    else {
      uVar6 = 2;
    }
    *DAT_000d9a5c = uVar6;
    uVar4 = FUN_00095576(iVar2,"not found");
    iVar5 = FUN_0001ac34(4,"%s: %s",param_1,uVar4);
    do {
      param_4 = param_4 + -1;
      if ((param_4 < 0) && (*unaff_r10 == 0)) {
        FUN_00053ddc(iVar5,param_2,uVar1);
        piVar3 = (int *)FUN_000986b4();
        iVar5 = *piVar3;
        if ((iVar5 != 2) && (iVar5 != 0x14)) {
          iVar2 = iVar5;
        }
      }
      FUN_00055454(unaff_r7);
LAB_00057814:
      iVar5 = FUN_000568a4(&local_c,param_1);
      unaff_r7 = iVar5;
    } while (iVar5 != 0);
  } while( true );
}
