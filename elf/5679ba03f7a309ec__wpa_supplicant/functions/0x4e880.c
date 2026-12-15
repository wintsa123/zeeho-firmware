// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000257a0、FUN_00020a34、FUN_00048d20、FUN_000437f8、snprintf，使用字符串 "P2P: Marking group formation completed on cli…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e880
// 地址：0x4e880
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004e880(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int local_98;
  undefined2 local_94;
  byte local_90;
  byte local_8f;
  byte local_8e;
  byte local_8d;
  byte local_8c;
  byte local_8b;
  byte local_8a;
  byte local_89;
  byte local_88;
  byte local_87;
  byte local_86;
  byte local_85;
  char local_84 [100];

  iVar3 = param_1[0x3d];
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x230) != 4)) {
    FUN_000257a0(0x4944d,param_1[5],0);
  }
  if ((param_1[0x2e0] != 0) && (iVar3 != 0)) {
    param_1[0x2e0] = 0;
    uVar4 = *(byte *)((int)param_1 + 0xc49) & 8;
    if (((*(byte *)((int)param_1 + 0xc49) & 8) == 0) && (*(int **)(*param_1 + 0x68) == param_1)) {
      FUN_00020a34(param_1,2,"P2P: Marking group formation completed on client on data connection");
      *(byte *)((int)param_1 + 0xc49) = *(byte *)((int)param_1 + 0xc49) | 8;
      *(uint *)(*param_1 + 0x68) = uVar4;
      param_1[0x2dc] = uVar4;
      param_1[0x2dd] = uVar4;
    }
    local_98 = 0;
    local_94 = 0;
    if (*(int *)(iVar3 + 0x30) != 0) {
      local_98 = *(int *)(iVar3 + 0x18);
      local_94 = *(undefined2 *)(iVar3 + 0x1c);
    }
    iVar1 = FUN_00048d20(param_1,&local_98,*(undefined4 *)(iVar3 + 0x10),
                         *(undefined4 *)(iVar3 + 0x14));
    *(undefined2 *)(param_1 + 0x2e2) = local_94;
    param_1[0x2e1] = local_98;
    if (*(int **)(*param_1 + 0x68) == param_1) {
      *(undefined4 *)(*param_1 + 0x68) = 0;
    }
    if (param_1[0x3f] == 0) {
      iVar6 = param_1[0x41];
    }
    else {
      iVar6 = *(int *)(param_1[0x3f] + 0x50);
    }
    pbVar5 = (byte *)0x0;
    local_84[0] = '\0';
    iVar2 = FUN_000437f8(param_1[0x6c],&local_90);
    if (iVar2 == 0) {
      pbVar5 = &local_90;
      snprintf(local_84,100," ip_addr=%u.%u.%u.%u ip_mask=%u.%u.%u.%u go_ip_addr=%u.%u.%u.%u",
               (uint)local_90,(uint)local_8f,(uint)local_8e,(uint)local_8d,(uint)local_8c,
               (uint)local_8b,(uint)local_8a,(uint)local_89,(uint)local_88,(uint)local_87,
               (uint)local_86,(uint)local_85);
    }
    if (*(int *)(iVar3 + 0x6c) == 0) {
      if (*(int *)(iVar3 + 0x68) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar3 + 0x46;
      }
    }
    else {
      iVar2 = 0;
    }
    FUN_00048eb0(param_1,0,iVar3,iVar6,iVar2,*(int *)(iVar3 + 0x6c),&local_98,iVar1,local_84);
    if (iVar1 != 0) {
      FUN_000490cc(param_1[5],iVar3,&local_98);
    }
    FUN_0001e1d0(param_1,iVar3,iVar1,1,pbVar5);
  }
  return;
}
