// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_calloc、av_asprintf、FUN_000387a8，操作全局量 LAB_0001f9bc、DAT_0007e490，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f928
// 地址：0x1f928
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f928(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_64 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar3 = *(int *)(param_1 + 0x2c);
  iVar1 = av_calloc(*(undefined4 *)(iVar3 + 4),0x110);
  *(int *)(iVar3 + 0x8c) = iVar1;
  if (iVar1 == 0) {
LAB_0001f9bc:
    uVar2 = 0xfffffff4;
  }
  else {
    iVar1 = 0;
    while (iVar1 < *(int *)(iVar3 + 4)) {
      local_64[0] = av_asprintf(&DAT_0007e490,iVar1);
      local_64[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_44 = 0;
      uStack_40 = 0x297b5;
      local_34 = 0;
      local_64[1] = 1;
      local_64[2] = 0;
      local_4c = 0;
      local_3c = 0;
      uStack_30 = 0;
      if (local_64[0] == 0) goto LAB_0001f9bc;
      uStack_48 = local_64[3];
      uStack_38 = local_64[3];
      uStack_2c = local_64[3];
      FUN_000387a8(iVar1,param_1 + 0x18,0xc,param_1 + 0xc,param_1 + 0x10,local_64);
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
      iVar1 = iVar1 + 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}
