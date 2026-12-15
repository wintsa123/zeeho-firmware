// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009438、FUN_0000d1dc、FUN_00009140、FUN_0000a658、FUN_00009164，使用字符串 "(null)"，并访问全局量 DAT_0003d7a8，按多分支选择处理路径。
// 名称：FUN_000094d8
// 地址：0x94d8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000094d8(undefined4 param_1,int param_2,uint *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  uint *puVar10;
  uint *puVar11;
  int unaff_r10;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  uint local_74;
  int local_68;
  char *local_5c;
  byte local_51;
  uint *local_50;
  byte local_4c [32];
  int local_2c;

  local_50 = (uint *)0x0;
  local_2c = DAT_0003d7a8;
  local_5c = "(null)";
LAB_00009502:
  for (puVar10 = local_50;
      (local_51 = *(byte *)(param_2 + (int)puVar10), local_51 != 0 && (local_51 != 0x25));
      puVar10 = (uint *)((int)puVar10 + 1)) {
  }
  if ((int)local_50 < (int)puVar10) {
    FUN_00009438(param_1,(byte *)(param_2 + (int)local_50),(int)puVar10 - (int)local_50);
    local_50 = puVar10;
  }
  if (local_51 != 0) {
    local_74 = 0;
    bVar1 = false;
    bVar2 = false;
    local_50 = (uint *)((int)local_50 + 1);
    do {
      local_51 = *(byte *)(param_2 + (int)local_50);
      uVar5 = (uint)local_51;
      puVar10 = (uint *)((int)local_50 + 1);
      if (uVar5 == 0) {
        local_51 = 0x25;
        local_50 = puVar10;
        FUN_00009438(param_1,&local_51,1);
        break;
      }
      if (uVar5 == 0x30) {
        bVar2 = true;
      }
      else if (uVar5 == 0x2d) {
        bVar1 = true;
      }
      else {
        if ((uVar5 != 0x20) && (uVar5 != 0x2b)) goto code_r0x0000957c;
        local_74 = uVar5;
      }
      local_50 = puVar10;
    } while( true );
  }
switchD_000096ac_caseD_3:
  if (local_2c != DAT_0003d7a8) {
    FUN_0000d1dc();
  }
  return;
code_r0x0000957c:
  puVar11 = (uint *)(uVar5 - 0x30);
  if (((uint)puVar11 & 0xff) < 10) {
    iVar3 = FUN_00009140(param_2,&local_50);
    local_51 = *(byte *)(param_2 + (int)local_50);
    local_50 = (uint *)((int)local_50 + 1);
  }
  else {
    iVar3 = -1;
    local_50 = puVar10;
  }
  if (local_51 == 0x2e) {
    local_68 = FUN_00009140(param_2,&local_50);
    local_51 = *(byte *)(param_2 + (int)local_50);
    local_50 = (uint *)((int)local_50 + 1);
  }
  else {
    puVar11 = (uint *)0xffffffff;
    local_68 = -1;
  }
  if (local_51 == 0x6c) {
    if (*(byte *)(param_2 + (int)local_50) == 0x6c) {
      local_50 = (uint *)((int)local_50 + 1);
      iVar7 = 8;
    }
    else {
      iVar7 = 4;
    }
LAB_0000960c:
    local_51 = *(byte *)(param_2 + (int)local_50);
    puVar11 = (uint *)(uint)local_51;
    local_50 = (uint *)((int)local_50 + 1);
  }
  else {
    if (local_51 < 0x6d) {
      if (local_51 == 0x68) {
        if (*(byte *)(param_2 + (int)local_50) == 0x68) {
          local_50 = (uint *)((int)local_50 + 1);
          iVar7 = 1;
        }
        else {
          iVar7 = 2;
        }
        goto LAB_0000960c;
      }
    }
    else if ((local_51 == 0x74) || (local_51 == 0x7a)) {
      local_51 = *(byte *)(param_2 + (int)local_50);
      puVar11 = local_50;
      local_50 = (uint *)((int)local_50 + 1);
    }
    iVar7 = 4;
  }
  pbVar9 = (byte *)(uint)local_51;
  if (pbVar9 == (byte *)0x73) {
    pbVar9 = (byte *)*param_3;
    param_3 = param_3 + 1;
    if (pbVar9 == (byte *)0x0) {
      pbVar9 = (byte *)local_5c;
    }
LAB_0000973e:
    iVar7 = FUN_0000a658(pbVar9);
    unaff_r10 = iVar7;
    if ((local_74 == 0) && (local_68 == -1)) goto LAB_00009760;
    uVar6 = 0x188;
    pcVar8 = "sign/precision unsupported";
  }
  else {
    if (pbVar9 == (byte *)0x63) {
      uVar5 = *param_3;
      param_3 = param_3 + 1;
      local_4c[1] = 0;
      local_4c[0] = (byte)uVar5;
LAB_0000972c:
      pbVar9 = local_4c;
      goto LAB_0000973e;
    }
    if (pbVar9 == (byte *)0x70) {
      uVar5 = *param_3;
      local_4c[1] = 0x78;
      pbVar9 = (byte *)0x78;
      param_3 = param_3 + 1;
      local_4c[0] = 0x30;
      uVar6 = 0x1e;
      uVar15 = (ulonglong)uVar5;
      pbVar4 = local_4c + 2;
LAB_00009714:
      FUN_00009164(pbVar4,uVar6,(int)uVar15,(int)(uVar15 >> 0x20),pbVar9);
      goto LAB_0000972c;
    }
    if ((pbVar9 == &DAT_00000064) || (pbVar9 == (byte *)0x69)) {
      bVar13 = true;
LAB_000096a6:
      switch(iVar7) {
      case 1:
        uVar5 = (uint)(byte)*param_3;
        break;
      case 2:
        uVar5 = (uint)(ushort)*param_3;
        break;
      default:
        goto switchD_000096ac_caseD_3;
      case 4:
        uVar5 = *param_3;
        break;
      case 8:
        puVar10 = (uint *)((uint)((int)param_3 + 7) & 0xfffffff8);
        param_3 = puVar10 + 2;
        uVar5 = *puVar10;
        uVar12 = puVar10[1];
        goto LAB_000096ec;
      }
      param_3 = param_3 + 1;
      uVar12 = 0;
LAB_000096ec:
      uVar15 = CONCAT44(uVar12,uVar5);
      if (bVar13) {
        iVar7 = iVar7 * -8 + 0x40;
        uVar14 = FUN_0002fb3c(uVar5,uVar12,iVar7);
        uVar15 = FUN_0002fb20((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),iVar7);
      }
      uVar6 = 0x20;
      pbVar4 = local_4c;
      goto LAB_00009714;
    }
    if (((pbVar9 == (byte *)0x6f) || (pbVar9 == (byte *)0x75)) || (((uint)pbVar9 & 0xdf) == 0x58)) {
      bVar13 = pbVar9 == (byte *)0x6f;
      goto LAB_000096a6;
    }
    if (pbVar9 == (byte *)0x25) {
      local_4c[0] = local_51;
      local_4c[1] = 0;
      goto LAB_0000972c;
    }
    uVar6 = 0x17f;
    pcVar8 = "conversion specifier unsupported";
    param_3 = puVar11;
  }
  iVar7 = FUN_0000dc38("bionic/libc/bionic/libc_logging.cpp",uVar6,pcVar8);
LAB_00009760:
  if ((iVar7 < iVar3) && (!bVar1)) {
    if (bVar2) {
      uVar6 = 0x30;
    }
    else {
      uVar6 = 0x20;
    }
    FUN_00009484(param_1,uVar6,iVar3 - unaff_r10);
  }
  FUN_00009438(param_1,pbVar9,unaff_r10);
  if ((unaff_r10 < iVar3) && (bVar1)) {
    if (bVar2) {
      uVar6 = 0x30;
    }
    else {
      uVar6 = 0x20;
    }
    FUN_00009484(param_1,uVar6,iVar3 - unaff_r10);
  }
  goto LAB_00009502;
}
