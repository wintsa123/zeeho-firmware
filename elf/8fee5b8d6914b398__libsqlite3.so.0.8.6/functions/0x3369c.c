// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_000335c4，使用字符串 "mmap"，并访问全局量 DAT_00099580，根据条件分支处理。
// 名称：FUN_0003369c
// 地址：0x3369c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0003369c(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined1 auStack_90 [48];
  uint local_60;
  int iStack_5c;

  if (param_4 < 0) {
    iVar4 = (*DAT_00099580)(*(undefined4 *)(param_1 + 0xc),auStack_90);
    param_3 = local_60;
    param_4 = iStack_5c;
    if (iVar4 != 0) {
      return 0x70a;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x40);
  iVar4 = *(int *)(param_1 + 0x44);
  if ((int)((param_4 - iVar4) - (uint)(param_3 < uVar3)) < 0 !=
      (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < uVar3)))) {
    iVar4 = param_4;
    uVar3 = param_3;
  }
  uVar5 = *(uint *)(param_1 + 0x30);
  if (iVar4 == *(int *)(param_1 + 0x34) && uVar3 == uVar5) {
    return 0;
  }
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 0x48);
  if (iVar7 == 0) {
    pcVar6 = "mmap";
  }
  else {
    if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x3c) || uVar5 != *(uint *)(param_1 + 0x38))
    {
      (*DAT_00099658)(iVar7 + uVar5,*(uint *)(param_1 + 0x38) - uVar5);
    }
    iVar1 = (*DAT_00099664)(iVar7,uVar5,uVar3,1);
    if (0xfffffffc < iVar1 - 1U && iVar1 != -2) {
      (*DAT_00099658)(iVar7,uVar5);
    }
    if (iVar1 != 0) {
      pcVar6 = "mremap";
      goto LAB_0003372a;
    }
    pcVar6 = "mremap";
  }
  iVar1 = (*DAT_0009964c)(0,uVar3,1,1,uVar2);
LAB_0003372a:
  if (iVar1 == -1) {
    FUN_000335c4(0,pcVar6,*(undefined4 *)(param_1 + 0x20),0x8582);
    uVar3 = 0;
    iVar4 = 0;
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(int *)(param_1 + 0x48) = iVar1;
  *(uint *)(param_1 + 0x38) = uVar3;
  *(int *)(param_1 + 0x3c) = iVar4;
  *(uint *)(param_1 + 0x30) = uVar3;
  *(int *)(param_1 + 0x34) = iVar4;
  return 0;
}
