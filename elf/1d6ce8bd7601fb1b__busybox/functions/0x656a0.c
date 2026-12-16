// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000979b0、FUN_0008b6e8、FUN_0005f128、FUN_00097a02、FUN_000636c4，使用字符串 "need at least destination address"，并访问全局量 LAB_00064f78，按多分支选择处理路径。
// 名称：FUN_000656a0
// 地址：0x656a0
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000656a0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  short sVar12;
  int extraout_r3;
  bool bVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int local_e64;
  undefined2 local_e58;
  undefined2 uStack_e56;
  undefined4 uStack_e54;
  undefined4 uStack_e50;
  undefined4 local_e4c [7];
  int local_e30;
  int iStack_e2c;
  int local_e28 [3];
  undefined4 local_e1c;
  uint uStack_e18;
  undefined4 uStack_e14;
  undefined4 local_e10;
  uint local_580;
  int local_574;
  undefined1 local_56c [4];
  uint local_568;
  undefined1 auStack_564 [32];
  undefined *local_544;
  undefined1 auStack_540 [112];
  uint local_4d0;
  undefined1 auStack_4c4 [36];
  undefined1 local_4a0;
  byte local_49f;
  undefined2 local_49e;
  undefined1 auStack_49c [4];
  int local_498;
  int local_494;
  int local_490;
  int local_48c;
  undefined2 *local_484;
  undefined4 local_444;
  short local_440;
  ushort local_43e;
  int local_43c;
  uint local_438;
  char local_434;
  undefined1 local_433;
  undefined1 local_430;
  undefined1 local_42f;
  undefined2 local_42e;
  undefined4 local_42c;
  uint local_424;
  undefined1 auStack_420 [1024];

  iVar17 = 0;
  piVar3 = param_1;
  if (*param_1 == 0) goto LAB_00064f78;
  uVar7 = FUN_000979b0(&DAT_000b3ebd);
  piVar3 = param_1 + 1;
  switch(uVar7) {
  case 2:
    sVar12 = 0x18;
    uVar8 = 0xc00;
    break;
  case 3:
  case 4:
    sVar12 = 0x18;
    uVar8 = 0x100;
    break;
  case 5:
    sVar12 = 0x19;
    uVar8 = 0;
    break;
  case 6:
    bVar13 = false;
    bVar1 = false;
    FUN_0008b6e8(&local_43c,0,0x41c);
    iVar17 = 0;
    FUN_0005f128();
    iVar16 = 0;
    local_43c = 0x1c;
    local_438 = 0x1001a;
    local_42c = CONCAT31(local_42c._1_3_,DAT_000da64a);
    for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
      uVar7 = FUN_00097a02(&LAB_000b4210_1);
      switch(uVar7) {
      case 0:
        piVar3 = (int *)FUN_000636c4(piVar3);
        FUN_00063ccc(&local_4a0,*piVar3,local_42c & 0xff);
        if ((char)local_42c == '\0') {
          local_42c = CONCAT31(local_42c._1_3_,local_4a0);
        }
        if (local_49f != 0) {
          local_4d0 = (uint)local_49f;
          FUN_00095d24(&local_43c,0x41c,2,auStack_49c);
        }
        bVar13 = true;
        local_42c._0_3_ = CONCAT12((char)local_49e,(undefined2)local_42c);
        break;
      case 1:
        piVar3 = (int *)FUN_000636c4(piVar3);
        iVar16 = *piVar3;
        break;
      case 2:
      case 3:
        piVar3 = (int *)FUN_000636c4(piVar3);
        iVar17 = *piVar3;
        break;
      case 4:
        local_424 = local_424 | 0x100;
        break;
      case 5:
        bVar1 = true;
        break;
      case 6:
        piVar3 = (int *)FUN_000636c4(piVar3);
      default:
        FUN_00063ccc(&local_4a0,*piVar3,local_42c & 0xff);
        if ((char)local_42c == '\0') {
          local_42c = CONCAT31(local_42c._1_3_,local_4a0);
        }
        if (local_49f != 0) {
          local_4d0 = (uint)local_49f;
          FUN_00095d24(&local_43c,0x41c,1,auStack_49c);
        }
        local_42c._0_2_ = CONCAT11((char)local_49e,(char)local_42c);
      }
    }
    if (local_42c._1_1_ == '\0') {
      pcVar9 = "need at least destination address";
      goto LAB_00064dac;
    }
    FUN_00095dbc(auStack_4c4);
    FUN_000649bc(auStack_4c4);
    if (iVar16 != 0) {
      uVar7 = FUN_00063e50(iVar16);
      FUN_00090076(&local_43c,3,uVar7);
    }
    if (iVar17 != 0) {
      uVar7 = FUN_00063e50(iVar17);
      FUN_00090076(&local_43c,4,uVar7);
    }
    if ((local_42c & 0xff) == 0) {
      local_42c = CONCAT31(local_42c._1_3_,2);
    }
    iVar2 = FUN_000641ac(auStack_4c4,&local_43c);
    iVar5 = local_43c;
    if (iVar2 < 0) {
LAB_00064f3a:
      iVar17 = 2;
    }
    else {
      if ((bVar1) && (!bVar13)) {
        FUN_000644a0(0,&local_43c,0);
        if ((local_438 & 0xffff) != 0x18) {
          pcVar9 = "not a route?";
LAB_00064dac:
                    /* WARNING: Subroutine does not return */
          FUN_000974c8(pcVar9);
        }
        if (iVar5 + -0x1c < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("wrong len %d",iVar5 + -0x1c);
        }
        FUN_00063ebc(&local_4a0,0x18,auStack_420);
        if (local_484 == (undefined2 *)0x0) {
          if (local_498 == 0) {
            pcVar9 = "can\'t connect the route";
            goto LAB_00064dac;
          }
        }
        else {
          local_484[1] = 2;
          local_42c._0_3_ = CONCAT12(((char)*local_484 + -4) * '\b',(undefined2)local_42c);
        }
        if ((iVar17 == 0) && (local_490 != 0)) {
          *(undefined2 *)(local_490 + 2) = 0;
        }
        if (local_48c != 0) {
          *(undefined2 *)(local_48c + 2) = 0;
        }
        if ((iVar16 == 0) && (local_494 != 0)) {
          *(undefined2 *)(local_494 + 2) = 0;
        }
        local_438 = 0x1001a;
        iVar17 = FUN_000641ac(auStack_4c4,&local_43c);
        if (iVar17 < 0) goto LAB_00064f3a;
      }
      FUN_000644a0(0,&local_43c);
      iVar17 = 0;
    }
    return iVar17;
  case 7:
  case 8:
    iVar17 = 0;
    goto LAB_00064f78;
  case 9:
    sVar12 = 0x18;
    uVar8 = 0x400;
    break;
  case 10:
    sVar12 = 0x18;
    uVar8 = 0x500;
    break;
  case 0xb:
    sVar12 = 0x18;
    uVar8 = 0x200;
    break;
  case 0xc:
    iVar17 = 1;
LAB_00064f78:
    uVar15 = (uint)DAT_000da64a;
    FUN_0005f128();
    DAT_000d9228 = 0xfe;
    if ((iVar17 != 0) && (*piVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("%s requires an argument","\"ip route flush\"");
    }
    iVar16 = 0;
    local_e64 = 0;
LAB_00064fb2:
    if (*piVar3 == 0) {
      if ((uVar15 == 0) && (uVar15 = 0, DAT_000d9228 != 0)) {
        uVar15 = 2;
      }
      FUN_00095dbc(local_e4c);
      FUN_000649bc(local_e4c);
      if (local_e64 != 0) {
        DAT_000d9248 = FUN_00063e50(local_e64);
      }
      if (iVar16 != 0) {
        DAT_000d924c = FUN_00063e50(iVar16);
      }
      if (iVar17 == 0) {
        if (DAT_000d9228 == -1) {
          uStack_e56 = 0;
          local_e58 = 0x10;
          local_e1c = 0;
          local_e28[0] = 0x1c;
          local_e28[1] = 0x101001a;
          uStack_e14 = 0;
          uStack_e18 = uVar15 & 0xff;
          local_e30 = local_e30 + 1;
          local_e10 = 0x200;
          uStack_e54 = 0;
          uStack_e50 = 0;
          iStack_e2c = local_e30;
          local_e28[2] = local_e30;
          iVar16 = FUN_00080cbc(local_e4c[0],local_e28,0x1c,&local_e58,0xc);
          if (iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00097726("can\'t send dump request");
          }
        }
        else {
          FUN_00095d8a(local_e4c,uVar15,0x1a);
        }
        FUN_00064340(local_e4c,0x644a1,0);
      }
      else {
        if ((DAT_000d9228 == -1) && (uVar15 != 10)) {
          iVar16 = FUN_000977e0("/proc/sys/net/ipv4/route/flush",1);
          if (-1 < iVar16) {
            iVar5 = FUN_0009f062(iVar16,"-1",2);
            if (iVar5 < 2) {
              FUN_000977ac("can\'t flush routing cache");
            }
            else {
              FUN_0009ea74(iVar16);
            }
          }
          if (uVar15 == 2) {
            return 0;
          }
        }
        DAT_000d9230 = local_e28;
        DAT_000d9234 = 0;
        DAT_000d9238 = 0xe00;
        DAT_000d923c = local_e4c;
        do {
          FUN_00095d8a(local_e4c,uVar15,0x1a);
          DAT_000d922c = 0;
          FUN_00064340(local_e4c,0x644a1,0);
          if (DAT_000d922c == 0) {
            return 0;
          }
          iVar16 = FUN_00064474();
        } while (iVar16 == 0);
      }
      return iVar17;
    }
    iVar2 = FUN_000979b0("protocol");
    iVar5 = iVar2;
    if (iVar2 != 0) goto LAB_0006507c;
    local_e28[0] = iVar2;
    piVar3 = (int *)FUN_000636c4(piVar3);
    iVar5 = *piVar3;
    FUN_00061428();
    iVar5 = FUN_00095a8c(DAT_000d9bdc,local_e28,iVar5,0);
    if ((iVar5 != 0) && (iVar5 = FUN_00097a02("protocol",*piVar3), iVar5 != 10)) {
      pcVar9 = "protocol";
LAB_00065076:
      iVar5 = *piVar3;
LAB_00065078:
      iVar2 = FUN_000636b4(iVar5,pcVar9);
      iVar5 = extraout_r3;
LAB_0006507c:
      if (iVar2 - 1U < 2) {
        piVar3 = (int *)FUN_000636c4(piVar3);
        iVar16 = *piVar3;
        goto LAB_0006508e;
      }
      if (iVar2 == 3) {
        piVar3 = (int *)FUN_000636c4(piVar3);
        local_e64 = *piVar3;
        goto LAB_0006508e;
      }
      if (iVar2 == 4) {
        piVar3 = (int *)FUN_000636c4(piVar3);
        iVar5 = *piVar3;
        puVar4 = &DAT_000d9250;
      }
      else {
        if (iVar2 == 5) goto code_r0x000650c0;
        if (iVar2 == 6) goto LAB_000650d4;
        if (iVar2 == 9) {
          piVar3 = (int *)FUN_000636c4(piVar3);
          DAT_000d9244 = 0xffffffff;
          iVar5 = FUN_00063e0c(local_e28,*piVar3);
          if (iVar5 == 0) {
LAB_00065138:
            DAT_000d9240 = local_e28[0];
            goto LAB_0006508e;
          }
          iVar5 = *piVar3;
          iVar2 = FUN_0008b8ec(iVar5,&LAB_000b2204);
          if (iVar2 == 0) {
            local_e28[0] = 0xff;
            DAT_000d9244 = 0;
            goto LAB_00065138;
          }
          pcVar9 = "scope";
          goto LAB_00065078;
        }
        if (iVar2 == 7) {
          piVar3 = (int *)FUN_000636c4(piVar3);
          iVar5 = FUN_000979b0("protocol",*piVar3);
          if (iVar5 == 0xb) {
            piVar3 = (int *)FUN_000636c4(piVar3);
            iVar5 = *piVar3;
            puVar4 = &DAT_000d928c;
          }
          else {
            if (iVar5 != 0xc) {
              if (iVar5 == 0xd) {
                piVar3 = (int *)FUN_000636c4(piVar3);
              }
              FUN_00063ccc(&DAT_000d92a0,*piVar3,uVar15);
              _DAT_000d928c = _DAT_000d92a0;
              DAT_000d9290 = DAT_000d92a4;
              DAT_000d9294 = DAT_000d92a8;
              DAT_000d9298 = DAT_000d92ac;
              DAT_000d929c = DAT_000d92b0;
              goto LAB_0006508e;
            }
            piVar3 = (int *)FUN_000636c4(piVar3);
            iVar5 = *piVar3;
            puVar4 = &DAT_000d92a0;
          }
        }
        else {
          if (iVar2 == 8) {
            piVar3 = (int *)FUN_000636c4(piVar3);
            iVar5 = FUN_000979b0("protocol",*piVar3);
          }
          if (iVar5 != 0xb) {
            if (iVar5 == 0xc) {
              piVar3 = (int *)FUN_000636c4(piVar3);
              iVar5 = *piVar3;
              puVar4 = &DAT_000d9278;
              goto LAB_000650b6;
            }
            if (iVar5 == 0xd) {
              piVar3 = (int *)FUN_000636c4(piVar3);
            }
            FUN_00063ccc(&DAT_000d9278,*piVar3,uVar15);
            _DAT_000d9264 = _DAT_000d9278;
            DAT_000d9268 = DAT_000d927c;
            DAT_000d926c = DAT_000d9280;
            DAT_000d9270 = DAT_000d9284;
            DAT_000d9274 = DAT_000d9288;
            goto LAB_0006508e;
          }
          piVar3 = (int *)FUN_000636c4(piVar3);
          iVar5 = *piVar3;
          puVar4 = &DAT_000d9264;
        }
      }
LAB_000650b6:
      FUN_00063ccc(puVar4,iVar5,uVar15);
    }
    goto LAB_0006508e;
  default:
    piVar3 = (int *)FUN_000636b4(*param_1,DAT_000d9a58);
  case 0:
  case 1:
    sVar12 = 0x18;
    uVar8 = 0x600;
  }
  bVar1 = false;
  FUN_0008b6e8(&local_444,0,0x41c);
  local_444 = 0x1c;
  local_43e = uVar8 | 1;
  iVar17 = 0;
  uVar15 = 0;
  uVar14 = 0;
  local_434 = DAT_000da64a;
  local_430 = 0xfe;
  if (sVar12 == 0x19) {
    local_42e = CONCAT11(local_42e._1_1_,0xff);
  }
  else {
    local_42f = 3;
    local_42e = 0x100;
  }
  local_544 = &DAT_00080004;
  local_440 = sVar12;
  for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
    iVar16 = FUN_000979b0(&DAT_000b3f7d);
    if (iVar16 == 0) {
      piVar3 = (int *)FUN_000636c4(piVar3);
      FUN_00063dd8(&local_568,*piVar3,local_434);
      if (local_434 == '\0') {
        local_434 = (char)local_568;
      }
      uVar7 = 7;
LAB_00065454:
      local_580 = local_568 >> 8 & 0xff;
      FUN_00095d24(&local_444,0x41c,uVar7,auStack_564);
    }
    else {
      if (iVar16 == 1) {
        piVar3 = (int *)FUN_000636c4(piVar3);
        FUN_00063dd8(&local_568,*piVar3,local_434);
        if (local_434 == '\0') {
          local_434 = (char)local_568;
        }
        uVar15 = uVar15 | 1;
        uVar7 = 5;
        goto LAB_00065454;
      }
      if (iVar16 == 2) {
        piVar3 = (int *)FUN_000636c4(piVar3);
        iVar16 = FUN_0008b8ec(*piVar3,"lock");
        if (iVar16 == 0) {
          uVar14 = uVar14 | 4;
          piVar3 = (int *)FUN_000636c4(piVar3);
        }
        uVar7 = FUN_00095d00(*piVar3,&DAT_000b3f85);
        uVar10 = 2;
LAB_000654c6:
        FUN_000900ae(&local_544,uVar10,uVar7);
      }
      else {
        if (iVar16 == 3) {
          piVar3 = (int *)FUN_000636c4(piVar3);
          iVar16 = FUN_0008b8ec(*piVar3,"lock");
          if (iVar16 == 0) {
            uVar14 = uVar14 | 0x100;
            piVar3 = (int *)FUN_000636c4(piVar3);
          }
          uVar7 = FUN_00095d00(*piVar3,"advmss");
          uVar10 = 8;
          goto LAB_000654c6;
        }
        if (iVar16 == 4) {
          piVar3 = (int *)FUN_000636c4(piVar3);
          iVar16 = FUN_00063e0c(&local_568,*piVar3);
          if (iVar16 != 0) {
            pcVar9 = "scope";
LAB_00065516:
            FUN_000636b4(*piVar3,pcVar9);
          }
          bVar1 = true;
          local_42e = CONCAT11(local_42e._1_1_,(char)local_568);
        }
        else if (iVar16 == 5) {
          piVar3 = (int *)FUN_000636c4(piVar3);
          local_574 = *piVar3;
          FUN_00061428();
          iVar16 = FUN_00095a8c(DAT_000d9bdc,&local_568,local_574,0);
          if (iVar16 != 0) {
            pcVar9 = "protocol";
            goto LAB_00065516;
          }
          local_42f = (undefined1)local_568;
        }
        else if (iVar16 == 6) {
          piVar3 = (int *)FUN_000636c4(piVar3);
          iVar16 = FUN_000612c8(&local_568,*piVar3);
          if (iVar16 != 0) {
            pcVar9 = "table";
            goto LAB_00065516;
          }
          if (0xff < local_568) {
            uVar7 = 0xf;
            local_430 = 0;
            uVar6 = local_568;
            goto LAB_00065584;
          }
          local_430 = (undefined1)local_568;
        }
        else if (iVar16 - 7U < 2) {
          piVar3 = (int *)FUN_000636c4(piVar3);
          iVar17 = *piVar3;
        }
        else if (iVar16 == 10) {
          piVar3 = (int *)FUN_000636c4(piVar3);
          uVar6 = FUN_00095d00(*piVar3,"metric");
          uVar7 = 6;
LAB_00065584:
          FUN_00090076(&local_444,uVar7,uVar6);
        }
        else if (iVar16 == 0xb) {
          local_42c = local_42c | 4;
        }
        else {
          if (iVar16 == 9) {
            piVar3 = (int *)FUN_000636c4(piVar3);
          }
          if ((9 < *(byte *)*piVar3 - 0x30) && (iVar16 = FUN_0006116c(local_56c), iVar16 == 0)) {
            piVar3 = (int *)FUN_000636c4(piVar3);
            local_42e = CONCAT11(local_56c[0],(undefined1)local_42e);
          }
          if ((int)(uVar15 << 0x1e) < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_000974c8("either \"%s\" is duplicate, or \"%s\" is garbage","to",*piVar3);
          }
          FUN_00063ccc(&local_568,*piVar3,local_434);
          if (local_434 == '\0') {
            local_434 = (char)local_568;
          }
          local_433 = (undefined1)(local_568 >> 0x10);
          uVar6 = local_568 >> 8 & 0xff;
          if (uVar6 != 0) {
            local_580 = uVar6;
            FUN_00095d24(&local_444,0x41c,1,auStack_564);
          }
          uVar15 = uVar15 | 2;
        }
      }
    }
  }
  FUN_00095dbc(&local_568);
  if (iVar17 != 0) {
    FUN_000649bc(&local_568);
    uVar7 = FUN_00063e50(iVar17);
    FUN_00090076(&local_444,4,uVar7);
  }
  if (4 < ((uint)local_544 & 0xffff)) {
    if (uVar14 != 0) {
      FUN_000900ae(&local_544,1,uVar14);
    }
    local_580 = ((uint)local_544 & 0xffff) - 4;
    FUN_00095d24(&local_444,0x41c,8,auStack_540);
  }
  if (bVar1) goto LAB_000653fa;
  uVar14 = (uint)local_42e._1_1_;
  if ((uVar14 & 0xf7) == 2) {
    uVar11 = 0xfe;
  }
  else {
    if (2 < uVar14 - 3) {
      if (1 < uVar14) goto LAB_000653fa;
      if (sVar12 == 0x19) {
        uVar11 = 0xff;
        goto LAB_000653f6;
      }
      if ((int)(uVar15 << 0x1f) < 0) goto LAB_000653fa;
    }
    uVar11 = 0xfd;
  }
LAB_000653f6:
  local_42e = CONCAT11(local_42e._1_1_,uVar11);
LAB_000653fa:
  if (local_434 == '\0') {
    local_434 = '\x02';
  }
  iVar17 = FUN_000641ac(&local_568,&local_444,0);
  if (iVar17 < 0) {
    iVar17 = 2;
  }
  else {
    iVar17 = 0;
  }
  return iVar17;
code_r0x000650c0:
  piVar3 = (int *)FUN_000636c4(piVar3);
  iVar5 = FUN_000979b0("protocol",*piVar3);
  if (iVar5 == 6) {
LAB_000650d4:
    DAT_000d9228 = -1;
    goto LAB_0006508e;
  }
  if (iVar5 == 10) {
    DAT_000d9228 = 0;
    goto LAB_0006508e;
  }
  if (iVar5 == 0xe) goto LAB_0006508e;
  iVar5 = FUN_000612c8(local_e28,*piVar3);
  if (iVar5 == 0) goto LAB_000650f6;
  pcVar9 = "table";
  goto LAB_00065076;
LAB_000650f6:
  DAT_000d9228 = local_e28[0];
LAB_0006508e:
  piVar3 = piVar3 + 1;
  goto LAB_00064fb2;
}
