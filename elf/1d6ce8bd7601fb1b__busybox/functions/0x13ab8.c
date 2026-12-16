// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a02、FUN_00080d04、FUN_00097786、FUN_0008f540、FUN_00087564，使用字符串 "addbr"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_00013ab8
// 地址：0x13ab8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00013ab8(undefined4 param_1,int param_2)

{
  ulonglong uVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  bool bVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  uint in_fpscr;
  double dVar19;
  double dVar20;
  int *local_1d4;
  uint local_1c8;
  int *local_1c4;
  int *local_1c0;
  undefined4 local_1bc;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  uint *local_188;
  undefined1 auStack_178 [8];
  undefined1 auStack_170 [39];
  char local_149;
  int aiStack_130 [32];
  int local_b0 [33];

  piVar16 = (int *)(param_2 + 4);
  do {
    if (*piVar16 == 0) {
      return 0;
    }
    local_188 = &local_1c8;
    uVar4 = FUN_00097a02("addbr");
    if (uVar4 == 0xffffffff) {
      local_b0[0] = *piVar16;
      pcVar8 = DAT_000d9a58;
      goto LAB_00013aee;
    }
    uVar5 = FUN_00080d04(2,1,0);
    if (uVar4 == 0xc) {
      local_1c8 = 1;
      local_1c0 = (int *)0x20;
      local_1bc = 0;
      local_1c4 = local_b0;
      iVar6 = FUN_00097786(uVar5,0x8940,&local_1c8,&LAB_000b7e22_1);
      FUN_0008f540("bridge name\tbridge id\t\tSTP enabled\tinterfaces");
      local_1d4 = local_b0;
      for (iVar17 = 0; iVar17 < iVar6; iVar17 = iVar17 + 1) {
        iVar7 = FUN_00087564(*local_1d4,auStack_1b8);
        if (iVar7 == 0) {
          pcVar8 = "can\'t get bridge name for index %d";
          iVar7 = iVar17;
          goto LAB_00013b5a;
        }
        FUN_000973fc(auStack_198,auStack_1b8);
        local_1c8 = 6;
        iVar7 = 0;
        local_1c0 = (int *)0x0;
        local_1bc = 0;
        local_1c4 = (int *)auStack_178;
        FUN_00097786(uVar5,0x89f0,auStack_198,"SIOCDEVPRIVATE");
        FUN_0008a950(&DAT_000b7e7e,auStack_1b8);
        puVar9 = auStack_170;
        do {
          FUN_0008a950("%02x",*puVar9);
          if (iVar7 == 1) {
            thunk_FUN_0008f50c(0x2e);
          }
          iVar7 = iVar7 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar7 != 8);
        iVar7 = 0;
        if (local_149 == '\0') {
          puVar9 = &LAB_000b7e1e_1;
        }
        else {
          puVar9 = &LAB_000b7e1a;
        }
        FUN_0008a950(puVar9);
        local_1c8 = 7;
        local_1c0 = (int *)0x20;
        local_1bc = 0;
        local_1c4 = aiStack_130;
        FUN_00097786(uVar5,0x89f0,auStack_198,"SIOCDEVPRIVATE");
        bVar14 = false;
        piVar18 = aiStack_130;
        do {
          if (*piVar18 != 0) {
            iVar10 = FUN_00087564(*piVar18,auStack_1a8);
            if (iVar10 == 0) {
              pcVar8 = "can\'t get interface name for index %d";
              goto LAB_00013b5a;
            }
            if (bVar14) {
              FUN_0008a950(&DAT_000b7ea9);
            }
            FUN_0008a950(&LAB_000b7eae_1,auStack_1a8);
            bVar14 = true;
          }
          iVar7 = iVar7 + 1;
          piVar18 = piVar18 + 1;
        } while (iVar7 != 0x20);
        if (!bVar14) {
          thunk_FUN_0008f50c(10);
        }
        local_1d4 = local_1d4 + 1;
      }
      piVar16 = piVar16 + 1;
    }
    else {
      iVar6 = piVar16[1];
      uVar11 = uVar5;
      if (iVar6 != 0) goto LAB_00013c3e;
      do {
        uVar11 = FUN_000812cc();
LAB_00013c3e:
        piVar18 = piVar16 + 2;
        if (uVar4 < 2) {
          uVar13 = 0x89a1;
          if (uVar4 == 0) {
            uVar13 = 0x89a0;
          }
          FUN_0009747a(uVar11,uVar13,iVar6,&LAB_000b7eb4_1,iVar6);
          piVar16 = piVar18;
          goto LAB_00013b3c;
        }
      } while (piVar16[2] == 0);
      FUN_000973fc(auStack_198,iVar6);
      if (uVar4 - 2 < 2) {
        iVar7 = piVar16[2];
        local_188 = (uint *)FUN_000875c0(iVar7);
        if (local_188 == (uint *)0x0) {
          pcVar8 = "iface %s";
          local_188 = (uint *)0x0;
LAB_00013b5a:
                    /* WARNING: Subroutine does not return */
          FUN_00097726(pcVar8,iVar7);
        }
        uVar11 = 0x89a3;
        if (uVar4 == 2) {
          uVar11 = 0x89a2;
        }
        FUN_0009747a(uVar5,uVar11,auStack_198,&LAB_000b7eb4_1,iVar6);
      }
      else {
        if (uVar4 == 4) {
          uVar4 = FUN_00097a02(&DAT_000b874a,piVar16[2]);
          if ((int)uVar4 < 0) {
            local_b0[0] = piVar16[2];
            pcVar8 = DAT_000d9a58;
LAB_00013aee:
                    /* WARNING: Subroutine does not return */
            FUN_000974c8("invalid argument \'%s\' to \'%s\'",local_b0[0],pcVar8);
          }
          local_1c4 = (int *)(uVar4 >> 2);
          local_1c8 = 0xe;
LAB_00013cc8:
          local_1c0 = (int *)0x0;
LAB_00013cce:
          local_1bc = 0;
        }
        else {
          if (uVar4 - 5 < 4) {
            iVar6 = piVar16[2];
            bVar2 = (&DAT_000b875c)[uVar4];
            dVar19 = (double)FUN_0009d8f8(iVar6,local_b0);
            if (iVar6 == local_b0[0]) {
              pcVar8 = "timespec";
              goto LAB_00013aee;
            }
            dVar20 = (double)VectorSignedToFloat((int)(longlong)dVar19,(byte)(in_fpscr >> 0x16) & 3)
            ;
            uVar1 = (ulonglong)((dVar19 - dVar20) * 1000000.0);
            lVar3 = (longlong)(int)(longlong)dVar19 * 1000000 +
                    ((longlong)((int)uVar1 >> 0x1f) << 0x20 | uVar1 & 0xffffffff);
            local_1c8 = (uint)bVar2;
            local_1c4 = (int *)FUN_0008f66c((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),10000,0);
            goto LAB_00013cc8;
          }
          if (uVar4 - 9 < 3) {
            if (uVar4 == 0xb) {
              piVar12 = (int *)0xffffffff;
            }
            else {
              piVar18 = piVar16 + 3;
              piVar12 = (int *)FUN_000875c0(piVar16[2]);
              if (piVar12 == (int *)0x0) {
                pcVar8 = "port";
                local_b0[0] = piVar16[3];
                goto LAB_00013aee;
              }
              FUN_0008b6e8(aiStack_130,0,0x80);
              local_1c8 = 7;
              local_1c0 = (int *)0x20;
              local_1bc = 0;
              local_1c4 = aiStack_130;
              FUN_00097786(uVar5,0x89f0,auStack_198,"SIOCDEVPRIVATE");
              piVar15 = (int *)0x0;
              piVar16 = aiStack_130;
              do {
                if ((int *)*piVar16 == piVar12) {
                  piVar12 = piVar15;
                  break;
                }
                piVar15 = (int *)((int)piVar15 + 1);
                piVar16 = piVar16 + 1;
              } while (piVar15 != (int *)0x20);
            }
            local_1c0 = (int *)FUN_00090300(*piVar18);
            if (uVar4 == 0xb) {
              piVar12 = local_1c0;
              local_1c0 = (int *)0x0;
            }
            local_1c8 = (uint)(byte)(&DAT_000b875c)[uVar4];
            local_1c4 = piVar12;
            goto LAB_00013cce;
          }
        }
        FUN_00097786(uVar5,0x89f0,auStack_198,"SIOCDEVPRIVATE");
      }
      piVar16 = piVar18 + 1;
    }
LAB_00013b3c:
    FUN_0009ea74(uVar5);
  } while( true );
}
