// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003add0、FUN_000337a0、FUN_000752ae、FUN_0007481a、message，使用字符串 "WARNING: Could not add Message-Authenticator"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003aec0
// 地址：0x3aec0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003aec0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 *local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;

  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  iVar1 = FUN_0003add0(param_1,0x50,&local_48,0x10);
  if (iVar1 == 0) {
    FUN_000337a0(5,"WARNING: Could not add Message-Authenticator");
  }
  else {
    puVar4 = (undefined4 *)param_1[1];
    *(ushort *)((int)puVar4 + 2) =
         (ushort)((*(uint *)(*param_1 + 4) & 0xff) << 8) |
         (ushort)(*(uint *)(*param_1 + 4) >> 8) & 0xff;
    puVar2 = param_4;
    do {
      puVar4 = puVar4 + 1;
      puVar3 = puVar2 + 1;
      *puVar4 = *puVar2;
      puVar2 = puVar3;
    } while (puVar3 != param_4 + 4);
    FUN_000752ae(param_2,param_3,*(undefined4 *)(*param_1 + 8),*(undefined4 *)(*param_1 + 4),
                 iVar1 + 2);
    local_38 = param_1[1];
    local_24 = 0x10;
    local_28 = 4;
    local_30 = *(int *)(*param_1 + 8) + 0x14;
    local_20 = *(int *)(*param_1 + 4) + -0x14;
    local_34 = param_4;
    local_2c = param_2;
    local_1c = param_3;
    FUN_0007481a(4,&local_38,&local_28,local_38 + 4);
    if (*(uint *)(*param_1 + 4) < 0x10000) {
      return 0;
    }
    FUN_000337a0(4,"RADIUS: Too long message (%lu)");
  }
  return 0xffffffff;
}
