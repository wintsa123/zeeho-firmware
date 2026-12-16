// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0000e88c、FUN_0001eb8c，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 DAT_0003ef54，根据条件分支处理。
// 名称：FUN_0002cb8c
// 地址：0x2cb8c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4
FUN_0002cb8c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *unaff_r8;
  undefined1 auStack_40 [12];
  undefined1 *local_34;
  undefined1 auStack_30 [12];
  undefined1 *local_24;

  if ((((param_5 == 0) && (param_6 == 0)) && (param_3 == 0)) && (param_4 == 0)) {
    puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar1 == (undefined1 *)0x0) {
      unaff_r8 = auStack_30;
      puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e498,unaff_r8);
      if (puVar1 == (undefined1 *)0x0) {
        puVar1 = (undefined1 *)FUN_0001f448(8);
        local_24 = puVar1;
        if (puVar1 == (undefined1 *)0x0) goto LAB_0002cbde;
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 4) = 0;
        iVar4 = FUN_0000e88c(DAT_0003ef54,puVar1);
        if (iVar4 == 0) goto LAB_0002cbfe;
        goto LAB_0002cbf2;
      }
    }
    while (3 < *(uint *)(puVar1 + 4)) {
      FUN_0001eb8c();
      puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
      if ((puVar1 != (undefined1 *)0x0) ||
         (puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_40), puVar1 != (undefined1 *)0x0
         )) {
LAB_0002cc5a:
        *(undefined4 *)(puVar1 + 4) = 0;
        *puVar1 = 1;
        return 0;
      }
      puVar1 = (undefined1 *)FUN_0001f448(8);
      local_34 = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
LAB_0002cbde:
        pcVar2 = "<jemalloc>: Error allocating TSD for tcache\n";
      }
      else {
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 4) = 0;
        iVar4 = FUN_0000e88c(DAT_0003ef54,puVar1);
        if (iVar4 == 0) {
          FUN_0001f37e(&DAT_0003e498,auStack_40);
          goto LAB_0002cc5a;
        }
LAB_0002cbf2:
        pcVar2 = "<jemalloc>: Error setting TSD for tcache\n";
      }
      FUN_0001f598(pcVar2);
      FUN_0000d860();
LAB_0002cbfe:
      FUN_0001f37e(&DAT_0003e498,unaff_r8);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
