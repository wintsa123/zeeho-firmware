// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_00097188、FUN_0009905c、FUN_00080e00、FUN_0008603c，使用字符串 "%s: %s"，并访问全局量 LAB_0003b95c，根据条件分支处理。
// 名称：FUN_0003b89c
// 地址：0x3b89c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b89c(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char *local_48;
  char *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 auStack_34 [4];

  uVar14 = 0;
  pcVar1 = (char *)FUN_000976be(0x40000);
  uVar15 = 1;
  pcVar2 = (char *)FUN_000976be(0x44043);
  if (*(char *)(param_1 + 6) == '\x01') {
    uVar3 = 0x10000;
  }
  else {
    uVar3 = 0x20000;
  }
  uVar3 = FUN_000976be(uVar3);
  do {
    pcVar4 = (char *)FUN_00097188(0,pcVar1,0x40000);
    if ((int)pcVar4 < 1) {
      local_40 = 0;
      local_40 = FUN_0009905c();
      FUN_00080e00(1,&local_40,4);
      FUN_0008603c(uVar3);
      FUN_0008603c(pcVar1);
      FUN_0008603c(pcVar2);
      return 1;
    }
    local_40 = FUN_0009905c();
    iVar9 = *(int *)(param_1 + 8);
    if (iVar9 << 0x1f < 0) {
      uVar15 = FUN_00092eb0(1,pcVar1,pcVar4);
    }
    if (iVar9 << 0x17 < 0) {
      uVar14 = FUN_000382bc(0,pcVar1,pcVar4);
    }
    pcVar5 = pcVar4;
    pcVar10 = pcVar2;
    if (*(char *)(param_1 + 6) == '\x01') {
      if (0xd < (int)pcVar4) {
        pcVar5 = (char *)FUN_000923b8(pcVar1,pcVar4,pcVar2,&local_48,uVar3);
        pcVar10 = pcVar2 + (int)local_48;
        if (pcVar5 == (char *)0x0) goto LAB_0003b95c;
      }
      pcVar8 = pcVar10 + 1;
      if (pcVar2 == pcVar10) {
        if ((char *)0xee < pcVar5) goto LAB_0003b9b2;
        *pcVar2 = (byte)pcVar5 + 0x11;
        pcVar10 = pcVar8;
      }
      else if (pcVar5 < (char *)0x4) {
        pcVar10[-2] = pcVar10[-2] | (byte)pcVar5;
      }
      else {
LAB_0003b9b2:
        if (pcVar5 < (char *)0x13) {
          pcVar7 = pcVar5 + -3;
        }
        else {
          *pcVar10 = '\0';
          pcVar10 = pcVar8;
          for (pcVar7 = pcVar5 + -0x12; pcVar8 = pcVar10 + 1, (char *)0xff < pcVar7;
              pcVar7 = pcVar7 + -0xff) {
            *pcVar10 = '\0';
            pcVar10 = pcVar8;
          }
        }
        *pcVar10 = (char)pcVar7;
        pcVar10 = pcVar8;
      }
      pcVar8 = pcVar10 + -1;
      pcVar7 = pcVar1 + ((int)pcVar4 - (int)pcVar5);
      do {
        pcVar11 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar11;
      } while (pcVar11 != pcVar1 + (int)pcVar4);
LAB_0003b95a:
      pcVar10 = pcVar10 + (int)pcVar5;
    }
    else {
      if ((int)pcVar4 < 0xe) {
LAB_0003b9f2:
        pcVar8 = pcVar10 + 1;
        if (pcVar2 == pcVar10) {
          if ((char *)0xee < pcVar5) goto LAB_0003ba34;
          *pcVar2 = (byte)pcVar5 + 0x11;
          pcVar10 = pcVar8;
        }
        else if (pcVar5 < (char *)0x4) {
          pcVar10[-2] = pcVar10[-2] | (byte)pcVar5;
        }
        else {
LAB_0003ba34:
          if (pcVar5 < (char *)0x13) {
            pcVar7 = pcVar5 + -3;
          }
          else {
            *pcVar10 = '\0';
            pcVar10 = pcVar8;
            for (pcVar7 = pcVar5 + -0x12; pcVar8 = pcVar10 + 1, (char *)0xff < pcVar7;
                pcVar7 = pcVar7 + -0xff) {
              *pcVar10 = '\0';
              pcVar10 = pcVar8;
            }
          }
          *pcVar10 = (char)pcVar7;
          pcVar10 = pcVar8;
        }
        pcVar8 = pcVar10 + -1;
        pcVar7 = pcVar1 + ((int)pcVar4 - (int)pcVar5);
        do {
          pcVar11 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar11;
        } while (pcVar11 != pcVar1 + (int)pcVar4);
        goto LAB_0003b95a;
      }
      pcVar5 = (char *)FUN_00092140(pcVar1,pcVar4,pcVar2,&local_48,uVar3);
      pcVar10 = pcVar2 + (int)local_48;
      if (pcVar5 != (char *)0x0) goto LAB_0003b9f2;
    }
LAB_0003b95c:
    pcVar10[1] = '\0';
    *pcVar10 = '\x11';
    pcVar10[2] = '\0';
    local_48 = pcVar10 + (3 - (int)pcVar2);
    if (local_48 < pcVar4) {
      if (*(char *)(param_1 + 6) == '\x03') {
        local_44 = pcVar4;
        iVar9 = FUN_000377a8(pcVar2,local_48,pcVar1,&local_44);
        if ((iVar9 != 0) || (local_44 != pcVar4)) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("%s: %s","internal error","optimization");
        }
      }
      pcVar5 = local_48;
    }
    else {
      pcVar5 = pcVar4;
    }
    local_3c = FUN_0009905c(pcVar5);
    if (*(int *)(param_1 + 8) << 0x1f < 0) {
      local_38 = FUN_0009905c(uVar15);
      puVar12 = auStack_34;
    }
    else {
      puVar12 = &local_38;
    }
    puVar13 = puVar12;
    if (*(int *)(param_1 + 8) << 0x17 < 0) {
      uVar6 = FUN_0009905c(uVar14);
      puVar13 = puVar12 + 1;
      *puVar12 = uVar6;
    }
    if (local_48 < pcVar4) {
      puVar12 = puVar13;
      if (*(int *)(param_1 + 8) << 0x1e < 0) {
        FUN_00092eb0(1,pcVar2);
        uVar6 = FUN_0009905c();
        puVar12 = puVar13 + 1;
        *puVar13 = uVar6;
      }
      puVar13 = puVar12;
      if (*(int *)(param_1 + 8) << 0x16 < 0) {
        FUN_000382bc(0,pcVar2,local_48);
        uVar6 = FUN_0009905c();
        puVar13 = puVar12 + 1;
        *puVar12 = uVar6;
      }
    }
    FUN_00080e00(1,&local_40,(int)puVar13 - (int)&local_40);
    if (local_48 < pcVar4) {
      pcVar5 = pcVar2;
      pcVar4 = local_48;
    }
    else {
      pcVar5 = pcVar1;
    }
    FUN_00080e00(1,pcVar5,pcVar4);
  } while( true );
}
