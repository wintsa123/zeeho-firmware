// 功能：实现 sqlite3_blob_open：初始化、分配或创建对象并建立所需关联；调用 sqlite3_mutex_enter、FUN_0001d698、FUN_0001d63c、memset、FUN_0001cfe0，使用字符串 "cannot open virtual table: %s"，并访问全局量 LAB_000666c8，根据条件分支处理。
// 名称：sqlite3_blob_open
// 地址：0x66268
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_blob_open(uint param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
                      undefined4 param_5,undefined4 param_6,int param_7,int *param_8)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  short *psVar9;
  undefined4 extraout_r1;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  short *psVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined8 uVar20;
  uint *local_4c;
  int local_44;
  uint local_3c;
  int local_34;
  uint local_2c [2];

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *param_8 = 0;
  local_2c[0] = 0;
  sqlite3_mutex_enter(uVar3);
  uVar20 = FUN_0001d698(param_1,extraout_r1,0x24,0);
  puVar4 = (uint *)uVar20;
  if (puVar4 == (uint *)0x0) {
    if (*(char *)(param_1 + 0x45) == '\0') {
      local_4c = (uint *)0x0;
LAB_000666c8:
      bVar2 = false;
      local_3c = 0;
      *param_8 = (int)puVar4;
      goto LAB_000663d6;
    }
    local_3c = 0;
    bVar2 = false;
    local_4c = (uint *)0x0;
  }
  else {
    local_4c = (uint *)FUN_0001d63c(param_1,(int)((ulonglong)uVar20 >> 0x20),0x1e0,0);
    if (local_4c == (uint *)0x0) {
LAB_000666ba:
      bVar2 = false;
      local_3c = 0;
      if (*(char *)(param_1 + 0x45) == '\0') goto LAB_000666c8;
    }
    else {
      local_3c = 0;
      uVar13 = (uint)(param_7 != 0);
      local_34 = -16000000;
      local_44 = 0;
      do {
        memset(local_4c,0,0x1e0);
        *local_4c = param_1;
        FUN_0001cfe0(param_1,local_2c[0]);
        local_2c[0] = 0;
        FUN_0001f49c(param_1);
        puVar5 = (undefined4 *)FUN_0006085c(local_4c,0,param_3,param_2);
        if (puVar5 == (undefined4 *)0x0) {
LAB_0006660e:
          if (local_4c[1] != 0) {
            FUN_0001cfe0(param_1,local_2c[0]);
            local_2c[0] = local_4c[1];
            local_4c[1] = 0;
          }
          bVar2 = false;
          FUN_0001f4d0(param_1);
          local_3c = 1;
          goto LAB_000663c4;
        }
        if ((int)((uint)*(byte *)((int)puVar5 + 0x2a) << 0x1b) < 0) {
          FUN_000355e4(local_4c,"cannot open virtual table: %s",param_3);
          goto LAB_0006660e;
        }
        if ((int)((uint)*(byte *)((int)puVar5 + 0x2a) << 0x1a) < 0) {
          FUN_000355e4(local_4c,"cannot open table without rowid: %s",param_3);
          goto LAB_0006660e;
        }
        if (puVar5[3] != 0) {
          FUN_000355e4(local_4c,"cannot open view: %s",param_3);
          goto LAB_0006660e;
        }
        iVar16 = *(int *)(param_1 + 0x10);
        iVar10 = puVar5[0x10];
        puVar4[8] = (uint)puVar5;
        iVar6 = local_34;
        if (iVar10 != 0) {
          iVar6 = FUN_00020c88(param_1);
          iVar6 = iVar6 << 4;
        }
        uVar19 = (uint)*(short *)((int)puVar5 + 0x22);
        puVar4[7] = *(uint *)(iVar16 + iVar6);
        if (0 < (int)uVar19) {
          uVar17 = 0;
          do {
            pbVar11 = *(byte **)(puVar5[1] + uVar17 * 0x10);
            uVar14 = (uint)*pbVar11;
            if ((&DAT_000842d0)[uVar14] == (&DAT_000842d0)[*param_4]) {
              pbVar7 = param_4;
              do {
                if (uVar14 == 0) goto joined_r0x0006642e;
                pbVar11 = pbVar11 + 1;
                uVar14 = (uint)*pbVar11;
                pbVar7 = pbVar7 + 1;
              } while ((&DAT_000842d0)[uVar14] == (&DAT_000842d0)[*pbVar7]);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 != uVar19);
LAB_000663a0:
          FUN_0001cfe0(param_1,local_2c[0]);
          pcVar12 = "no such column: \"%s\"";
LAB_000663b0:
          bVar2 = false;
          local_2c[0] = FUN_0003c380(param_1,pcVar12,param_4);
          local_3c = 1;
          FUN_0001f4d0(param_1);
          goto LAB_000663c4;
        }
        if (uVar19 == 0) goto LAB_000663a0;
        uVar17 = 0;
joined_r0x0006642e:
        if (param_7 != 0) {
          pcVar12 = (char *)0x0;
          if ((*(uint *)(param_1 + 0x18) & 0x80000) == 0) {
            iVar6 = puVar5[2];
            if (iVar6 != 0) goto LAB_00066568;
            goto LAB_00066432;
          }
          iVar6 = puVar5[4];
          if (iVar6 == 0) {
            iVar6 = puVar5[2];
            pcVar12 = (char *)0x0;
            if (iVar6 == 0) goto LAB_00066432;
LAB_00066568:
            do {
              if (*(ushort *)(iVar6 + 0x32) != 0) {
                psVar15 = (short *)(*(int *)(iVar6 + 4) + -2);
                psVar9 = psVar15 + *(ushort *)(iVar6 + 0x32);
                do {
                  psVar15 = psVar15 + 1;
                  if ((int)*psVar15 == 0xfffffffe || (int)*psVar15 == uVar17) {
                    pcVar12 = "indexed";
                  }
                } while (psVar15 != psVar9);
              }
              iVar6 = *(int *)(iVar6 + 0x14);
            } while (iVar6 != 0);
            if ((byte *)pcVar12 == (byte *)0x0) goto LAB_00066432;
          }
          else {
            do {
              if (0 < *(int *)(iVar6 + 0x14)) {
                iVar10 = 0;
                do {
                  iVar16 = iVar10 * 8;
                  iVar10 = iVar10 + 1;
                  if (*(uint *)(iVar6 + 0x24 + iVar16) == uVar17) {
                    pcVar12 = "foreign key";
                  }
                } while (iVar10 != *(int *)(iVar6 + 0x14));
              }
              iVar6 = *(int *)(iVar6 + 4);
            } while (iVar6 != 0);
            iVar6 = puVar5[2];
            if (iVar6 != 0) goto LAB_00066568;
            if ((byte *)pcVar12 == (byte *)0x0) goto LAB_00066432;
          }
          param_4 = (byte *)pcVar12;
          FUN_0001cfe0(param_1,local_2c[0]);
          pcVar12 = "cannot open %s column for writing";
          goto LAB_000663b0;
        }
LAB_00066432:
        piVar8 = (int *)FUN_0001d9e4(local_4c);
        puVar4[5] = (uint)piVar8;
        if (piVar8 != (int *)0x0) {
          puVar18 = (undefined4 *)puVar5[0x10];
          if (puVar18 == (undefined4 *)0x0) {
            uVar14 = 0xfff0bdc0;
            uVar19 = 0;
          }
          else {
            uVar14 = FUN_00020c88(param_1,puVar18);
            uVar19 = 1 << (uVar14 & 0xff);
          }
          FUN_0002d008(piVar8,2,uVar14,uVar13,*puVar18,puVar18[1]);
          if (0 < piVar8[0x22]) {
            *(undefined1 *)(piVar8[0x22] * 0x14 + piVar8[0x16] + -0x11) = 1;
          }
          iVar6 = FUN_0002df1c(piVar8,9,&DAT_00085a9c);
          piVar8[0x25] = piVar8[0x25] | uVar19;
          if ((uVar14 != 1) &&
             (*(char *)(*(int *)(*(int *)(*piVar8 + 0x10) + uVar14 * 0x10 + 4) + 9) != '\0')) {
            piVar8[0x26] = piVar8[0x26] | uVar19;
          }
          if (*(char *)(param_1 + 0x45) == '\0') {
            uVar3 = puVar5[7];
            *(uint *)(iVar6 + 0xc) = uVar13;
            *(uint *)(iVar6 + 4) = uVar14;
            *(undefined4 *)(iVar6 + 8) = uVar3;
            FUN_000274a4(piVar8,1,*puVar5);
            if (*(char *)(param_1 + 0x45) == '\0') {
              if (param_7 != 0) {
                *(undefined1 *)(iVar6 + 0x14) = 0x69;
              }
              uVar3 = puVar5[7];
              *(undefined1 *)(iVar6 + 0x15) = 0xf2;
              sVar1 = *(short *)((int)puVar5 + 0x22);
              *(undefined4 *)(iVar6 + 0x1c) = uVar3;
              *(uint *)(iVar6 + 0x20) = uVar14;
              *(int *)(iVar6 + 0x58) = (int)sVar1;
              *(int *)(iVar6 + 0x24) = sVar1 + 1;
              *(undefined2 *)(local_4c + 100) = 1;
              local_4c[0xb] = 1;
              local_4c[10] = 1;
              FUN_0001fb80(piVar8);
            }
          }
        }
        puVar4[3] = uVar17;
        *puVar4 = uVar13;
        puVar4[6] = param_1;
        FUN_0001f4d0(param_1);
        if (*(char *)(param_1 + 0x45) != '\0') {
          if (local_3c != 0) goto LAB_00066538;
          bVar2 = false;
          goto LAB_000663c4;
        }
        local_44 = local_44 + 1;
        sqlite3_bind_int64(puVar4[5],1,param_5,param_6);
        local_3c = 0x11;
        uVar19 = FUN_0005fb08(puVar4,0x11,param_5,param_6,local_2c);
      } while (local_44 != 0x32 && uVar19 == 0x11);
      local_3c = uVar19;
      if (uVar19 == 0) goto LAB_000666ba;
LAB_00066538:
      bVar2 = local_3c == 0xc0a;
    }
LAB_000663c4:
    if (puVar4[5] != 0) {
      FUN_00056884();
    }
  }
  FUN_0001cfe0(param_1,puVar4);
LAB_000663d6:
  pcVar12 = (char *)0x0;
  if (local_2c[0] != 0) {
    pcVar12 = "%s";
  }
  FUN_00034e6c(param_1,local_3c,pcVar12);
  FUN_0001cfe0(param_1,local_2c[0]);
  if (local_4c != (uint *)0x0) {
    FUN_00025d28(local_4c);
  }
  FUN_0001cfe0(param_1,local_4c);
  if (*(char *)(param_1 + 0x45) != '\0') {
    bVar2 = true;
  }
  if (bVar2) {
    local_3c = FUN_00027830(param_1);
  }
  else {
    local_3c = local_3c & *(uint *)(param_1 + 0x38);
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return local_3c;
}
