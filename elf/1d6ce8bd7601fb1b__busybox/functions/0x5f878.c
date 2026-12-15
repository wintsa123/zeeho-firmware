// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ed02、FUN_00025210、FUN_00084db4、FUN_000911d4、FUN_0008b864，使用字符串 "PRINTER"，并访问全局量 DAT_000a750b，根据条件分支处理。
// 名称：FUN_0005f878
// 地址：0x5f878
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f878(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 extraout_r1;
  uint uVar11;
  undefined1 *puVar12;
  int *piVar13;
  uint uVar14;
  longlong lVar15;
  undefined1 *local_b8;
  char *local_b4;
  undefined1 *local_b0;
  int local_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [48];
  undefined8 local_68;

  local_b0 = &DAT_000a750b;
  FUN_0009ed02();
  puVar1 = (undefined4 *)FUN_00025210();
  local_b8 = (undefined1 *)*puVar1;
  local_b4 = (char *)FUN_00084db4("PRINTER");
  if (local_b4 == (char *)0x0) {
    local_b4 = "lp";
  }
  pcVar10 = "P:U:VhC:J:m";
  if (*(char *)(DAT_000d9a58 + 2) != 'r') {
    pcVar10 = "P:U:sdf";
  }
  uVar2 = FUN_000911d4(param_2,pcVar10,&local_b4,&local_b8,&local_b0,&local_ac);
  iVar9 = DAT_000d91f4;
  puVar3 = (undefined1 *)FUN_0008b864(local_b4,0x40);
  if (puVar3 == (undefined1 *)0x0) {
    pcVar10 = "localhost";
  }
  else {
    pcVar10 = puVar3 + 1;
    *puVar3 = 0;
  }
  piVar13 = (int *)(param_2 + iVar9 * 4);
  uVar4 = FUN_0009082e(pcVar10,0x203);
  if (*(char *)(DAT_000d9a58 + 2) == 'q') {
    if (((int)(uVar2 << 0x1b) < 0) || (-1 < (int)(uVar2 << 0x1c))) {
      FUN_0009c602(uVar4,"%c%s\n");
      FUN_000977d8(uVar4,1);
    }
    else {
      piVar13 = piVar13 + -1;
      FUN_0009c602(uVar4,&DAT_000b27aa,local_b4,local_b8);
      while (piVar13 = piVar13 + 1, *piVar13 != 0) {
        FUN_0009c602(uVar4,&DAT_000b448f);
      }
      thunk_FUN_0008f50c(10);
    }
  }
  else {
    uVar11 = uVar2 & 4;
    if (uVar11 != 0) {
      FUN_000974ac("connected to server");
    }
    iVar5 = FUN_0009ecdc();
    uVar6 = FUN_0001c18c();
    if (*(int *)(param_2 + iVar9 * 4) == 0) {
      piVar13 = piVar13 + -1;
      *piVar13 = (int)&LAB_000a7d80_1;
    }
    uVar14 = iVar5 % 1000;
    FUN_0009c602(uVar4,&DAT_000b27cb,local_b4);
    FUN_0005f804(uVar4,"setting queue");
    do {
      pcVar10 = (char *)*piVar13;
      if ((*pcVar10 == '-') && (pcVar10[1] == '\0')) {
        FUN_0008b908(auStack_a8,"/tmp/lprXXXXXX");
        uVar7 = FUN_00080d98(auStack_a8);
        FUN_000977d8(0,uVar7);
        FUN_00080db4(uVar7,extraout_r1,0,0,0);
        *piVar13 = (int)"standard input";
      }
      else {
        uVar7 = FUN_0009777e(pcVar10,0);
      }
      local_68 = 0;
      FUN_0008a2ac(uVar7,auStack_98);
      if (local_68._4_4_ == 0 && (int)local_68 == 0) {
        FUN_000974ac("nothing to print");
      }
      else {
        uVar8 = FUN_000974ee("fA%03u%s",uVar14,uVar6);
        if ((int)(uVar2 << 0x1a) < 0) {
          iVar9 = local_ac;
        }
        else {
          iVar9 = *piVar13;
        }
        puVar3 = local_b8;
        if ((uVar2 & 8) == 0) {
          puVar3 = &DAT_000a750b;
        }
        puVar12 = &DAT_000a750b;
        if ((uVar2 & 0x40) != 0) {
          puVar12 = local_b8;
        }
        iVar5 = FUN_000974ee("H%.32s\nP%.32s\nC%.32s\nJ%.99s\nL%.32s\nM%.32s\nld%.31s\n",uVar6,
                             local_b8,local_b0,iVar9,puVar3,puVar12,uVar8);
        iVar9 = iVar5;
        while (iVar9 = FUN_0008b864(iVar9,10), iVar9 != 0) {
          if ((*(char *)(iVar9 + 1) == '\0') || (*(char *)(iVar9 + 2) != '\n')) {
            iVar9 = iVar9 + 1;
          }
          else {
            FUN_00090798(iVar9,iVar9 + 2);
          }
        }
        if (uVar11 != 0) {
          FUN_000974ac("sending control file");
        }
        iVar9 = FUN_0008b934(iVar5);
        FUN_0009c602(uVar4,&DAT_000b284f,iVar9,uVar8);
        FUN_0005f804(uVar4,"sending control file");
        FUN_000971dc(uVar4,iVar5,iVar9 + 1);
        FUN_0005f804(uVar4,"sending control file");
        if (uVar11 != 0) {
          FUN_000974ac("sending data file");
        }
        FUN_0009c602(uVar4,&DAT_000b286a,(int)local_68,local_68._4_4_,uVar8);
        FUN_0005f804(uVar4,"sending data file");
        if (((int)local_68 != 0 || local_68._4_4_ != 0) &&
           (lVar15 = FUN_00080ed8(uVar7,uVar4), lVar15 != local_68)) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("local file changed size?!");
        }
        FUN_0009f062(uVar4,&DAT_000a750b,1);
        FUN_0005f804(uVar4,"sending data file");
        if ((char *)*piVar13 == "standard input") {
          FUN_0009f054(auStack_a8);
        }
        FUN_0009ea74(uVar4);
        FUN_0008603c(uVar8);
        FUN_0008603c(iVar5);
        if (uVar11 != 0) {
          FUN_000974ac("job accepted");
        }
        uVar14 = (uVar14 + 1) % 1000;
      }
      piVar13 = piVar13 + 1;
    } while (*piVar13 != 0);
  }
  return 0;
}
