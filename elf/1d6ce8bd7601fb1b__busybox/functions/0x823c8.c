// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_00088644、FUN_0008b908、FUN_0008b934、FUN_00097a76，使用字符串 "/var/run/rpcbind.sock"，并访问全局量 DAT_000186a0，根据条件分支处理。
// 名称：FUN_000823c8
// 地址：0x823c8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000823c8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_a4;
  int iStack_a0;
  undefined2 *local_9c;
  undefined2 local_98;
  undefined1 auStack_96 [114];

  FUN_0008b6e8(&local_98,0,0x6e);
  iVar1 = FUN_00088644(1,1,0);
  if (-1 < iVar1) {
    local_98 = 1;
    FUN_0008b908(auStack_96,"/var/run/rpcbind.sock");
    iStack_a0 = FUN_0008b934(auStack_96);
    iStack_a0 = iStack_a0 + 2;
    local_a4 = 0x6e;
    local_9c = &local_98;
    uVar2 = FUN_00097a76(1,0);
    iVar3 = FUN_00083174(iVar1,&local_a4,&DAT_000186a0,3,uVar2,uVar2);
    if (iVar3 != 0) {
      (**(code **)(*(int *)(iVar3 + 4) + 0x14))(iVar3,8,0);
      return iVar3;
    }
    FUN_0009ea74(iVar1);
  }
  FUN_0009e05c(&DAT_000d9c5c);
  if (DAT_000d9d04 == 0) {
    iVar1 = FUN_000836ac();
    puVar5 = (undefined4 *)0x0;
    if (iVar1 == 0) {
      FUN_00098be8(3,"rpc: failed to open /etc/netconfig");
    }
    else {
      while (puVar4 = (undefined4 *)FUN_00083730(iVar1), puVar4 != (undefined4 *)0x0) {
        uVar2 = puVar4[3];
        iVar3 = FUN_0008b8ec(uVar2,"inet6");
        if ((((iVar3 == 0) || (iVar3 = FUN_0008b8ec(uVar2,&DAT_000c5735), iVar3 == 0)) &&
            (puVar4[1] - 2 < 2)) && (iVar3 = FUN_00097c72(puVar4), -1 < iVar3)) {
          FUN_0009ea74();
          iVar3 = FUN_0008b8ec(puVar4[3],&DAT_000c5735);
          if (iVar3 == 0) {
            DAT_000d9d00 = "127.0.0.1";
          }
          else {
            DAT_000d9d00 = "::1";
          }
          puVar5 = puVar4;
        }
      }
      if (puVar5 != (undefined4 *)0x0) {
        DAT_000d9d04 = FUN_000838e8(*puVar5);
        FUN_00083840(iVar1);
        goto LAB_0008247a;
      }
    }
    iVar1 = 0;
    puVar5 = (undefined4 *)FUN_00081b10();
    *puVar5 = 0x11;
    FUN_0009e398(&DAT_000d9c5c);
  }
  else {
LAB_0008247a:
    FUN_0009e398(&DAT_000d9c5c);
    iVar1 = FUN_00081f00(DAT_000d9d00,DAT_000d9d04,0);
  }
  return iVar1;
}
