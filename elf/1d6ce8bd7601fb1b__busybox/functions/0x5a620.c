// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000596ec、FUN_0009d060、FUN_0009f062、FUN_0009ea74、FUN_00081038，使用字符串 "log/supervise/pid.new"，并访问全局量 DAT_000d9230，根据条件分支处理。
// 名称：FUN_0005a620
// 地址：0x5a620
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005a620(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  undefined8 local_50;
  undefined4 local_48;
  int local_44;
  undefined2 local_40;
  undefined1 local_3e;
  undefined1 local_3d;

  pcVar7 = "log/supervise/pid.new";
  pcVar9 = "log/supervise/stat.new";
  bVar13 = param_1[4] == 0;
  pcVar8 = "log/supervise/status.new";
  if (bVar13) {
    pcVar7 = "supervise/pid.new";
  }
  pcVar12 = "supervise/pid";
  if (bVar13) {
    pcVar9 = "supervise/stat.new";
  }
  else {
    pcVar12 = "log/supervise/pid";
  }
  pcVar11 = "supervise/stat";
  if (bVar13) {
    pcVar8 = "supervise/status.new";
  }
  else {
    pcVar11 = "log/supervise/stat";
  }
  pcVar10 = "supervise/status";
  if (!bVar13) {
    pcVar10 = "log/supervise/status";
  }
  if (DAT_000d9230 != 0) {
    iVar1 = FUN_000596ec(pcVar7);
    if (iVar1 < 0) {
      return;
    }
    if (*param_1 != 0) {
      uVar2 = FUN_0009d060(&local_50,&DAT_000ac06b);
      FUN_0009f062(iVar1,&local_50,uVar2);
    }
    FUN_0009ea74(iVar1);
    iVar1 = FUN_00081038(pcVar7,pcVar12);
    if (iVar1 != 0) {
      return;
    }
    DAT_000d9230 = 0;
  }
  iVar1 = FUN_000596ec(pcVar9);
  if (iVar1 < -1) {
    return;
  }
  iVar6 = param_1[1];
  if (iVar6 == 2) {
    local_50._0_1_ = 'f';
    local_50._1_1_ = 'i';
    local_50._2_1_ = 'n';
    local_50._3_1_ = 'i';
    uVar3 = local_50._4_4_ >> 0x10;
    pcVar7 = (char *)((int)&local_50 + 6);
    local_50._4_4_ = CONCAT22((ushort)uVar3 & 0xff00,0x6873);
  }
  else if (iVar6 < 3) {
    if (iVar6 == 0) {
      local_50._0_1_ = 'd';
      local_50._1_1_ = 'o';
      local_50._2_1_ = 'w';
      local_50._3_1_ = 'n';
      local_50._4_4_ = local_50._4_4_ & 0xffffff00;
      pcVar7 = (char *)((int)&local_50 + 4);
    }
    else {
      if (iVar6 != 1) goto LAB_0005a6cc;
      local_50._0_1_ = 'r';
      local_50._1_1_ = 'u';
      local_50._2_1_ = 'n';
      local_50._3_1_ = '\0';
      pcVar7 = (char *)((int)&local_50 + 3);
    }
  }
  else {
LAB_0005a6cc:
    pcVar7 = (char *)&local_50;
  }
  if ((param_1[2] & 2U) != 0) {
    builtin_strncpy(pcVar7,", paused",9);
    pcVar7 = pcVar7 + 8;
  }
  if ((param_1[2] & 1U) != 0) {
    builtin_strncpy(pcVar7,", got TERM",0xb);
    pcVar7 = pcVar7 + 10;
  }
  pcVar12 = pcVar7;
  if (iVar6 != 0) {
    if (param_1[3] == 1) {
      pcVar4 = ", want down";
    }
    else {
      if (param_1[3] != 2) goto LAB_0005a71c;
      pcVar4 = ", want exit";
    }
    pcVar12 = pcVar7 + 0xb;
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
    *(undefined4 *)(pcVar7 + 4) = *(undefined4 *)(pcVar4 + 4);
    *(undefined4 *)(pcVar7 + 8) = *(undefined4 *)(pcVar4 + 8);
  }
LAB_0005a71c:
  *pcVar12 = '\n';
  FUN_0009f062(iVar1,&local_50,pcVar12 + (1 - (int)&local_50));
  FUN_0009ea74(iVar1);
  FUN_00081038(pcVar9,pcVar11);
  uVar3 = param_1[5];
  local_40 = 0;
  local_3e = 0;
  local_50 = FUN_000913aa(uVar3 + 10,((int)uVar3 >> 0x1f) + 0x40000000 + (uint)(0xfffffff5 < uVar3))
  ;
  local_48 = FUN_00090d42(param_1[6]);
  local_44 = *param_1;
  if (param_1[2] << 0x1e < 0) {
    local_40 = 1;
  }
  if (param_1[3] == 0) {
    uVar5 = 0x75;
  }
  else {
    uVar5 = 100;
  }
  local_40 = CONCAT11(uVar5,(undefined1)local_40);
  if (param_1[2] << 0x1f < 0) {
    local_3e = 1;
  }
  local_3d = (undefined1)param_1[1];
  iVar1 = FUN_000596ec(pcVar8);
  if (-1 < iVar1) {
    iVar6 = FUN_0009f062(iVar1,&local_50,0x14);
    FUN_0009ea74(iVar1);
    if (iVar6 == 0x14) {
      FUN_00081038(pcVar8,pcVar10);
    }
    else {
      FUN_00059718("write ",pcVar8);
      FUN_0009f054(pcVar8);
    }
  }
  return;
}
