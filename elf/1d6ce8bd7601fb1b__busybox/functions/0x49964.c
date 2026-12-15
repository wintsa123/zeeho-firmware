// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911d4、FUN_0001b400、FUN_0009777e、FUN_00097766，使用字符串 "/dev/input/event"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00049964
// 地址：0x49964
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00049964(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined *unaff_r10;
  int iVar13;
  int iVar14;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char *local_a8;
  char *local_a4;
  undefined *local_a0;
  char *local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;

  piVar10 = (int *)&DAT_000d9a80;
  local_a0 = &DAT_000af710;
  local_a4 = "/dev/input/event";
  local_a8 = "/var/log/acpid.log";
  local_ac = "/etc/acpid.conf";
  local_b0 = "/etc/acpi.map";
  local_b4 = "/var/run/acpid.pid";
  DAT_000d9a80 = (undefined4 *)FUN_000976be(0x10);
  uVar2 = FUN_000911d4(param_2,"^c:de:fl:a:M:p:g:m:s:S:v",&local_a0,&local_a4,&local_a8,&local_ac,
                       &local_b0,&local_b4,0,0,0,0);
  if (-1 < (int)(uVar2 << 0x1c)) {
    FUN_0001b400(4);
  }
  if (-1 < (int)(uVar2 << 0x1e)) {
    uVar3 = FUN_0009777e(local_a8,0x441);
    FUN_00097766(uVar3,1);
    FUN_00080e28(1,2);
    FUN_000869d8(DAT_000d9a58,1,0x18);
    DAT_000d91b0 = 3;
  }
  iVar4 = FUN_00090b98(local_ac,FUN_000804c4 + 1);
  puVar8 = DAT_000d9a80;
  if (iVar4 == 0) {
    *DAT_000d9a80 = &PTR_DAT_000a38c0;
    puVar8[1] = 2;
    goto LAB_00049a1a;
  }
  unaff_r10 = &DAT_000aa7bc;
  uVar3 = 0x470202;
  do {
    iVar5 = FUN_0001d8e8(iVar4,&local_90,uVar3,unaff_r10);
    if (iVar5 == 0) {
      FUN_00090b6e(iVar4);
LAB_00049a1a:
      iVar4 = FUN_00090b98(local_b0,FUN_000804c4 + 1);
      if (iVar4 == 0) {
        iVar4 = *piVar10;
        *(undefined **)(iVar4 + 8) = &DAT_000a38d0;
        *(undefined4 *)(iVar4 + 0xc) = 3;
      }
      else {
        unaff_r10 = &DAT_000aa7bc;
        while (iVar5 = FUN_0001d8e8(iVar4,&local_90,0x470606,&DAT_000aa7bc), iVar5 != 0) {
          iVar7 = *piVar10;
          iVar5 = FUN_0009012e(*(undefined4 *)(iVar7 + 8),0x1801,*(undefined4 *)(iVar7 + 0xc));
          iVar13 = *(int *)(iVar7 + 0xc);
          *(int *)(iVar7 + 8) = iVar5;
          uVar3 = FUN_00097514(local_90);
          *(undefined4 *)(iVar5 + iVar13 * 0x18) = uVar3;
          uVar1 = FUN_0009030a(local_8c,0x10);
          iVar14 = *(int *)(iVar7 + 0xc) * 0x18 + *(int *)(iVar7 + 8);
          *(undefined2 *)(iVar14 + 4) = uVar1;
          uVar3 = FUN_00097514(local_88);
          iVar5 = *(int *)(iVar7 + 8);
          iVar13 = *(int *)(iVar7 + 0xc);
          *(undefined4 *)(iVar14 + 8) = uVar3;
          uVar1 = FUN_000902f0(local_84);
          *(undefined2 *)(iVar13 * 0x18 + iVar5 + 0xc) = uVar1;
          uVar3 = FUN_00090300(local_80);
          iVar13 = *(int *)(iVar7 + 0xc) * 0x18 + *(int *)(iVar7 + 8);
          *(undefined4 *)(iVar13 + 0x10) = uVar3;
          uVar3 = FUN_00097514(local_7c);
          iVar5 = *(int *)(iVar7 + 0xc);
          *(undefined4 *)(iVar13 + 0x14) = uVar3;
          *(int *)(iVar7 + 0xc) = iVar5 + 1;
        }
        FUN_00090b6e(iVar4);
      }
      puVar8 = (undefined4 *)0x0;
      FUN_00080d34(local_a0);
      uVar3 = 1;
      FUN_00097078(0x20000,1);
      iVar5 = 0;
      if ((uVar2 & 4) == 0) {
        pcVar12 = "%s%u";
      }
      else {
        pcVar12 = "%s";
      }
      while( true ) {
        iVar4 = FUN_000974ee(pcVar12,local_a4,iVar5);
        uVar2 = FUN_00085074(iVar4,0x800);
        if ((int)uVar2 < 0) break;
        FUN_0008603c(iVar4);
        puVar8 = (undefined4 *)FUN_0009012e(puVar8,0x801,iVar5);
        puVar8[iVar5 * 2] = uVar2;
        *(undefined2 *)(puVar8 + iVar5 * 2 + 1) = 1;
        iVar5 = iVar5 + 1;
      }
      if (iVar5 != 0) break;
      FUN_00080ec8(iVar4);
      piVar10 = (int *)0x0;
    }
    piVar9 = (int *)*piVar10;
    iVar5 = FUN_0009012e(*piVar9,0x801,piVar9[1]);
    *piVar9 = iVar5;
    iVar13 = piVar9[1];
    uVar6 = FUN_00097514(local_90);
    *(undefined4 *)(iVar5 + iVar13 * 8) = uVar6;
    iVar13 = *piVar9;
    iVar5 = piVar9[1];
    uVar6 = FUN_00097514(local_8c);
    iVar7 = piVar9[1];
    *(undefined4 *)(iVar13 + iVar5 * 8 + 4) = uVar6;
    piVar9[1] = iVar7 + 1;
  } while( true );
  FUN_0001d728(local_b4);
LAB_00049b92:
  do {
    iVar4 = FUN_0001c150(puVar8,iVar5,0xffffffff);
    if (iVar4 < 1) {
      if (DAT_000d9a90 != 0) {
        FUN_0009f054(local_b4);
      }
      return 0;
    }
    iVar4 = 0;
    puVar11 = puVar8;
LAB_00049c2a:
    if (iVar5 == iVar4) goto LAB_00049b92;
    if ((int)*(short *)((int)puVar11 + 6) << 0x1f < 0) {
      if ((DAT_000d9a98 & 4) == 0) {
        iVar13 = FUN_00097188(puVar8[iVar4 * 2],&local_90,0x10);
        if ((iVar13 != 0x10) || (1 < local_84)) goto LAB_00049c26;
        iVar13 = FUN_000498d4(&local_90,0);
      }
      else {
        iVar7 = FUN_0001c704(puVar8[iVar4 * 2],0);
        iVar13 = FUN_0008b934();
        if (-1 < iVar13 + -9) {
          *(undefined1 *)(iVar7 + iVar13 + -9) = 0;
        }
        iVar13 = FUN_000498d4(0,iVar7);
        FUN_0008603c(iVar7);
      }
      if (iVar13 != 0) {
        uVar3 = FUN_000974ee(&DAT_000af774,iVar13);
        local_94 = 0;
        local_9c = "run-parts";
        uStack_98 = uVar3;
        FUN_000974ac("%s",iVar13);
        iVar7 = FUN_0009c2f6(iVar13,&local_90);
        if (iVar7 == 0) {
          if ((local_80 & 0x4000) == 0) {
            iVar13 = 4;
          }
          else {
            iVar13 = 0;
          }
          FUN_0009034a((int)&local_9c + iVar13);
        }
        else {
          FUN_00081074(iVar13);
        }
        FUN_0008603c(uVar3);
      }
LAB_00049c26:
      iVar4 = iVar4 + 1;
      puVar11 = puVar11 + 2;
      goto LAB_00049c2a;
    }
    if (*(short *)((int)puVar11 + 6) == 0) goto LAB_00049c26;
    iVar5 = iVar5 + -1;
    FUN_0009ea74(*puVar11);
    for (; iVar4 < iVar5; iVar4 = iVar4 + 1) {
      puVar8[iVar4 * 2] = puVar8[iVar4 * 2 + 2];
    }
  } while( true );
}
