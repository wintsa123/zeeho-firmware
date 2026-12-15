// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_00063ebc、FUN_00063e90、FUN_00099c88、FUN_0009d99a，使用字符串 "wrong nlmsg len %d"，并访问全局量 DAT_000d922c，根据条件分支处理。
// 名称：FUN_0006638c
// 地址：0x6638c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006638c(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 auStack_b4 [4];
  ushort *local_b0;
  ushort *local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  uint local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;

  if (1 < *(ushort *)(param_2 + 1) - 0x14) {
    return 0;
  }
  if (*param_2 + -0x18 < 0) {
    FUN_000974ac("wrong nlmsg len %d",*param_2 + -0x18);
    return 0xffffffff;
  }
  if ((DAT_000d922c != 0) && (*(ushort *)(param_2 + 1) != 0x14)) {
    return 0;
  }
  FUN_00063ebc(auStack_b4,8,param_2 + 6);
  if (local_ac == (ushort *)0x0) {
    local_ac = local_b0;
  }
  if (local_b0 == (ushort *)0x0) {
    local_b0 = local_ac;
  }
  if ((DAT_000d924c != 0) && (DAT_000d924c != param_2[5])) {
    return 0;
  }
  if (((*(byte *)((int)param_2 + 0x13) ^ DAT_000d9234) & DAT_000d9238) != 0) {
    return 0;
  }
  if (((*(byte *)((int)param_2 + 0x12) ^ DAT_000d923c) & DAT_000d9240) != 0) {
    return 0;
  }
  if (DAT_000d9228 != 0) {
    if (local_a8 == 0) {
      iVar1 = FUN_00063e90(param_2[5]);
    }
    else {
      iVar1 = local_a8 + 4;
    }
    iVar1 = FUN_00099c88(DAT_000d9228,iVar1,0);
    if (iVar1 != 0) {
      return 0;
    }
  }
  if ((DAT_000d9264 != '\0') && (local_ac != (ushort *)0x0)) {
    uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_84 = 0;
    local_90 = (uint)*(byte *)(param_2 + 4);
    uStack_80 = uStack_8c;
    FUN_0009d99a(&uStack_8c,local_ac + 2,*local_ac - 4);
    iVar1 = FUN_00095cb4(&local_90,&DAT_000d9264,(int)DAT_000d9266);
    if (iVar1 != 0) {
      return 0;
    }
  }
  if (DAT_000d922c != 0) {
    if ((DAT_000d9248 < (DAT_000d9244 + 3U & 0xfffffffc) + *param_2) &&
       (iVar1 = FUN_00066360(), iVar1 != 0)) {
      return 0xffffffff;
    }
    iVar1 = FUN_0009d99a(DAT_000d922c + (DAT_000d9244 + 3U & 0xfffffffc),param_2,*param_2);
    *(undefined4 *)(iVar1 + 4) = 0x10015;
    iVar4 = *(int *)(DAT_000d9230 + 0x1c) + 1;
    *(int *)(DAT_000d9230 + 0x1c) = iVar4;
    *(int *)(iVar1 + 8) = iVar4;
    DAT_000d9244 = (iVar1 + *param_2) - DAT_000d922c;
    DAT_000d9260 = 1;
    return 0;
  }
  if ((short)param_2[1] == 0x15) {
    FUN_0008a950("Deleted ");
  }
  if (DAT_000d9258 != 0) {
    iVar1 = param_2[5];
    uVar2 = FUN_00063e90(iVar1);
    FUN_0008a950("%u: %s",iVar1,uVar2);
  }
  if ((char)param_2[4] == '\x02') {
    pcVar3 = "    inet ";
LAB_000664e8:
    FUN_0008a950(pcVar3);
  }
  else {
    if ((char)param_2[4] == '\n') {
      pcVar3 = "    inet6 ";
      goto LAB_000664e8;
    }
    FUN_0008a950("    family %d ");
  }
  if (local_ac != (ushort *)0x0) {
    uVar2 = FUN_000632a4((char)param_2[4],local_ac + 2);
    FUN_0009ca14(uVar2,&DAT_000d9120);
    if (local_b0 != (ushort *)0x0) {
      puVar5 = local_b0 + 2;
      iVar1 = FUN_0008b2c4(puVar5,local_ac + 2);
      if (iVar1 != 0) {
        uVar2 = FUN_000632a4((char)param_2[4],puVar5);
        FUN_0008a950(" peer %s/%d ",uVar2,*(undefined1 *)((int)param_2 + 0x11));
        goto LAB_0006651e;
      }
    }
    FUN_0008a950(&DAT_000b3877,*(undefined1 *)((int)param_2 + 0x11));
  }
LAB_0006651e:
  if (local_a4 != 0) {
    uVar2 = FUN_000632a4((char)param_2[4],local_a4 + 4);
    FUN_0008a950("brd %s ",uVar2);
  }
  if (local_a0 != 0) {
    uVar2 = FUN_000632a4((char)param_2[4],local_a0 + 4);
    FUN_0008a950("any %s ",uVar2);
  }
  uVar2 = FUN_00063e2c(*(undefined1 *)((int)param_2 + 0x13));
  FUN_0008a950("scope %s ",uVar2);
  if ((int)((uint)*(byte *)((int)param_2 + 0x12) << 0x1f) < 0) {
    *(byte *)((int)param_2 + 0x12) = *(byte *)((int)param_2 + 0x12) & 0xfe;
    FUN_0008a950("secondary ");
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x12) << 0x19) < 0) {
    *(byte *)((int)param_2 + 0x12) = *(byte *)((int)param_2 + 0x12) & 0xbf;
    FUN_0008a950("tentative ");
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x12) << 0x1a) < 0) {
    *(byte *)((int)param_2 + 0x12) = *(byte *)((int)param_2 + 0x12) & 0xdf;
    FUN_0008a950("deprecated ");
  }
  if (*(char *)((int)param_2 + 0x12) < '\0') {
    *(byte *)((int)param_2 + 0x12) = *(byte *)((int)param_2 + 0x12) & 0x7f;
  }
  else {
    FUN_0008a950("dynamic ");
  }
  if (*(char *)((int)param_2 + 0x12) != '\0') {
    FUN_0008a950("flags %02x ");
  }
  if (local_a8 != 0) {
    FUN_0009ca14(local_a8 + 4,&DAT_000d9120);
  }
  if (local_9c != 0) {
    thunk_FUN_0008f50c(DAT_000da649);
    if (*(int *)(local_9c + 8) == -1) {
      FUN_0008b908(&local_90,"valid_lft forever");
    }
    else {
      FUN_0009d060(&local_90,"valid_lft %dsec");
    }
    if (*(int *)(local_9c + 4) == -1) {
      iVar1 = FUN_0008b934(&local_90);
      FUN_0008b908((int)&local_90 + iVar1," preferred_lft forever");
    }
    else {
      iVar1 = FUN_0008b934(&local_90);
      FUN_0009d060((int)&local_90 + iVar1," preferred_lft %dsec",*(undefined4 *)(local_9c + 4));
    }
    FUN_0008a950(&DAT_000b4489,&local_90);
  }
  thunk_FUN_0008f50c(10);
  return 0;
}
