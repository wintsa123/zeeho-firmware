// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00340694、av_log、abort、FUN_0023c9ac、FUN_0023b088，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0023d91a，按多分支选择处理路径。
// 名称：FUN_0023d678
// 地址：0x23d678
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0023d678(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_4 + 0x18);
  iVar4 = *(int *)(param_4 + 0x1c);
  iVar7 = *(int *)(param_1 + 0x3c);
  iVar1 = FUN_00340694(param_1,param_2,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar3 = *(undefined4 *)(iVar7 + 8);
  param_2[0x15] = 1;
  switch(uVar3) {
  default:
    av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavcodec/loco.c",0xeb);
                    /* WARNING: Subroutine does not return */
    abort();
  case 0xfffffffc:
  case 5:
    iVar7 = iVar7 + 4;
    iVar1 = FUN_0023c9ac(iVar7,*param_2,*(undefined4 *)(param_1 + 0x78),
                         *(undefined4 *)(param_1 + 0x7c),param_2[8],iVar6,iVar4);
    if (iVar4 <= iVar1 || iVar1 < 0) goto LAB_0023d91a;
    uVar5 = iVar4 - iVar1;
    uVar2 = FUN_0023c9ac(iVar7,param_2[2],*(int *)(param_1 + 0x78) / 2,*(int *)(param_1 + 0x7c) / 2,
                         param_2[10],iVar6 + iVar1,uVar5);
    if (uVar5 <= uVar2) goto LAB_0023d91a;
    iVar4 = uVar5 - uVar2;
    iVar1 = FUN_0023c9ac(iVar7,param_2[1],*(int *)(param_1 + 0x78) / 2,*(int *)(param_1 + 0x7c) / 2,
                         param_2[9],iVar6 + iVar1 + uVar2,iVar4);
    break;
  case 0xfffffffd:
  case 4:
    iVar7 = iVar7 + 4;
    iVar1 = FUN_0023b088(iVar7,param_2[8] * (*(int *)(param_1 + 0x7c) + -1) + *param_2,
                         *(undefined4 *)(param_1 + 0x78),*(int *)(param_1 + 0x7c),-param_2[8],iVar6,
                         iVar4);
    if (iVar4 <= iVar1 || iVar1 < 0) goto LAB_0023d91a;
    uVar5 = iVar4 - iVar1;
    uVar2 = FUN_0023b088(iVar7,param_2[8] * (*(int *)(param_1 + 0x7c) + -1) + 1 + *param_2,
                         *(undefined4 *)(param_1 + 0x78),*(int *)(param_1 + 0x7c),-param_2[8],
                         iVar6 + iVar1,uVar5);
    if (uVar5 <= uVar2) goto LAB_0023d91a;
    iVar4 = uVar5 - uVar2;
    iVar6 = iVar6 + iVar1 + uVar2;
    iVar1 = FUN_0023b088(iVar7,param_2[8] * (*(int *)(param_1 + 0x7c) + -1) + 2 + *param_2,
                         *(undefined4 *)(param_1 + 0x78),*(int *)(param_1 + 0x7c),-param_2[8],iVar6,
                         iVar4);
    if (iVar4 <= iVar1 || iVar1 < 0) goto LAB_0023d91a;
    iVar4 = iVar4 - iVar1;
    iVar1 = FUN_0023b088(iVar7,param_2[8] * (*(int *)(param_1 + 0x7c) + -1) + 3 + *param_2,
                         *(undefined4 *)(param_1 + 0x78),*(int *)(param_1 + 0x7c),-param_2[8],
                         iVar6 + iVar1,iVar4);
    break;
  case 0xfffffffe:
  case 3:
    iVar7 = iVar7 + 4;
    iVar1 = FUN_0023bd10(iVar7,param_2[8] * (*(int *)(param_1 + 0x7c) + -1) + *param_2,
                         *(undefined4 *)(param_1 + 0x78),*(int *)(param_1 + 0x7c),-param_2[8],iVar6,
                         iVar4);
    if (iVar4 <= iVar1 || iVar1 < 0) goto LAB_0023d91a;
    uVar5 = iVar4 - iVar1;
    uVar2 = FUN_0023bd10(iVar7,param_2[8] * (*(int *)(param_1 + 0x7c) + -1) + 1 + *param_2,
                         *(undefined4 *)(param_1 + 0x78),*(int *)(param_1 + 0x7c),-param_2[8],
                         iVar6 + iVar1,uVar5);
    if (uVar5 <= uVar2) goto LAB_0023d91a;
    iVar4 = uVar5 - uVar2;
    iVar1 = FUN_0023bd10(iVar7,param_2[8] * (*(int *)(param_1 + 0x7c) + -1) + 2 + *param_2,
                         *(undefined4 *)(param_1 + 0x78),*(int *)(param_1 + 0x7c),-param_2[8],
                         iVar6 + iVar1 + uVar2,iVar4);
    break;
  case 0xffffffff:
  case 1:
  case 2:
    iVar7 = iVar7 + 4;
    iVar1 = FUN_0023c9ac(iVar7,*param_2,*(undefined4 *)(param_1 + 0x78),
                         *(undefined4 *)(param_1 + 0x7c),param_2[8],iVar6,iVar4);
    if (iVar4 <= iVar1 || iVar1 < 0) goto LAB_0023d91a;
    uVar5 = iVar4 - iVar1;
    uVar2 = FUN_0023c9ac(iVar7,param_2[1],*(int *)(param_1 + 0x78) / 2,
                         *(undefined4 *)(param_1 + 0x7c),param_2[9],iVar6 + iVar1,uVar5);
    if (uVar5 <= uVar2) goto LAB_0023d91a;
    iVar4 = uVar5 - uVar2;
    iVar1 = FUN_0023c9ac(iVar7,param_2[2],*(int *)(param_1 + 0x78) / 2,
                         *(undefined4 *)(param_1 + 0x7c),param_2[10],iVar6 + iVar1 + uVar2,iVar4);
  }
  if (iVar1 <= iVar4 && -1 < iVar1) {
    *param_3 = 1;
    return *(int *)(param_4 + 0x1c) - (iVar4 - iVar1);
  }
LAB_0023d91a:
  av_log(param_1,0x10,"Input data too small.\n");
  return -0x16;
}
