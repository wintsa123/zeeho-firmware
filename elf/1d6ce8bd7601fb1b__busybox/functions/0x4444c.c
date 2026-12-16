// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000911d4、FUN_000902b2、FUN_000850e8、FUN_0009e7f4、FUN_0008a950，使用字符串 "i:aqsmtcplu"，并访问全局量 LAB_00044590，根据条件分支处理。
// 名称：FUN_0004444c
// 地址：0x4444c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004444c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_6c;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  uint uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = FUN_000911d4(param_2,"i:aqsmtcplu",&local_6c);
  if ((uVar1 & 0x20) == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 4;
  }
  if ((uVar1 & 0x40) != 0) {
    uVar9 = 3;
  }
  if ((uVar1 & 0x80) != 0) {
    uVar9 = 5;
  }
  if ((uVar1 & 0x100) != 0) {
    uVar9 = 1;
  }
  if ((uVar1 & 0x200) != 0) {
    uVar9 = 2;
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar9 = FUN_000902b2(local_6c);
    if ((uVar1 & 0x10) == 0) {
      if ((int)(uVar1 << 0x1c) < 0) {
        iVar2 = FUN_000850e8(uVar9,0,2,auStack_68);
        if (iVar2 == 0) {
          uVar1 = local_34 & 0xffff;
          if (local_44 == 0) {
            pcVar3 = "Not set";
          }
          else {
            pcVar3 = (char *)FUN_0009e7f4(&local_44);
          }
          FUN_0008a950("\nSemaphore Array semid=%d\nuid=%d\t gid=%d\t cuid=%d\t cgid=%d\nmode=%#o, access_perms=%#o\nnsems = %ld\notime = %-26.24s\n"
                       ,uVar9,local_64,uStack_60,local_5c,local_58,local_54,local_54 & 0x1ff,uVar1,
                       pcVar3);
          uVar5 = FUN_0009e7f4(&local_3c);
          FUN_0008a950("ctime = %-26.24s\n%-10s %-10s %-10s %-10s %-10s\n",uVar5,"semnum","value",
                       "ncount","zcount","pid");
          for (uVar1 = 0; uVar1 < (local_34 & 0xffff); uVar1 = uVar1 + 1) {
            iVar2 = FUN_000850e8(uVar9,uVar1,0xc,0);
            iVar6 = FUN_000850e8(uVar9,uVar1,0xe,0);
            iVar7 = FUN_000850e8(uVar9,uVar1,0xf,0);
            iVar8 = FUN_000850e8(uVar9,uVar1,0xb,0);
            if ((((iVar2 < 0) || (iVar6 < 0)) || (iVar7 < 0)) || (iVar8 < 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00097726("semctl");
            }
            FUN_0008a950("%-10u %-10d %-10d %-10d %-10d\n",uVar1,iVar2,iVar6,iVar7,iVar8);
          }
          goto LAB_00044590;
        }
        pcVar3 = "semctl";
      }
      else {
        uVar1 = uVar1 << 0x1d;
        if (-1 < (int)uVar1) {
          FUN_000812cc();
          goto LAB_0004467a;
        }
        iVar2 = FUN_000987be(uVar9,2,auStack_68);
        if (iVar2 != -1) {
          FUN_0008a950("\nMessage Queue msqid=%d\nuid=%d\tgid=%d\tcuid=%d\tcgid=%d\tmode=%#o\ncbytes=%ld\tqbytes=%ld\tqnum=%ld\tlspid=%d\tlrpid=%d\n"
                       ,uVar9,local_64,uStack_60,local_5c,local_58,local_54,local_2c,local_24,
                       local_28,local_20,local_1c);
          if (local_44 == 0) {
            pcVar3 = "Not set";
          }
          else {
            pcVar3 = (char *)FUN_0009e7f4(&local_44);
          }
          FUN_0008a950("send_time=%-26.24s\n",pcVar3);
          if (local_3c == 0) {
            pcVar3 = "Not set";
          }
          else {
            pcVar3 = (char *)FUN_0009e7f4(&local_3c);
          }
          FUN_0008a950("rcv_time=%-26.24s\n",pcVar3);
          if (local_34 == 0) {
            pcVar3 = "Not set";
            goto LAB_0004450a;
          }
          puVar4 = &local_34;
          goto LAB_00044504;
        }
        pcVar3 = "msgctl";
      }
    }
    else {
      iVar2 = FUN_0009881a(uVar9,2,auStack_68);
      if (iVar2 != -1) {
        FUN_0008a950("\nShared memory Segment shmid=%d\nuid=%d\tgid=%d\tcuid=%d\tcgid=%d\nmode=%#o\taccess_perms=%#o\nbytes=%ld\tlpid=%d\tcpid=%d\tnattch=%ld\n"
                     ,uVar9,local_64,uStack_60,local_5c,local_58,local_54,local_54 & 0x1ff,local_44,
                     local_24,local_28,local_20);
        if (local_40 == 0) goto LAB_00044516;
        pcVar3 = (char *)FUN_0009e7f4(&local_40);
        goto LAB_000444ea;
      }
      pcVar3 = "shmctl";
    }
    FUN_000977ac(pcVar3);
  }
  else {
LAB_0004467a:
    if (((int)(uVar1 << 0x1e) < 0) || ((uVar1 & 0x1c) == 0)) {
      uVar1 = uVar1 | 0x1c;
    }
    thunk_FUN_0008f50c(10);
    if ((int)(uVar1 << 0x1d) < 0) {
      FUN_00043d20(uVar9);
      thunk_FUN_0008f50c(10);
    }
    if ((int)(uVar1 << 0x1b) < 0) {
      FUN_000441a0(uVar9);
      thunk_FUN_0008f50c(10);
    }
    if (-1 < (int)(uVar1 << 0x1c)) goto LAB_00044510;
    FUN_00043f8c(uVar9);
LAB_00044590:
    thunk_FUN_0008f50c(10);
  }
LAB_00044510:
  do {
    FUN_000242f0(0);
LAB_00044516:
    pcVar3 = "Not set";
LAB_000444ea:
    FUN_0008a950("att_time=%-26.24s\n",pcVar3);
    if (local_38 == 0) {
      pcVar3 = "Not set";
    }
    else {
      pcVar3 = (char *)FUN_0009e7f4(&local_38);
    }
    FUN_0008a950("det_time=%-26.24s\n",pcVar3);
    puVar4 = &uStack_30;
LAB_00044504:
    pcVar3 = (char *)FUN_0009e7f4(puVar4);
LAB_0004450a:
    FUN_0008a950("change_time=%-26.24s\n\n",pcVar3);
  } while( true );
}
