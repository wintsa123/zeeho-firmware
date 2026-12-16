// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00097a02、FUN_000636b4、FUN_000902b2、FUN_0001b92c，使用字符串 "cslip"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0006a64c
// 地址：0x6a64c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006a64c(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int unaff_r7;
  char *local_70;
  undefined4 local_6c;
  char *local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  uint local_54;
  undefined4 uStack_50;
  uint local_4c;
  undefined1 uStack_48;
  undefined2 uStack_47;
  undefined1 uStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint local_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  local_68 = "cslip";
  uVar4 = FUN_000911d4(param_2,"^p:s:c:ehmLF",&local_68,&local_70,&local_6c);
  iVar8 = DAT_000d91f4;
  iVar5 = FUN_00097a02(&DAT_000b563e,local_68);
  local_64 = iVar5;
  if (-1 < iVar5) goto LAB_0006a686;
  pcVar9 = "protocol";
  pcVar6 = local_68;
  while( true ) {
    iVar5 = FUN_000636b4(pcVar6,pcVar9);
LAB_0006a686:
    if (3 < iVar5) {
      local_64 = 8;
    }
    if ((uVar4 & 2) == 0) break;
    FUN_000902b2(local_70);
    unaff_r7 = FUN_0001b92c();
    if (-1 < unaff_r7) break;
    pcVar9 = "baud rate";
    pcVar6 = local_70;
  }
  iVar5 = FUN_00085074(*(undefined4 *)(param_2 + iVar8 * 4),0x802);
  if (iVar5 < 0) {
    uVar7 = FUN_00081270(&DAT_000ad026,*(undefined4 *)(param_2 + iVar8 * 4));
    iVar5 = FUN_0009777e(uVar7,0x802);
    FUN_0008603c(uVar7);
  }
  FUN_00097766(iVar5,3);
  iVar8 = FUN_0009dd58(3,&DAT_000d922c);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("tcgetattr");
  }
  FUN_00097786(3,0x5424,&DAT_000d9228,"TIOCGETD");
  if ((uVar4 & 8) == 0) {
    FUN_00097078(0x800e,&LAB_00095efc_1);
  }
  local_5c = DAT_000d922c;
  uStack_58 = DAT_000d9230;
  local_54 = DAT_000d9234;
  uStack_50 = DAT_000d9238;
  local_4c = DAT_000d923c;
  uStack_48 = (undefined1)DAT_000d9240;
  uStack_47 = (undefined2)((uint)DAT_000d9240 >> 8);
  uStack_45 = (undefined1)((uint)DAT_000d9240 >> 0x18);
  uStack_44 = DAT_000d9244;
  uStack_40 = DAT_000d9248;
  local_3c = DAT_000d924c;
  iStack_38 = _DAT_000d9250;
  uStack_34 = DAT_000d9254;
  uStack_30 = DAT_000d9258;
  local_2c = DAT_000d925c;
  uStack_28 = DAT_000d9260;
  uStack_24 = _DAT_000d9264;
  if (-1 < (int)(uVar4 << 0x1a)) {
    iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    if ((uVar4 & 0x80) == 0) {
      uVar10 = 0x80000000;
    }
    else {
      uVar10 = 0;
    }
    local_4c = DAT_000d923c & 0xff;
    uStack_48 = 0;
    uStack_47 = (undefined2)iStack_38;
    uVar1 = (undefined1)((uint)iStack_38 >> 0x18);
    uStack_44._1_3_ = (undefined3)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_44 = CONCAT31(uStack_44._1_3_,uVar1);
    uVar2 = (undefined1)
            ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x18);
    uStack_40._1_3_ = (undefined3)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_40 = CONCAT31(uStack_40._1_3_,uVar2);
    bVar3 = (byte)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 0x18);
    local_3c = (uint)bVar3;
    iStack_38 = iStack_38 << 8;
    uStack_34 = CONCAT31(uStack_44._1_3_,uVar1);
    uStack_30 = CONCAT31(uStack_40._1_3_,uVar2);
    local_2c = CONCAT31((int3)((uint)DAT_000d925c >> 8),bVar3);
    uStack_45 = 1;
    local_5c = 5;
    local_54 = (uVar4 & 0x40) << 5 | uVar10 | 0x4b0;
    uVar7 = FUN_0009dce2(&DAT_000d922c);
    FUN_0009dd22(&local_5c,uVar7);
    uVar7 = FUN_0009dcd6(&DAT_000d922c);
    FUN_0008c110(&local_5c,uVar7);
  }
  if ((uVar4 & 2) != 0) {
    FUN_0009dd22(&local_5c,unaff_r7);
    FUN_0008c110(&local_5c,unaff_r7);
  }
  iVar8 = FUN_00069b64(&local_5c);
  if (iVar8 != 0) goto LAB_0006a7fe;
  iVar8 = FUN_000977e8(3,0x5423,&DAT_000a40c8,"TIOCSETD");
  if (iVar8 != 0) goto LAB_0006a7fe;
  iVar8 = FUN_000977e8(3,0x8926,&local_64,"SIOCSIFENCAP");
  if (iVar8 != 0) goto LAB_0006a7fe;
  if ((uVar4 & 8) != 0) {
    return;
  }
  if (-1 < (int)(uVar4 << 0x1b)) {
    do {
      FUN_0009ef76(0x15180);
    } while( true );
  }
  while ((iVar8 = FUN_00098b08(3,0x5415,&local_60), iVar8 == 0 && (local_60 << 0x19 < 0))) {
    FUN_0009ef76(0xf);
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    FUN_0008881c(local_6c);
  }
  uVar7 = 0;
  do {
    FUN_0006a5d8(uVar7);
LAB_0006a7fe:
    uVar7 = 1;
  } while( true );
}
