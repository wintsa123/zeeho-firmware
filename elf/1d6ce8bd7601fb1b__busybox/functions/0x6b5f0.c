// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0008b8ec、FUN_000812cc、FUN_0006b4ac、FUN_00095e44，使用字符串 "inet6"，并访问全局量 DAT_000b5106，根据条件分支处理。
// 名称：FUN_0006b5f0
// 地址：0x6b5f0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b5f0(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int *local_24;
  undefined4 uStack_20;
  int *local_1c;

  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_4;
  do {
    param_2 = param_2 + 1;
    puVar4 = (undefined1 *)*param_2;
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = (undefined1 *)FUN_000911d4(local_24,&DAT_000b5106,&local_1c);
      param_2 = local_1c;
      if ((int)puVar4 << 0x1f < 0) {
        iVar1 = FUN_0008b8ec(local_1c,&DAT_000c5735);
        if (iVar1 == 0) goto LAB_0006b630;
        iVar1 = FUN_0008b8ec(param_2,"inet6");
        if (iVar1 == 0) {
          puVar4 = (undefined1 *)((uint)puVar4 | 8);
          goto LAB_0006b630;
        }
LAB_0006b678:
        uVar2 = FUN_000812cc();
LAB_0006b67c:
        FUN_0006b4ac(uVar2,(uint)puVar4 & 4);
      }
      else {
LAB_0006b630:
        param_2 = (int *)((uint)puVar4 & 8);
        piVar3 = local_24 + DAT_000d91f4;
        if (local_24[DAT_000d91f4] != 0) {
          local_24 = piVar3;
          iVar1 = FUN_00095e44(&DAT_000b56d7,&local_24);
          if (iVar1 != 0) {
            if (*local_24 != 0) {
              if (param_2 == (int *)0x0) {
                FUN_0006ab44();
              }
              else {
                FUN_0006a99c();
              }
              return 0;
            }
          }
          goto LAB_0006b678;
        }
        uVar2 = 0xfff;
        if (((uint)puVar4 & 2) == 0) {
          uVar2 = 0;
        }
        local_24 = piVar3;
        if (param_2 == (int *)0x0) goto LAB_0006b67c;
        FUN_0006a848();
      }
      FUN_000242f0(0);
    }
    iVar1 = FUN_0008b8ec(puVar4,&DAT_000b50fb);
    if ((iVar1 == 0) || (iVar1 = FUN_0008b8ec(puVar4,"-host"), iVar1 == 0)) {
      *puVar4 = 0x23;
    }
  } while( true );
}
