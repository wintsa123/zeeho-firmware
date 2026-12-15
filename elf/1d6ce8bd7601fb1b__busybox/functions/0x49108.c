// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009777e、FUN_00097766、FUN_00098b08、FUN_000974c8，使用字符串 "/dev/cdrom"，并访问全局量 DAT_000b01b5，根据条件分支处理。
// 名称：FUN_00049108
// 地址：0x49108
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00049108(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_80 [4];
  uint local_7c;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined1 *local_48;
  undefined *local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar1 = FUN_000911d4(param_2,&DAT_000b01b5);
  pcVar3 = *(char **)(param_2 + DAT_000d91f4 * 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "/dev/cdrom";
  }
  uVar2 = FUN_0009777e(pcVar3,0x800);
  FUN_00097766(uVar2,3);
  if (iVar1 << 0x1d < 0) {
    iVar1 = FUN_00098b08(3,0x2282,&local_7c);
    if ((iVar1 < 0) || (local_7c < 30000)) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("not a sg device or old sg driver");
    }
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_44 = *(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_58 = 0x53;
    uStack_54 = 0xffffffff;
    local_50 = 0x2006;
    local_48 = auStack_80;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_40 = auStack_78;
    local_3c = 2000;
    uStack_34 = uStack_4c;
    uStack_2c = uStack_4c;
    uStack_24 = uStack_4c;
    uStack_1c = uStack_4c;
    for (local_7c = 0; local_7c < 3; local_7c = local_7c + 1) {
      local_44 = &DAT_000b050d + local_7c * 6;
      FUN_0009747a(3,0x2285,&local_58,"%s",pcVar3);
    }
    FUN_00098b08(3,0x125f);
  }
  else {
    if ((iVar1 << 0x1f < 0) || ((iVar1 << 0x1e < 0 && (iVar1 = FUN_00098b08(3,0x5326), iVar1 == 2)))
       ) {
      uVar2 = 0x5319;
    }
    else {
      uVar2 = 0x5309;
    }
    FUN_0009747a(3,uVar2,0,"%s",pcVar3);
  }
  return 0;
}
