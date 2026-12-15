// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_003095d8
// 地址：0x3095d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003095d8(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_4 * 2;
  if (param_3 == 4) {
    uVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar2;
    uVar2 = *(undefined4 *)((int)param_2 + iVar3 + 4);
    *(undefined4 *)((int)param_1 + param_4 * 2) = *(undefined4 *)((int)param_2 + iVar3);
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar2;
    uVar2 = param_2[param_4 + 1];
    param_1[param_4] = param_2[param_4];
    param_1[param_4 + 1] = uVar2;
    uVar2 = *(undefined4 *)((int)param_2 + param_4 * 6 + 4);
    *(undefined4 *)((int)param_1 + param_4 * 6) = *(undefined4 *)((int)param_2 + param_4 * 6);
    *(undefined4 *)((int)param_1 + param_4 * 6 + 4) = uVar2;
    return;
  }
  if (param_3 == 8) {
    uVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar2;
    uVar2 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar2;
    uVar2 = *(undefined4 *)((int)param_2 + iVar3 + 4);
    *(undefined4 *)((int)param_1 + param_4 * 2) = *(undefined4 *)((int)param_2 + iVar3);
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar2;
    uVar2 = *(undefined4 *)((int)param_2 + iVar3 + 0xc);
    *(undefined4 *)((int)param_1 + iVar3 + 8) = *(undefined4 *)((int)param_2 + iVar3 + 8);
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar2;
    iVar3 = param_4 * 6;
    uVar2 = param_2[param_4 + 1];
    param_1[param_4] = param_2[param_4];
    param_1[param_4 + 1] = uVar2;
    iVar1 = param_4 * 6;
    uVar2 = param_2[param_4 + 3];
    param_1[param_4 + 2] = param_2[param_4 + 2];
    param_1[param_4 + 3] = uVar2;
    uVar2 = *(undefined4 *)((int)param_2 + iVar3 + 4);
    *(undefined4 *)((int)param_1 + param_4 * 6) = *(undefined4 *)((int)param_2 + param_4 * 6);
    *(undefined4 *)((int)param_1 + iVar1 + 4) = uVar2;
    uVar2 = *(undefined4 *)((int)param_2 + iVar3 + 8);
    *(undefined4 *)((int)param_1 + iVar1 + 0xc) = *(undefined4 *)((int)param_2 + iVar3 + 0xc);
    *(undefined4 *)((int)param_1 + iVar1 + 8) = uVar2;
    iVar3 = param_4 * 10;
    uVar2 = param_2[param_4 * 2 + 1];
    param_1[param_4 * 2] = param_2[param_4 * 2];
    iVar1 = param_4 * 10;
    param_1[param_4 * 2 + 1] = uVar2;
    uVar2 = param_2[param_4 * 2 + 3];
    param_1[param_4 * 2 + 2] = param_2[param_4 * 2 + 2];
    param_1[param_4 * 2 + 3] = uVar2;
    uVar2 = *(undefined4 *)((int)param_2 + iVar3 + 4);
    *(undefined4 *)((int)param_1 + param_4 * 10) = *(undefined4 *)((int)param_2 + param_4 * 10);
    *(undefined4 *)((int)param_1 + iVar1 + 4) = uVar2;
    uVar2 = *(undefined4 *)((int)param_2 + iVar3 + 0xc);
    *(undefined4 *)((int)param_1 + iVar1 + 8) = *(undefined4 *)((int)param_2 + iVar3 + 8);
    *(undefined4 *)((int)param_1 + iVar1 + 0xc) = uVar2;
    iVar3 = param_4 * 0xe;
    uVar2 = param_2[param_4 * 3 + 1];
    param_1[param_4 * 3] = param_2[param_4 * 3];
    iVar1 = param_4 * 0xe;
    param_1[param_4 * 3 + 1] = uVar2;
    uVar2 = param_2[param_4 * 3 + 3];
    param_1[param_4 * 3 + 2] = param_2[param_4 * 3 + 2];
    param_1[param_4 * 3 + 3] = uVar2;
    uVar2 = *(undefined4 *)((int)param_2 + iVar3 + 4);
    *(undefined4 *)((int)param_1 + param_4 * 0xe) = *(undefined4 *)((int)param_2 + param_4 * 0xe);
    *(undefined4 *)((int)param_1 + iVar1 + 4) = uVar2;
    uVar2 = *(undefined4 *)((int)param_2 + iVar3 + 0xc);
    *(undefined4 *)((int)param_1 + iVar1 + 8) = *(undefined4 *)((int)param_2 + iVar3 + 8);
    *(undefined4 *)((int)param_1 + iVar1 + 0xc) = uVar2;
    return;
  }
  if (param_3 == 2) {
    *param_1 = *param_2;
    *(undefined4 *)((int)param_1 + param_4 * 2) = *(undefined4 *)((int)param_2 + iVar3);
    return;
  }
  return;
}
