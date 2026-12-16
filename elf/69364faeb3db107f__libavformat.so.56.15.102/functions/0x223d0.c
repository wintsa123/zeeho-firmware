// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_new_packet、avio_read、avio_skip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000223d0
// 地址：0x223d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000223d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  ulonglong uVar5;

  piVar3 = *(int **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = *(int *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 0x19c);
  if (iVar2 == 8000) {
    uVar5 = av_new_packet(param_2,10,param_3,8000,param_4);
    iVar2 = 10;
  }
  else {
    uVar5 = av_new_packet(param_2,0xb,param_3,iVar2,param_4);
    iVar2 = 0x16;
  }
  if ((int)uVar5 != 0) {
    return (int)uVar5;
  }
  if (*(int *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 0x19c) == 0x1130) {
    if (*(char *)((int)piVar3 + 0x1a) != '\0') {
      **(undefined1 **)(param_2 + 0x18) = *(undefined1 *)((int)piVar3 + 9);
      *(undefined1 *)(*(int *)(param_2 + 0x18) + 1) = *(undefined1 *)((int)piVar3 + 0x15);
      *(undefined1 *)(*(int *)(param_2 + 0x18) + 2) = *(undefined1 *)((int)piVar3 + 10);
      *(undefined1 *)(*(int *)(param_2 + 0x18) + 3) = *(undefined1 *)((int)piVar3 + 0x16);
      *(undefined1 *)(*(int *)(param_2 + 0x18) + 4) = *(undefined1 *)((int)piVar3 + 0xb);
      *(undefined1 *)(*(int *)(param_2 + 0x18) + 5) = *(undefined1 *)((int)piVar3 + 0x17);
      *(char *)(*(int *)(param_2 + 0x18) + 6) = (char)piVar3[3];
      *(char *)(*(int *)(param_2 + 0x18) + 7) = (char)piVar3[6];
      *(undefined1 *)(*(int *)(param_2 + 0x18) + 8) = *(undefined1 *)((int)piVar3 + 0xd);
      *(undefined1 *)(*(int *)(param_2 + 0x18) + 9) = *(undefined1 *)((int)piVar3 + 0x19);
      *(undefined1 *)(*(int *)(param_2 + 0x18) + 10) = *(undefined1 *)((int)piVar3 + 0xe);
      *(undefined1 *)((int)piVar3 + 0x1a) = 0;
      iVar1 = *piVar3 - iVar2;
      *piVar3 = iVar1;
      goto joined_r0x000224ca;
    }
    iVar1 = avio_read(uVar4,piVar3 + 1,iVar2);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iVar1 != iVar2) {
      return -5;
    }
    **(undefined1 **)(param_2 + 0x18) = *(undefined1 *)((int)piVar3 + 0xf);
    *(char *)(*(int *)(param_2 + 0x18) + 1) = (char)piVar3[1];
    *(char *)(*(int *)(param_2 + 0x18) + 2) = (char)piVar3[4];
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 3) = *(undefined1 *)((int)piVar3 + 5);
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 4) = *(undefined1 *)((int)piVar3 + 0x11);
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 5) = *(undefined1 *)((int)piVar3 + 6);
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 6) = *(undefined1 *)((int)piVar3 + 0x12);
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 7) = *(undefined1 *)((int)piVar3 + 7);
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 8) = *(undefined1 *)((int)piVar3 + 0x13);
    *(char *)(*(int *)(param_2 + 0x18) + 9) = (char)piVar3[2];
    uVar5 = (ulonglong)CONCAT14((char)piVar3[5],iVar1);
    *(char *)(*(int *)(param_2 + 0x18) + 10) = (char)piVar3[5];
    *(undefined1 *)((int)piVar3 + 0x1a) = 1;
  }
  else {
    uVar5 = avio_read(uVar4,piVar3 + 1,iVar2);
    iVar1 = (int)uVar5;
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iVar1 != iVar2) {
      return -5;
    }
    **(undefined1 **)(param_2 + 0x18) = *(undefined1 *)((int)piVar3 + 9);
    *(char *)(*(int *)(param_2 + 0x18) + 1) = (char)piVar3[1];
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 2) = *(undefined1 *)((int)piVar3 + 10);
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 3) = *(undefined1 *)((int)piVar3 + 5);
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 4) = *(undefined1 *)((int)piVar3 + 0xb);
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 5) = *(undefined1 *)((int)piVar3 + 6);
    *(char *)(*(int *)(param_2 + 0x18) + 6) = (char)piVar3[3];
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 7) = *(undefined1 *)((int)piVar3 + 7);
    *(undefined1 *)(*(int *)(param_2 + 0x18) + 8) = *(undefined1 *)((int)piVar3 + 0xd);
    *(char *)(*(int *)(param_2 + 0x18) + 9) = (char)piVar3[2];
  }
  iVar1 = *piVar3 - iVar2;
  *piVar3 = iVar1;
joined_r0x000224ca:
  if (iVar1 < iVar2) {
    avio_skip(uVar4,(int)(uVar5 >> 0x20),iVar1,iVar1 >> 0x1f);
    *piVar3 = 0x200;
  }
  *(undefined4 *)(param_2 + 0x30) = 1;
  return (int)uVar5;
}
