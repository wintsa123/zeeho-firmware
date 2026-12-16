// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000987be、FUN_0008a950、message、queue、FUN_00043c9c，使用字符串 "kernel not configured for %s "，并访问全局量 LAB_00043d72，按多分支选择处理路径。
// 名称：FUN_00043d20
// 地址：0x43d20
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00043d20(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_6c;
  int local_5c [2];
  int local_54 [2];
  int local_4c [2];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;

  iVar1 = FUN_000987be(0,0xc,&local_a0);
  if (iVar1 < 0) {
    FUN_0008a950("kernel not configured for %s\n","message queues");
    return;
  }
  switch(param_1) {
  case 1:
    iVar1 = FUN_000987be(0,3,&local_a0);
    if (iVar1 < 0) {
      return;
    }
    FUN_0008a950("------ Message%s --------\n","s: Limits");
    pcVar3 =
    "max queues system wide = %d\nmax size of message (bytes) = %d\ndefault max size of queue (bytes) = %d\n"
    ;
    local_a0 = local_90;
    uStack_9c = local_98;
    local_88 = uStack_94;
    goto LAB_00043d72;
  case 2:
    FUN_0008a950("------ Message%s --------\n","s: Status");
    pcVar3 = "allocated queues = %d\nused headers = %d\nused space = %d bytes\n";
LAB_00043d72:
    FUN_0008a950(pcVar3,local_a0,uStack_9c,local_88);
    return;
  case 3:
    FUN_0008a950("------ Message%s --------\n"," Queues: Creators/Owners");
    pcVar6 = "perms";
    pcVar12 = "gid";
    pcVar5 = "msqid";
    pcVar11 = "uid";
    pcVar3 = "%-10s %-10s %-10s %-10s %-10s %-10s\n";
    pcVar10 = "cgid";
    pcVar8 = "cuid";
    break;
  case 4:
    FUN_0008a950("------ Message%s --------\n"," Queues Send/Recv/Change Times");
    FUN_0008a950("%-8s %-10s %-20s %-20s %-20s\n","msqid","owner","send",&LAB_000b72aa_1,"change");
    goto LAB_00043daa;
  case 5:
    FUN_0008a950("------ Message%s --------\n"," Queues PIDs");
    FUN_0008a950("%-10s %-10s %-10s %-10s\n","msqid","owner","lspid","lrpid");
    goto LAB_00043daa;
  default:
    FUN_0008a950("------ Message%s --------\n"," Queues");
    pcVar6 = "msqid";
    pcVar12 = "messages";
    pcVar5 = "key";
    pcVar11 = "used-bytes";
    pcVar3 = "%-10s %-10s %-10s %-10s %-12s %-12s\n";
    pcVar10 = "perms";
    pcVar8 = "owner";
  }
  FUN_0008a950(pcVar3,pcVar5,pcVar6,pcVar8,pcVar10,pcVar11,pcVar12);
LAB_00043daa:
  iVar9 = 0;
  do {
    iVar2 = FUN_000987be(iVar9,0xb,&local_80);
    if (-1 < iVar2) {
      if (param_1 == 3) {
        FUN_00043c9c(iVar2,&local_80);
      }
      else {
        puVar4 = (undefined4 *)FUN_00096ec2(local_7c);
        if (param_1 == 4) {
          if (puVar4 == (undefined4 *)0x0) {
            pcVar3 = "%-8d %-10d";
            uVar7 = local_7c;
          }
          else {
            pcVar3 = "%-8d %-10.10s";
            uVar7 = *puVar4;
          }
          FUN_0008a950(pcVar3,iVar2,uVar7);
          if (local_5c[0] == 0) {
            pcVar3 = "Not set";
          }
          else {
            iVar2 = FUN_0009e7f4(local_5c);
            pcVar3 = (char *)(iVar2 + 4);
          }
          FUN_0008a950(" %-20.16s",pcVar3);
          if (local_54[0] == 0) {
            pcVar3 = "Not set";
          }
          else {
            iVar2 = FUN_0009e7f4(local_54);
            pcVar3 = (char *)(iVar2 + 4);
          }
          FUN_0008a950(" %-20.16s",pcVar3);
          if (local_4c[0] == 0) {
            pcVar3 = "Not set";
          }
          else {
            iVar2 = FUN_0009e7f4(local_4c);
            pcVar3 = (char *)(iVar2 + 4);
          }
          FUN_0008a950(" %-20.16s\n",pcVar3);
        }
        else if (param_1 == 5) {
          if (puVar4 == (undefined4 *)0x0) {
            pcVar3 = "%-8d %-10d";
            uVar7 = local_7c;
          }
          else {
            pcVar3 = "%-8d %-10.10s";
            uVar7 = *puVar4;
          }
          FUN_0008a950(pcVar3,iVar2,uVar7);
          FUN_0008a950("  %5d     %5d\n",local_38,uStack_34);
        }
        else {
          FUN_0008a950("0x%08x ",local_80);
          if (puVar4 == (undefined4 *)0x0) {
            pcVar3 = "%-10d %-10d";
            uVar7 = local_7c;
          }
          else {
            pcVar3 = "%-10d %-10.10s";
            uVar7 = *puVar4;
          }
          FUN_0008a950(pcVar3,iVar2,uVar7);
          FUN_0008a950(" %-10o %-12ld %-12ld\n",local_6c & 0x1ff,local_44,uStack_40);
        }
      }
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 <= iVar1);
  return;
}
