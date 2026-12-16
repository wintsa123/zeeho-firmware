// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getpeername、__errno_location、FUN_0019adfc、FUN_001a9238、memset，使用字符串 "getpeername() failed with errno %d: %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019708c
// 地址：0x19708c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019708c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  socklen_t local_1b0;
  socklen_t local_1ac;
  undefined1 auStack_1a8 [128];
  sockaddr asStack_128 [8];
  sockaddr asStack_a8 [8];

  if ((param_1[0x95] & 0x2000002) == 0) {
    local_1b0 = 0x80;
    uVar10 = *param_1;
    iVar2 = getpeername(param_2,asStack_128,&local_1b0);
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      uVar4 = FUN_0019adfc(iVar2,auStack_1a8,0x80);
      FUN_001a9238(uVar10,"getpeername() failed with errno %d: %s",iVar2,uVar4);
      return;
    }
    local_1ac = 0x80;
    memset(asStack_a8,0,0x80);
    iVar2 = getsockname(param_2,asStack_a8,&local_1ac);
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      uVar4 = FUN_0019adfc(iVar2,auStack_1a8,0x80);
      FUN_001a9238(uVar10,"getsockname() failed with errno %d: %s",iVar2,uVar4);
      return;
    }
    iVar2 = FUN_00197028(asStack_128,local_1b0,(undefined4 *)((int)param_1 + 0x10a),param_1 + 0x4e);
    if (iVar2 == 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      uVar4 = FUN_0019adfc(iVar2,auStack_1a8,0x80);
      FUN_001a9238(uVar10,"ssrem inet_ntop() failed with errno %d: %s",iVar2,uVar4);
      return;
    }
    puVar6 = (undefined4 *)((int)param_1 + 0x10a);
    puVar1 = param_1 + 0x17;
    do {
      puVar8 = puVar1;
      puVar5 = puVar6;
      puVar6 = puVar5 + 4;
      uVar9 = puVar5[1];
      uVar4 = puVar5[2];
      uVar7 = puVar5[3];
      *puVar8 = *puVar5;
      puVar8[1] = uVar9;
      puVar8[2] = uVar4;
      puVar8[3] = uVar7;
      puVar1 = puVar8 + 4;
    } while (puVar6 != (undefined4 *)((int)param_1 + 0x12a));
    uVar4 = puVar5[6];
    uVar7 = puVar5[5];
    puVar8[4] = *puVar6;
    puVar8[6] = uVar4;
    puVar8[5] = uVar7;
    *(undefined2 *)(puVar8 + 7) = *(undefined2 *)(puVar5 + 7);
    iVar2 = FUN_00197028(asStack_a8,local_1ac,param_1 + 0x4f,param_1 + 0x5b);
    if (iVar2 == 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      uVar4 = FUN_0019adfc(iVar2,auStack_1a8,0x80);
      FUN_001a9238(uVar10,"ssloc inet_ntop() failed with errno %d: %s",iVar2,uVar4);
      return;
    }
  }
  FUN_00196f78(param_1);
  return;
}
