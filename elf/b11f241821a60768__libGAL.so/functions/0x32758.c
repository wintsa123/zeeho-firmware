// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c，操作全局量 DAT_00055550、LAB_00032804，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032758
// 地址：0x32758
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00032758(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint auStack_50 [3];
  int *local_44;
  uint auStack_40 [8];

  memset(auStack_40,0,0x20);
  DAT_00055550 = DAT_00055550 + 1;
  if (param_1 == 0) {
    iVar2 = gcoOS_GetTLS(&local_44);
    if (iVar2 < 0) goto LAB_00032804;
    iVar2 = *local_44;
    if (iVar2 == 2) {
      iVar2 = gcoHAL_QuerySeparated2D(0);
      if (iVar2 != 1) {
        iVar2 = *local_44;
        goto LAB_0003283a;
      }
      iVar2 = FUN_0001f6e0(0);
      if (iVar2 != 1) {
        iVar2 = *local_44;
        goto LAB_0003283a;
      }
      param_1 = local_44[3];
      if (param_1 == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_44 + 3);
        if (iVar2 < 0) goto LAB_00032804;
        DAT_00055550 = DAT_00055550 + 1;
        param_1 = local_44[3];
      }
    }
    else {
LAB_0003283a:
      if (iVar2 == 4) {
        iVar2 = -1;
        goto LAB_00032804;
      }
      if (local_44[2] == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_44 + 2);
        if ((iVar2 < 0) ||
           ((*local_44 != 2 &&
            ((iVar2 = FUN_00029c94(local_44[2],0,0), iVar2 < 0 ||
             (iVar2 = FUN_00026b2c(local_44[2],1), iVar2 < 0)))))) goto LAB_00032804;
        DAT_00055550 = DAT_00055550 + 1;
      }
      param_1 = local_44[1];
      if (param_1 == 0) {
        param_1 = local_44[2];
        local_44[1] = param_1;
      }
    }
    DAT_00055550 = DAT_00055550 + 1;
  }
  if (*(int *)(param_1 + 0x224) != 0) {
    uVar1 = 0;
    do {
      if (uVar1 < 9) {
        iVar2 = (int)uVar1 >> 1;
        if ((uVar1 & 1) == 0) {
          uVar3 = auStack_40[iVar2] & 0xffff0000 | (uint)*(ushort *)(param_3 + uVar1 * 4);
        }
        else {
          uVar3 = (uint)(ushort)auStack_40[iVar2] | *(int *)(param_3 + uVar1 * 4) << 0x10;
        }
        auStack_40[iVar2] = uVar3;
      }
      else {
        auStack_50[uVar1] = *(uint *)(param_3 + uVar1 * 4) & 0x1ffffff;
        if (uVar1 == 0xb) goto code_r0x000327ee;
      }
      uVar1 = uVar1 + 1;
    } while( true );
  }
  iVar2 = -0xd;
LAB_00032804:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055550 = DAT_00055550 + 1;
  return iVar2;
code_r0x000327ee:
  if (param_2 == 0) {
    iVar2 = FUN_0002976c(param_1,0x1360,8,auStack_40);
  }
  else {
    iVar2 = FUN_0002976c(param_1,0x1340,8,auStack_40);
  }
  goto LAB_00032804;
}
