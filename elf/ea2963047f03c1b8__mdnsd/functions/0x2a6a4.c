// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00030da4、NAT，使用字符串 "Received external IP address %.4a from NAT"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002a6a4
// 地址：0x2a6a4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002a6a4(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int local_14;

  local_14 = param_3;
  if (param_2 == 0) {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"Received external IP address %.4a from NAT",&local_14,DAT_0007ad18,param_1);
    }
    iVar2 = FUN_00030da4(&local_14);
    if (iVar2 != 0) {
      FUN_0003cd9c(0,
                   "Double NAT (external NAT gateway address %.4a is also a private RFC 1918 address)"
                   ,&local_14);
    }
    if (local_14 == 0) {
      param_2 = 3;
    }
  }
  else {
    if (DAT_0007ac9e != param_2) {
      FUN_0003cd9c(0,"Error getting external address %d",param_2,(uint)DAT_0007ac9e,param_1);
    }
    local_14 = 0;
  }
  *(int *)(param_1 + 0x29fc) = local_14;
  if (param_2 == 0) {
    iVar2 = DAT_0006414c * 900;
  }
  else {
    if (DAT_0007ac9e != 0) goto LAB_0002a6e4;
    iVar2 = DAT_0006414c;
    if (DAT_0006414c < 0) {
      iVar2 = DAT_0006414c + 3;
    }
    iVar2 = iVar2 >> 2;
  }
  *(int *)(param_1 + 0x29f4) = iVar2;
LAB_0002a6e4:
  DAT_0007ac9e = (ushort)param_2;
  iVar2 = *(int *)(param_1 + 0x234) + *(int *)(param_1 + 0x29f4);
  *(int *)(param_1 + 0x29f8) = iVar2;
  if (0 < *(int *)(param_1 + 600) - iVar2) {
    *(int *)(param_1 + 600) = iVar2;
  }
  for (piVar3 = *(int **)(param_1 + 0x29ec); iVar2 = DAT_0006414c, piVar3 != (int *)0x0;
      piVar3 = (int *)*piVar3) {
    if (piVar3[9] != local_14) {
      if (*(char *)(piVar3 + 0xd) == '\0') {
        bVar4 = piVar3[5] != 3;
      }
      else if (piVar3[5] - 1U < 2) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if (bVar4) {
        piVar3[9] = local_14;
        piVar3[1] = 0;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        piVar3[2] = iVar2 >> 2;
        uVar1 = *(undefined4 *)(param_1 + 0x234);
        piVar3[3] = uVar1;
        *(undefined4 *)(param_1 + 600) = uVar1;
      }
    }
  }
  return;
}
