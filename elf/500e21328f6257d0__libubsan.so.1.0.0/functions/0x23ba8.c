// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000237dc、FUN_00020938、FUN_0001b26c、FUN_00023b8c、FUN_0001ddd8，使用字符串 "==%d=="，并访问全局量 LAB_00023bda，根据条件分支处理。
// 名称：FUN_00023ba8
// 地址：0x23ba8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00023ba8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;

  bVar1 = false;
  iVar8 = 400;
  iVar5 = param_2;
LAB_00023bda:
  if (param_1 == 0) {
    iVar3 = 0;
    iVar4 = iVar5;
    iVar6 = iVar8;
LAB_00023c82:
    iVar4 = FUN_000237dc(iVar4,iVar6,param_3,param_4);
    iVar3 = iVar3 + iVar4;
    if (iVar3 < iVar8) goto LAB_00023c46;
    if (bVar1) goto LAB_00023c40;
  }
  else {
    uVar2 = FUN_00020938();
    iVar3 = FUN_0001b26c();
    if (iVar3 == 0) {
      bVar7 = 0;
    }
    else {
      bVar7 = DAT_000c2ac4 & 1;
    }
    if (bVar7 == 0) {
      iVar3 = 0;
      iVar4 = iVar5;
      iVar6 = iVar8;
LAB_00023c06:
      iVar4 = FUN_00023b8c(iVar4,iVar6,"==%d==",uVar2);
      iVar3 = iVar3 + iVar4;
      if (iVar3 < iVar8) {
        iVar4 = iVar5 + iVar3;
        iVar6 = iVar8 - iVar3;
        goto LAB_00023c82;
      }
      if (bVar1) goto LAB_00023c24;
    }
    else {
      iVar3 = FUN_00023b8c(iVar5,iVar8,&DAT_0003f024,iVar3);
      if (iVar3 < iVar8) {
        iVar4 = iVar5 + iVar3;
        iVar6 = iVar8 - iVar3;
        goto LAB_00023c06;
      }
      if (bVar1) {
        if (0x3fff < iVar3) goto LAB_00023cf2;
        iVar4 = FUN_00023b8c(iVar5 + iVar3,iVar8 - iVar3,"==%d==",uVar2);
        iVar3 = iVar3 + iVar4;
        if (iVar3 < iVar8) goto LAB_00023c2a;
LAB_00023c24:
        if (0x3fff < iVar3) {
LAB_00023cf2:
          FUN_0001ddd8("Buffer in Report is too short!\n");
                    /* WARNING: Subroutine does not return */
          FUN_0002a4d0();
        }
LAB_00023c2a:
        iVar4 = FUN_000237dc(iVar5 + iVar3,iVar8 - iVar3,param_3,param_4);
        iVar3 = iVar3 + iVar4;
        if (iVar8 <= iVar3) {
LAB_00023c40:
          if (0x3fff < iVar3) goto LAB_00023cf2;
        }
LAB_00023c46:
        FUN_0001ddd8(iVar5);
        FUN_0001af30(iVar5);
        OnPrint(iVar5);
        if (DAT_000c2bd4 != (code *)0x0) {
          (*DAT_000c2bd4)(iVar5);
        }
        FUN_00022144(iVar5);
        if (iVar5 != param_2) {
          FUN_00022258(iVar5,iVar8);
        }
        return;
      }
    }
  }
  bVar1 = true;
  iVar8 = 0x4000;
  iVar5 = FUN_000221d0(0x4000,"Report",0);
  goto LAB_00023bda;
}
