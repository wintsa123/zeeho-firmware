// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084db4、FUN_000911d4、FUN_0009777e、FUN_000760a8、FUN_00080e28，使用字符串 "TIME"，并访问全局量 DAT_000d91f4，按多分支选择处理路径。
// 名称：FUN_00076144
// 地址：0x76144
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00076144(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined *puVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar9;
  uint uVar10;
  uint extraout_r3;
  uint uVar11;
  int *piVar12;
  byte *pbVar13;
  uint uVar14;
  int *piVar15;
  byte *pbVar16;
  undefined4 local_a8;
  byte *local_a4;
  uint local_a0;
  uint local_9c;
  int local_98;
  uint local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_14;

  local_a4 = (byte *)FUN_00084db4("TIME");
  if (local_a4 == (byte *)0x0) {
    local_a4 = (byte *)0xba42f;
  }
  uVar1 = FUN_000911d4(param_2,"^+vpao:f:",&local_a8,&local_a4);
  iVar4 = DAT_000d91f4;
  if ((int)(uVar1 << 0x1f) < 0) {
    local_a4 = (byte *)0xba48a;
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    local_a4 = (byte *)0xbac22;
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    pcVar6 = FUN_00080440 + 1;
    if ((uVar1 & 4) == 0) {
      pcVar6 = (code *)&DAT_00080241;
    }
    uVar2 = FUN_0009777e(local_a8,pcVar6);
  }
  else {
    uVar2 = 2;
  }
  piVar15 = (int *)(param_2 + iVar4 * 4);
  FUN_000760a8(piVar15,&local_a0);
  FUN_00080e28(uVar2,1);
  pbVar13 = local_a4;
  uVar1 = FUN_000851ec();
  uVar7 = local_a0 & 0x7f;
  if ((local_a0 & 0xffff) - 1 < 0xff) {
    pcVar3 = "Command terminated by signal %u\n";
  }
  else {
    if ((uVar7 != 0) || (uVar7 = (local_a0 & 0xffff) >> 8, (local_a0 & 0xff00) == 0))
    goto LAB_000761c4;
    pcVar3 = "Command exited with non-zero status %u\n";
  }
  FUN_0008a950(pcVar3,uVar7);
LAB_000761c4:
  uVar7 = (local_9c + local_94) * 1000 + (local_98 + local_90) / 1000;
  if (uVar7 < 10) {
    uVar14 = 1;
  }
  else {
    uVar14 = uVar7 / 10;
  }
  do {
    for (; uVar10 = (uint)*pbVar13, uVar10 != 0; pbVar13 = pbVar13 + iVar4) {
      iVar4 = FUN_0008ec00(pbVar13,&DAT_000b8ac5);
      if (iVar4 == 0) goto LAB_0007624e;
      FUN_0008a950(&DAT_000b1b9c,iVar4,pbVar13);
    }
    thunk_FUN_0008f50c(10);
    if ((local_a0 & 0xffff) - 1 < 0xff) {
      uVar10 = local_a0 & 0x7f;
    }
    else {
      uVar10 = (local_a0 & 0xffff) >> 8;
    }
    FUN_000242f0(uVar10);
    uVar10 = extraout_r3;
LAB_0007624e:
    pbVar16 = pbVar13 + 1;
    if (uVar10 != 0x25) {
      pbVar16 = pbVar13;
      goto switchD_00076260_caseD_47;
    }
    switch(pbVar13[1]) {
    case 0x43:
      puVar5 = &DAT_000b4490;
      piVar12 = piVar15;
      do {
        FUN_0008a950(puVar5,*piVar12);
        piVar12 = piVar12 + 1;
        puVar5 = &DAT_000b448f;
      } while (*piVar12 != 0);
      goto switchD_00076260_caseD_47;
    case 0x44:
      iVar4 = FUN_0009670e(uVar1,local_84);
      uVar2 = local_80;
      goto LAB_000762f6;
    case 0x45:
      uVar10 = local_14 / 1000;
      uVar8 = uVar10 / 0x3c;
      uVar9 = uVar10 % 0x3c;
      if (3599999 < local_14) {
        uVar8 = uVar10 / 0xe10;
        uVar10 = uVar10 % 0xe10;
        uVar11 = uVar9;
        goto LAB_0007632c;
      }
      uVar11 = (local_14 / 10) % 100;
LAB_00076346:
      pcVar3 = "%um %u.%02us";
      goto LAB_00076348;
    case 0x46:
      uVar10 = local_78;
      break;
    default:
      goto switchD_00076260_caseD_47;
    case 0x49:
      uVar10 = local_70;
      break;
    case 0x4b:
      uVar2 = FUN_0009670e(uVar1,local_84);
      iVar4 = FUN_0009670e(uVar1,local_80,uVar2);
      iVar4 = extraout_r2_00 + iVar4;
      uVar2 = local_88;
LAB_000762f6:
      iVar4 = FUN_0009670e(uVar1,uVar2,iVar4);
      uVar10 = (uint)(extraout_r2 + iVar4) / uVar14;
      break;
    case 0x4d:
      uVar10 = FUN_0009670e(uVar1,local_8c);
      break;
    case 0x4f:
      uVar10 = local_6c;
      break;
    case 0x50:
      if (local_14 == 0) {
        FUN_0008a950(&DAT_000b8ae8);
        goto switchD_00076260_caseD_47;
      }
      uVar10 = (uVar7 * 100) / local_14;
      pcVar3 = "%u%%";
      goto LAB_0007638a;
    case 0x52:
      uVar10 = local_7c;
      break;
    case 0x53:
      uVar9 = local_90 / 10000;
      uVar10 = local_94;
      goto LAB_000763a8;
    case 0x54:
      uVar9 = (int)local_94 % 0x3c;
      uVar10 = local_94;
      if ((int)local_94 < 0xe10) {
        iVar4 = local_90;
        uVar8 = local_94;
LAB_000763d2:
        uVar8 = (int)uVar8 / 0x3c;
        uVar11 = iVar4 / 10000;
        goto LAB_00076346;
      }
      goto LAB_000763c2;
    case 0x55:
      uVar9 = local_98 / 10000;
      uVar10 = local_9c;
      goto LAB_000763a8;
    case 0x57:
      uVar10 = local_74;
      break;
    case 0x58:
      uVar2 = local_88;
      goto LAB_0007645c;
    case 0x5a:
      uVar10 = uVar1;
      goto LAB_0007646a;
    case 99:
      uVar10 = local_58;
      break;
    case 0x65:
      uVar9 = (local_14 / 10) % 100;
      uVar10 = local_14 / 1000;
LAB_000763a8:
      FUN_0008a950("%u.%02u",uVar10,uVar9);
      goto switchD_00076260_caseD_47;
    case 0x6b:
      uVar10 = local_60;
      break;
    case 0x70:
      uVar2 = local_80;
      goto LAB_0007645c;
    case 0x72:
      uVar10 = local_64;
      break;
    case 0x73:
      uVar10 = local_68;
      break;
    case 0x74:
      uVar2 = local_84;
LAB_0007645c:
      uVar10 = FUN_0009670e(uVar1,uVar2);
      uVar10 = uVar10 / uVar14;
      break;
    case 0x75:
      uVar9 = (int)local_9c % 0x3c;
      uVar10 = local_9c;
      if ((int)local_9c < 0xe10) {
        iVar4 = local_98;
        uVar8 = local_9c;
        goto LAB_000763d2;
      }
LAB_000763c2:
      uVar8 = (int)uVar10 / 0xe10;
      uVar10 = (int)uVar10 % 0xe10;
      uVar11 = uVar9;
LAB_0007632c:
      uVar9 = uVar10 / 0x3c;
      pcVar3 = "%uh %um %02us";
LAB_00076348:
      FUN_0008a950(pcVar3,uVar8,uVar9,uVar11);
      goto switchD_00076260_caseD_47;
    case 0x77:
      uVar10 = local_5c;
      break;
    case 0x78:
      uVar10 = local_a0 >> 8 & 0xff;
LAB_0007646a:
      pcVar3 = "%u";
      goto LAB_0007638a;
    }
    pcVar3 = "%lu";
LAB_0007638a:
    FUN_0008a950(pcVar3,uVar10);
switchD_00076260_caseD_47:
    pbVar13 = pbVar16 + 1;
  } while( true );
}
