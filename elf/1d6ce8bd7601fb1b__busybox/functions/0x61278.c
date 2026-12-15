// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0009d060、FUN_00090b98、FUN_0001d8e8、FUN_00090b6e，使用字符串 "unspec"，并访问全局量 DAT_000d9be8，根据条件分支处理。
// 名称：FUN_00061278
// 地址：0x61278
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00061278(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [44];

  if (DAT_000d9be8 != 0) {
    return;
  }
  iVar5 = FUN_000976be(0x1008);
  DAT_000d9be8 = iVar5;
  *(char **)(iVar5 + 8) = "unspec";
  *(char **)(iVar5 + 0x404) = "local";
  *(char **)(iVar5 + 0x400) = "main";
  *(char **)(iVar5 + 0x3fc) = "default";
  FUN_0009d060(auStack_44,"/etc/iproute2/rt_%s","tables");
  iVar1 = FUN_00090b98(auStack_44,0x804c5);
  do {
    iVar2 = FUN_0001d8e8(iVar1,&local_4c,0x470202,&DAT_000aa7bc);
    if (iVar2 == 0) {
LAB_0006124c:
      FUN_00090b6e(iVar1);
      return;
    }
    uVar3 = FUN_00096e28(local_4c,0);
    if (0x3ff < uVar3) {
      FUN_000974ac("database %s is corrupted at line %d","tables",*(undefined4 *)(iVar1 + 0x18));
      goto LAB_0006124c;
    }
    uVar4 = FUN_00097514(local_48);
    *(undefined4 *)(iVar5 + 8 + uVar3 * 4) = uVar4;
  } while( true );
}
