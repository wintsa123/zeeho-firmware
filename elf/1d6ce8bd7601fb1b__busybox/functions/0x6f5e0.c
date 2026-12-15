// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000902f0、FUN_000875c0、FUN_0001be38、FUN_0009031e，使用字符串 "^qvAc:+s:t:+w:+W:+I:np:46"，并访问全局量 DAT_000d9234，按多分支选择处理路径。
// 名称：FUN_0006f5e0
// 地址：0x6f5e0
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006f5e0(uint param_1,int param_2)

{
  undefined1 auVar1 [16];
  byte bVar2;
  byte *pbVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined *puVar13;
  int *piVar14;
  bool bVar15;
  uint *puVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  undefined4 local_b8;
  undefined4 local_b4;
  byte *local_b0;
  int local_ac;
  undefined1 *local_a8;
  undefined4 local_a4;
  byte **local_a0;
  undefined4 local_9c;
  uint *local_98;
  uint local_94;
  undefined1 auStack_8c [8];
  undefined1 auStack_84 [20];
  undefined4 local_70 [12];
  uint local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  uint local_28;
  undefined4 uStack_24;

  DAT_000d9234 = 0x38;
  DAT_000d9268 = 10;
  _DAT_000d9250 = 0xffffffff;
  uVar5 = FUN_000911d4(param_2,"^qvAc:+s:t:+w:+W:+I:np:46",&DAT_000d9238,&local_b4,&DAT_000d923c,
                       &DAT_000d9264,&DAT_000d9268,&DAT_000d922c,&local_b8);
  param_1 = param_1 | uVar5;
  if ((int)(param_1 << 0x1b) < 0) {
    DAT_000d9234 = FUN_000902f0(local_b4);
  }
  if (((int)(param_1 << 0x17) < 0) && (DAT_000d9228 = FUN_000875c0(DAT_000d922c), DAT_000d9228 == 0)
     ) {
    DAT_000d9230 = (undefined4 *)FUN_0001be38(DAT_000d922c,0,0,6);
    DAT_000d922c = 0;
  }
  if ((int)(param_1 << 0x15) < 0) {
    DAT_000d924c._2_1_ = FUN_0009031e(local_b8,0x10,0,0xff);
  }
  uVar5 = _DAT_000d9264;
  if (_DAT_000d9264 != 0) {
    iVar6 = FUN_00080540();
    if (0x862 < uVar5) {
      uVar5 = 0x863;
    }
    _DAT_000d9264 = uVar5 * 1000000 + iVar6 | 1;
  }
  DAT_000d924c._0_2_ = FUN_0009ecdc();
  _DAT_000d9278 = *(undefined4 *)(param_2 + DAT_000d91f4 * 4);
  iVar6 = FUN_0001be38(_DAT_000d9278,0);
  if ((DAT_000d9230 != (undefined4 *)0x0) && (*(short *)(DAT_000d9230 + 1) != *(short *)(iVar6 + 4))
     ) {
    DAT_000d9230 = (undefined4 *)0x0;
  }
  pbVar19 = (byte *)(iVar6 + 4);
  DAT_000d927c = FUN_00090168(pbVar19);
  FUN_0008a950(&LAB_000b6be8,_DAT_000d9278,DAT_000d927c);
  if (DAT_000d9230 != (undefined4 *)0x0) {
    uVar7 = FUN_00090168(DAT_000d9230 + 1);
    FUN_0008a950(" from %s",uVar7);
  }
  FUN_0008a950(": %d data bytes\n",DAT_000d9234);
  if (*(short *)(iVar6 + 4) == 10) {
    uVar7 = 0x3a;
    uVar4 = 10;
  }
  else {
    uVar7 = 1;
    uVar4 = 2;
  }
  iVar8 = FUN_00088644(uVar4,3,uVar7);
  if (iVar8 < 0) {
    piVar9 = (int *)FUN_000986b4();
    if (*piVar9 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t create raw socket");
    }
    pcVar10 = "permission denied (are you root?)";
LAB_0006f716:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(pcVar10);
  }
  FUN_00097766(iVar8,0);
  if (DAT_000d922c != 0) {
    FUN_0001b1b8(0);
  }
  DAT_000d926c = DAT_000d9234 + 0x88;
  DAT_000d9270 = (byte *)FUN_000976be();
  if (*(short *)(iVar6 + 4) == 10) {
    DAT_000d9274 = FUN_000976be(DAT_000d9234 + 0xc);
    DAT_000d9280 = *(undefined4 *)pbVar19;
    DAT_000d9284 = *(undefined4 *)(iVar6 + 8);
    DAT_000d9288 = *(undefined4 *)(iVar6 + 0xc);
    _DAT_000d928c = *(undefined4 *)(iVar6 + 0x10);
    pbVar18 = (byte *)&DAT_000d9290;
    DAT_000d9290 = *(undefined4 *)(iVar6 + 0x14);
    DAT_000d9294 = *(undefined4 *)(iVar6 + 0x18);
    DAT_000d9298 = *(int *)(iVar6 + 0x1c);
    if (DAT_000d9230 != (undefined4 *)0x0) {
      FUN_00080cf0(0,DAT_000d9230 + 1,*DAT_000d9230);
    }
    pbVar19 = (byte *)&DAT_000d9a98;
    if (DAT_000d9a98 << 0x1e < 0) {
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = 0;
      local_28 = 0;
    }
    else {
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0xffffffffffffffff;
      auVar1 = auVar1 << 0x40 | auVar1;
      local_28 = *(uint *)auVar1;
      uStack_24 = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
      local_38 = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
      local_34 = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
      local_30 = 0xfffffffd;
    }
    local_40 = local_28;
    uStack_3c = uStack_24;
    uStack_2c = uStack_24;
    iVar6 = FUN_0009971e(0,0x3a,1,&local_40,0x20);
    if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("setsockopt(%s)","ICMP6_FILTER");
    }
    FUN_0009029a(0,6);
    FUN_00090290(0,8,(DAT_000d9234 + 0xe00) * 2);
    FUN_0009027c(0,0xff,7,2);
    FUN_000902ac(0,0x29,8);
    if (DAT_000d9228 != 0) {
      DAT_000d9298 = DAT_000d9228;
    }
    FUN_0009c042(2,0x6b90d);
    local_a8 = auStack_8c;
    local_a4 = 0x1c;
    local_a0 = &local_b0;
    local_9c = 1;
    local_b0 = DAT_000d9270;
    local_ac = DAT_000d926c;
    local_98 = &local_40;
    do {
      FUN_0006ba70(0);
      do {
        while( true ) {
          local_94 = 0x30;
          uVar5 = FUN_0009954a(0,&local_a8);
          pbVar3 = DAT_000d9270;
          if (-1 < (int)uVar5) break;
          piVar9 = (int *)FUN_000986b4();
          if (*piVar9 != 4) {
            FUN_000977ac("recvfrom");
          }
        }
        if (local_94 < 0xc) {
          uVar20 = 0xffffffff;
        }
        else {
          uVar20 = 0xffffffff;
          for (puVar16 = local_98; puVar16 != (uint *)0x0; puVar16 = (uint *)((int)puVar16 + uVar12)
              ) {
            if ((puVar16[1] == 0x29) && (puVar16[2] == 8)) {
              uVar20 = puVar16[3];
            }
            if (*puVar16 < 0xc) break;
            uVar12 = *puVar16 + 3 & 0xfffffffc;
            pbVar18 = (byte *)(uVar12 + 0xc);
            if ((byte *)((int)local_98 + (local_94 - (int)puVar16)) <= pbVar18) break;
          }
        }
        if ((uVar5 < DAT_000d9234 + 8U) ||
           (pbVar18 = pbVar3, *(ushort *)(DAT_000d9270 + 4) != (ushort)DAT_000d924c)) {
LAB_0006f956:
          bVar15 = false;
        }
        else {
          bVar2 = *DAT_000d9270;
          if (bVar2 != 0x81) {
            if (bVar2 != 0x80) {
              if (bVar2 == 0x84) {
                pcVar10 = "Listener Reduction";
              }
              else if (bVar2 < 0x85) {
                if (bVar2 == 0x83) {
                  pcVar10 = "Listener Report";
                }
                else if (bVar2 < 5) {
                  if (bVar2 == 0) goto LAB_0006f974;
                  switch(bVar2) {
                  case 2:
                    pcVar10 = "Packet too big";
                    break;
                  case 3:
                    pcVar10 = "Time Exceeded";
                    break;
                  case 4:
                    pcVar10 = "Parameter Problem";
                    break;
                  default:
                    pcVar10 = "Destination Unreachable";
                  }
                }
                else {
                  pcVar10 = "Listener Query";
                  if (bVar2 != 0x82) {
                    pcVar10 = "unknown ICMP type";
                  }
                }
              }
              else {
LAB_0006f974:
                pcVar10 = "unknown ICMP type";
              }
              FUN_000974ac("warning: got ICMP %d (%s)",bVar2,pcVar10);
            }
            goto LAB_0006f956;
          }
          uVar7 = FUN_00099510(*(undefined2 *)(DAT_000d9270 + 6));
          if (uVar5 < 0xc) {
            pbVar18 = (byte *)0x0;
          }
          else {
            pbVar18 = pbVar3 + 8;
          }
          uVar11 = FUN_0008763c(10,auStack_84,local_70,0x2e);
          FUN_0006b9b0(uVar5,pbVar18,uVar11,uVar7,uVar20);
          bVar15 = true;
        }
        if ((DAT_000d9238 != 0) && (DAT_000d9238 <= DAT_000d9244)) goto LAB_0006faae;
      } while ((!bVar15) || (-1 < DAT_000d9a98 << 0x1d));
    } while( true );
  }
  DAT_000d9274 = FUN_000976be(DAT_000d9234 + 0xc);
  DAT_000d9280 = *(undefined4 *)pbVar19;
  DAT_000d9284 = *(undefined4 *)(iVar6 + 8);
  DAT_000d9288 = *(undefined4 *)(iVar6 + 0xc);
  _DAT_000d928c = *(undefined4 *)(iVar6 + 0x10);
  if (DAT_000d9230 != (undefined4 *)0x0) {
    iVar6 = FUN_0009971e(0,0,0x20,DAT_000d9230 + 1,*DAT_000d9230);
    if (iVar6 != 0) {
      pcVar10 = "can\'t set multicast source interface";
      goto LAB_0006f716;
    }
    FUN_00080cf0(0,DAT_000d9230 + 1,*DAT_000d9230);
  }
  FUN_0009029a(0,6);
  FUN_00090290(0,8,(DAT_000d9234 + 0xe00) * 2);
  if (DAT_000d923c != 0) {
    FUN_0009027c(0,0,2);
    FUN_0009027c(0,0,0x21,DAT_000d923c);
  }
  FUN_0009c042(2,0x6b90d);
  do {
    FUN_0006bab0(0);
    do {
      while( true ) {
        local_70[0] = 0x10;
        pbVar18 = (byte *)FUN_00099526(0,DAT_000d9270,DAT_000d926c,0,&local_40,local_70);
        pbVar3 = DAT_000d9270;
        if (-1 < (int)pbVar18) break;
        piVar9 = (int *)FUN_000986b4();
        if (*piVar9 != 4) {
          FUN_000977ac("recvfrom");
        }
      }
      if (pbVar18 < (byte *)(DAT_000d9234 + 8)) {
LAB_0006faaa:
        bVar15 = false;
      }
      else {
        uVar5 = *DAT_000d9270 & 0xf;
        pbVar19 = (byte *)(uint)*(ushort *)(DAT_000d9270 + uVar5 * 4 + 4);
        if (pbVar19 != (byte *)(uint)(ushort)DAT_000d924c) goto LAB_0006faaa;
        pbVar19 = (byte *)(uint)DAT_000d9270[uVar5 * 4];
        if (pbVar19 != (byte *)0x0) {
          if (pbVar19 != (byte *)0x8) {
            if (pbVar19 < (byte *)0x13) {
              puVar13 = (&PTR_s_Echo_Reply_000a4160)[(int)pbVar19];
            }
            else {
              puVar13 = &DAT_000b6ba0;
            }
            FUN_000974ac("warning: got ICMP %d (%s)",pbVar19,puVar13);
          }
          goto LAB_0006faaa;
        }
        pbVar18 = pbVar18 + uVar5 * -4;
        uVar7 = FUN_00099510(*(undefined2 *)(DAT_000d9270 + uVar5 * 4 + 6));
        if ((byte *)0xb < pbVar18) {
          pbVar19 = pbVar3 + uVar5 * 4 + 8;
        }
        uVar11 = FUN_0008760c(uStack_3c);
        FUN_0006b9b0(pbVar18,pbVar19,uVar11,uVar7,pbVar3[8]);
        bVar15 = true;
      }
      if ((DAT_000d9238 != 0) && (DAT_000d9238 <= DAT_000d9244)) goto LAB_0006faae;
    } while ((!bVar15) || (-1 < DAT_000d9a98 << 0x1d));
  } while( true );
LAB_0006faae:
  FUN_0006b90c(0);
  puVar17 = &DAT_000d9228;
  do {
    *(undefined4 **)(pbVar19 + (int)pbVar18) = puVar17;
    piVar9 = puVar17 + 0xe;
    pbVar18 = (byte *)0x49d301a;
    piVar14 = &DAT_000a4274;
    do {
      iVar6 = *piVar14;
      puVar17 = _DAT_049d305a;
      if (iVar6 == 0) break;
      piVar14 = piVar14 + 1;
    } while (*(int *)(iVar6 + 8) != *piVar9);
  } while( true );
}
