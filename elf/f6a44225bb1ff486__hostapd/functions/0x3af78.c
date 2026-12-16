// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003add0、FUN_000337a0、FUN_000752ae、FUN_0007481a、message，使用字符串 "Could not add Message-Authenticator"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003af78
// 地址：0x3af78
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003af78(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  iVar1 = FUN_0003add0(param_1,0x50,&local_28,0x10);
  if (iVar1 == 0) {
    FUN_000337a0(4,"Could not add Message-Authenticator");
  }
  else {
    puVar4 = (undefined4 *)param_1[1];
    *(ushort *)((int)puVar4 + 2) =
         (ushort)((*(uint *)(*param_1 + 4) & 0xff) << 8) |
         (ushort)(*(uint *)(*param_1 + 4) >> 8) & 0xff;
    puVar2 = (undefined4 *)(param_4 + 4);
    do {
      puVar4 = puVar4 + 1;
      puVar3 = puVar2 + 1;
      *puVar4 = *puVar2;
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)(param_4 + 0x14));
    FUN_000752ae(param_2,param_3,*(undefined4 *)(*param_1 + 8),*(undefined4 *)(*param_1 + 4),
                 iVar1 + 2);
    local_38 = *(undefined4 *)(*param_1 + 8);
    uStack_30 = *(undefined4 *)(*param_1 + 4);
    local_34 = param_2;
    local_2c = param_3;
    iVar1 = FUN_0007481a(2,&local_38,&uStack_30,param_1[1] + 4);
    if (-1 < iVar1) {
      if (*(uint *)(*param_1 + 4) < 0x10000) {
        return 0;
      }
      FUN_000337a0(4,"RADIUS: Too long message (%lu)");
    }
  }
  return 0xffffffff;
}
