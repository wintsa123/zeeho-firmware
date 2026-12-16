// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0009881a、FUN_0008a950、size、memory、FUN_00043c9c，使用字符串 "kernel not configured for %s "，并访问全局量 DAT_000ad3d1，按多分支选择处理路径。
// 名称：FUN_000441a0
// 地址：0x441a0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000441a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_58;
  int local_54 [2];
  int local_4c [2];
  int local_44 [2];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;

  iVar1 = FUN_0009881a(0,0xe,&local_94);
  if (iVar1 < 0) {
    FUN_0008a950("kernel not configured for %s\n","shared memory");
    return;
  }
  switch(param_1) {
  case 1:
    FUN_0008a950("------ Shared Memory %s --------\n","Limits");
    iVar1 = FUN_0009881a(0,3,&local_7c);
    if (iVar1 < 0) {
      return;
    }
    FUN_0008a950("max number of segments = %lu\nmax seg size (kbytes) = %lu\nmax total shared memory (pages) = %lu\nmin seg size (bytes) = %lu\n"
                 ,local_74,local_7c >> 10,local_6c,local_78);
    return;
  case 2:
    FUN_0008a950("------ Shared Memory %s --------\n","Status");
    FUN_0008a950("segments allocated %d\npages allocated %lu\npages resident  %lu\npages swapped   %lu\nSwap performance: %lu attempts\t%lu successes\n"
                 ,local_94,local_90,uStack_8c,local_88,local_84,local_80);
    return;
  case 3:
    FUN_0008a950("------ Shared Memory %s --------\n","Segment Creators/Owners");
    FUN_0008a950("%-10s %-10s %-10s %-10s %-10s %-10s\n","shmid","perms",&DAT_000ad3d1,&DAT_000ad407
                 ,&DAT_000ad3d2,"gid");
    break;
  case 4:
    FUN_0008a950("------ Shared Memory %s --------\n","Attach/Detach/Change Times");
    FUN_0008a950("%-10s %-10s %-20s %-20s %-20s\n","shmid","owner","attached","detached","changed");
    break;
  case 5:
    FUN_0008a950("------ Shared Memory %s --------\n","Creator/Last-op");
    FUN_0008a950("%-10s %-10s %-10s %-10s\n","shmid","owner",&DAT_000ad84a,&DAT_000ad84f);
    break;
  default:
    FUN_0008a950("------ Shared Memory %s --------\n","Segments");
    FUN_0008a950("%-10s %-10s %-10s %-10s %-10s %-10s %-12s\n","key","shmid","owner","perms","bytes"
                 ,"nattch","status");
  }
  iVar7 = 0;
  do {
    iVar2 = FUN_0009881a(iVar7,0xd,&local_7c);
    if (-1 < iVar2) {
      if (param_1 == 3) {
        FUN_00043c9c(iVar2,&local_7c);
      }
      else {
        puVar3 = (undefined4 *)FUN_00096ec2(local_78);
        if (param_1 == 4) {
          if (puVar3 == (undefined4 *)0x0) {
            pcVar4 = "%-10d %-10d";
            uVar5 = local_78;
          }
          else {
            pcVar4 = "%-10d %-10.10s";
            uVar5 = *puVar3;
          }
          FUN_0008a950(pcVar4,iVar2,uVar5);
          if (local_54[0] == 0) {
            pcVar4 = "Not set";
          }
          else {
            iVar2 = FUN_0009e7f4(local_54);
            pcVar4 = (char *)(iVar2 + 4);
          }
          FUN_0008a950(" %-20.16s",pcVar4);
          if (local_4c[0] == 0) {
            pcVar4 = "Not set";
          }
          else {
            iVar2 = FUN_0009e7f4(local_4c);
            pcVar4 = (char *)(iVar2 + 4);
          }
          FUN_0008a950(" %-20.16s",pcVar4);
          if (local_44[0] == 0) {
            pcVar4 = "Not set";
          }
          else {
            iVar2 = FUN_0009e7f4(local_44);
            pcVar4 = (char *)(iVar2 + 4);
          }
          FUN_0008a950(" %-20.16s\n",pcVar4);
        }
        else if (param_1 == 5) {
          if (puVar3 == (undefined4 *)0x0) {
            pcVar4 = "%-10d %-10d";
            uVar5 = local_78;
          }
          else {
            pcVar4 = "%-10d %-10.10s";
            uVar5 = *puVar3;
          }
          FUN_0008a950(pcVar4,iVar2,uVar5);
          FUN_0008a950(" %-10d %-10d\n",local_3c,uStack_38);
        }
        else {
          FUN_0008a950("0x%08x ",local_7c);
          if (puVar3 == (undefined4 *)0x0) {
            pcVar4 = "%-10d %-10d";
            uVar5 = local_78;
          }
          else {
            pcVar4 = "%-10d %-10.10s";
            uVar5 = *puVar3;
          }
          FUN_0008a950(pcVar4,iVar2,uVar5);
          pcVar4 = " ";
          puVar6 = &DAT_000ad6c8;
          if ((local_68 & 0x200) == 0) {
            puVar6 = &LAB_000c5d0c_1;
          }
          if ((local_68 & 0x400) != 0) {
            pcVar4 = "locked";
          }
          FUN_0008a950(" %-10o %-10lu %-10ld %-6s %-6s\n",local_68 & 0x1ff,local_58,local_34,puVar6,
                       pcVar4);
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 <= iVar1);
  return;
}
