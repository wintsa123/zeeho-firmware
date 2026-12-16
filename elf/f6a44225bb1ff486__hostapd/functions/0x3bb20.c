// 功能：内部函数：作为内部辅助例程执行数据处理；调用 recvmsg、__errno_location、strerror、FUN_000337a0、FUN_00033bd0，使用字符串 "recvmsg[RADIUS]: %s"，并访问全局量 LAB_0003bcf6，按多分支选择处理路径。
// 名称：FUN_0003bb20
// 地址：0x3bb20
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003bb20(int param_1,undefined4 *param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ssize_t sVar12;
  int local_1064;
  int local_1060;
  iovec local_1054;
  int local_104c;
  int local_1048;
  msghdr local_1044;
  undefined1 auStack_1028 [4100];

  local_1044.msg_namelen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar8 = param_2[1];
  local_1044.msg_name = (void *)0x0;
  local_1044.msg_control = (void *)0x0;
  if (param_3 == 1) {
    local_1064 = param_2[10];
    iVar10 = *(int *)(iVar8 + 0x14);
    local_1060 = param_2[0xb];
  }
  else {
    local_1064 = param_2[8];
    iVar10 = *(int *)(iVar8 + 8);
    local_1060 = param_2[9];
  }
  local_1054.iov_len = 0x1000;
  local_1044.msg_iov = &local_1054;
  local_1044.msg_iovlen = 1;
  local_1044.msg_flags = 0;
  local_1054.iov_base = auStack_1028;
  local_1044.msg_controllen = local_1044.msg_namelen;
  sVar1 = recvmsg(param_1,&local_1044,0x40);
  if (sVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(3,"recvmsg[RADIUS]: %s",pcVar3);
    return;
  }
  sVar12 = sVar1;
  FUN_00033bd0(*param_2,0,4,1,"Received %d bytes from RADIUS server",sVar1);
  if ((local_1044.msg_flags & 0x20U) != 0) {
    FUN_000337a0(3,"RADIUS: Possibly too long UDP frame for our buffer - dropping it");
    return;
  }
  iVar4 = FUN_0003b020(auStack_1028,sVar1);
  if (iVar4 == 0) {
    FUN_000337a0(3,"RADIUS: Parsing incoming frame failed");
    *(int *)(iVar10 + 0x40) = *(int *)(iVar10 + 0x40) + 1;
    return;
  }
  puVar5 = (undefined1 *)FUN_0003a9e8();
  FUN_00033bd0(*param_2,0,4,1,"Received RADIUS message",sVar12);
  if (*(int *)(iVar8 + 0x1c) != 0) {
    FUN_0003aa58(iVar4);
  }
  switch(*puVar5) {
  case 2:
    *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x30) + 1;
    break;
  case 3:
    *(int *)(iVar10 + 0x34) = *(int *)(iVar10 + 0x34) + 1;
    break;
  case 5:
    *(int *)(iVar10 + 0x3c) = *(int *)(iVar10 + 0x3c) + 1;
    break;
  case 0xb:
    *(int *)(iVar10 + 0x38) = *(int *)(iVar10 + 0x38) + 1;
  }
  iVar8 = param_2[0xc];
  iVar11 = 0;
  while (iVar9 = iVar8, iVar9 != 0) {
    if (((*(int *)(iVar9 + 0xc) == param_3) || ((*(int *)(iVar9 + 0xc) == 2 && (param_3 == 1)))) &&
       (iVar8 = FUN_0003a9e8(*(undefined4 *)(iVar9 + 8)), *(char *)(iVar8 + 1) == puVar5[1])) {
      FUN_00033fae(&local_104c);
      iVar8 = (local_104c - *(int *)(iVar9 + 0x24)) * 100 +
              (local_1048 - *(int *)(iVar9 + 0x28)) / 10000;
      FUN_00084ebc(iVar8,100);
      FUN_00033bd0(*param_2,iVar9,4,1,
                   "Received RADIUS packet matched with a pending request, round trip time %d.%02d sec"
                   ,iVar8 / 100,extraout_r1);
      uVar7 = *(undefined4 *)(iVar9 + 0x34);
      *(int *)(iVar10 + 0x24) = iVar8;
      if (iVar11 == 0) {
        param_2[0xc] = uVar7;
      }
      else {
        *(undefined4 *)(iVar11 + 0x34) = uVar7;
      }
      iVar11 = 0;
      param_2[0xd] = param_2[0xd] + -1;
      iVar8 = 0;
      goto LAB_0003bcf6;
    }
    iVar11 = iVar9;
    iVar8 = *(int *)(iVar9 + 0x34);
  }
  FUN_00033bd0(*param_2,0,4,1,"No matching RADIUS request found (type=%d id=%d) - dropping packet",
               param_3,puVar5[1]);
LAB_0003bd3c:
  FUN_0003a9f0(iVar4);
  return;
LAB_0003bcf6:
  if (local_1060 == iVar11) goto code_r0x0003bcfc;
  iVar6 = (**(code **)(local_1064 + iVar11 * 8))
                    (iVar4,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0x2c),
                     *(undefined4 *)(iVar9 + 0x30),*(undefined4 *)(local_1064 + 4 + iVar11 * 8));
  if (iVar6 == 1) {
LAB_0003bd6e:
    FUN_0003bb0c(iVar9);
    return;
  }
  if (iVar6 == 3) {
    iVar8 = iVar8 + 1;
  }
  else if (iVar6 == 0) {
    FUN_0003a9f0(iVar4);
    goto LAB_0003bd6e;
  }
  iVar11 = iVar11 + 1;
  goto LAB_0003bcf6;
code_r0x0003bcfc:
  if (iVar8 == 0) {
    *(int *)(iVar10 + 0x4c) = *(int *)(iVar10 + 0x4c) + 1;
  }
  else {
    *(int *)(iVar10 + 0x44) = *(int *)(iVar10 + 0x44) + 1;
  }
  pcVar3 = " [INVALID AUTHENTICATOR]";
  if (iVar8 == 0) {
    pcVar3 = "";
  }
  FUN_00033bd0(*param_2,iVar9,4,1,
               "No RADIUS RX handler found (type=%d code=%d id=%d)%s - dropping packet",param_3,
               *puVar5,puVar5[1],pcVar3);
  FUN_0003bb0c(iVar9);
  goto LAB_0003bd3c;
}
