// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00063ebc、FUN_000974ac、FUN_00099c88、FUN_0008a950、FUN_00063e90，使用字符串 "nil ifname"，并访问全局量 DAT_000d924c，根据条件分支处理。
// 名称：FUN_000666a4
// 地址：0x666a4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000666a4(int *param_1)

{
  short sVar1;
  undefined1 uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  uint uVar8;
  short *psVar9;
  char local_110 [4];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined1 auStack_d0 [4];
  ushort *local_cc;
  ushort *local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_a8;
  int local_90;

  if (1 < *(ushort *)(param_1 + 1) - 0x10) {
    return 0;
  }
  if (*param_1 + -0x20 < 0) {
    return 0xffffffff;
  }
  if ((DAT_000d924c != 0) && (DAT_000d924c != param_1[5])) {
    return 0;
  }
  if ((DAT_000d925c != 0) && (-1 < param_1[6] << 0x1f)) {
    return 0;
  }
  FUN_00063ebc(auStack_d0,0x2b,param_1 + 8);
  if (local_c4 == 0) {
    FUN_000974ac("nil ifname");
    return 0xffffffff;
  }
  if ((DAT_000d9228 != 0) &&
     (((DAT_000d9250 == '\0' || (DAT_000d9250 == '\x11')) &&
      (iVar7 = FUN_00099c88(DAT_000d9228,local_c4 + 4,0), iVar7 != 0)))) {
    return 0;
  }
  if ((short)param_1[1] == 0x11) {
    FUN_0008a950("Deleted ");
  }
  FUN_0008a950("%d: %s",param_1[5],local_c4 + 4);
  if (local_bc == 0) {
    pcVar3 = ": ";
  }
  else {
    iVar7 = *(int *)(local_bc + 4);
    if (iVar7 != 0) {
      uVar5 = FUN_00063e90(iVar7);
      FUN_0008a950("@%s: ",uVar5);
      iVar7 = FUN_00063e6c(iVar7);
      uVar4 = 0;
      if (iVar7 != 0) {
        uVar4 = *(uint *)(iVar7 + 0x10);
      }
      uVar4 = ~uVar4 & 1;
      goto LAB_0006675c;
    }
    pcVar3 = "@NONE: ";
  }
  uVar4 = 0;
  FUN_0008a950(pcVar3);
LAB_0006675c:
  uVar8 = param_1[6];
  thunk_FUN_0008f50c(0x3c);
  if ((uVar8 & 0x41) == 1) {
    FUN_0008a950("NO-CARRIER,");
  }
  iVar7 = FUN_0001d6d4(&DAT_000a4080,"LOOPBACK",uVar8 & 0xffffffbf,&LAB_000bc3be_1);
  uVar5 = 0;
  if (iVar7 != 0) {
    FUN_0008a950("%x",iVar7);
    uVar5 = extraout_r1;
  }
  if (uVar4 != 0) {
    FUN_0008a950(",M-DOWN",uVar5);
    uVar5 = extraout_r1_00;
  }
  FUN_0008a950(&DAT_000a9f2f,uVar5);
  if (local_c0 != 0) {
    FUN_0008a950("mtu %u ",*(undefined4 *)(local_c0 + 4));
  }
  if (local_b8 != 0) {
    FUN_0008a950("qdisc %s ",local_b8 + 4);
  }
  if (local_a8 != 0) {
    uVar5 = FUN_00063e90(*(undefined4 *)(local_a8 + 4));
    FUN_0008a950("master %s ",uVar5);
  }
  if (local_90 != 0) {
    uVar5 = FUN_00097996("UNKNOWN",*(undefined1 *)(local_90 + 4));
    FUN_0008a950("state %s ",uVar5);
  }
  if ((DAT_000d9254 != 0) && (iVar7 = FUN_00088644(2,1,0), -1 < iVar7)) {
    uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_110[0] = '\0';
    local_110[1] = '\0';
    local_110[2] = '\0';
    local_110[3] = '\0';
    local_100 = 0;
    local_f8 = 0;
    uStack_fc = uStack_10c;
    uStack_f4 = uStack_10c;
    FUN_000973fc(local_110,local_c4 + 4);
    iVar6 = FUN_000977e8(iVar7,0x8942,local_110,"SIOCGIFTXQLEN");
    if (iVar6 < 0) {
      FUN_0009ea74(iVar7);
    }
    else {
      FUN_0009ea74(iVar7);
      if (local_100 != 0) {
        FUN_0008a950("qlen %d");
      }
    }
  }
  uVar2 = DAT_000da649;
  if ((DAT_000d9250 == '\0') || (DAT_000d9250 == '\x11')) {
    iVar7 = 0;
    sVar1 = *(short *)((int)param_1 + 0x12);
    pcVar3 = "generic";
    psVar9 = &DAT_000a54cc;
    do {
      if (sVar1 == *psVar9) goto LAB_0006685a;
      iVar7 = iVar7 + 1;
      iVar6 = FUN_0008b934(pcVar3);
      pcVar3 = pcVar3 + iVar6 + 1;
      psVar9 = psVar9 + 1;
    } while (iVar7 != 0x13);
    FUN_0009d060(local_110,&DAT_000b4504,sVar1);
    pcVar3 = local_110;
LAB_0006685a:
    FUN_0008a950("%c    link/%s ",uVar2,pcVar3);
    if (local_cc != (ushort *)0x0) {
      uVar5 = FUN_0001aa44(local_cc + 2,*local_cc - 4,*(undefined2 *)((int)param_1 + 0x12),local_110
                          );
      FUN_0009ca14(uVar5,&DAT_000d9120);
    }
    if (local_c8 != (ushort *)0x0) {
      if (param_1[6] << 0x1b < 0) {
        pcVar3 = " peer ";
      }
      else {
        pcVar3 = " brd ";
      }
      FUN_0008a950(pcVar3);
      uVar5 = FUN_0001aa44(local_c8 + 2,*local_c8 - 4,*(undefined2 *)((int)param_1 + 0x12),local_110
                          );
      FUN_0009ca14(uVar5,&DAT_000d9120);
    }
  }
  thunk_FUN_0008f50c(10);
  return 0;
}
