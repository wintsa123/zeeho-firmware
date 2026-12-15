// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nl_size2str、nl_dump_line、rtnl_link_inet6_flags2str、nl_dump、VectorUnsignedToFloat，使用字符串 "ipv6 max-reasm-len %s"，并访问全局量 DAT_00053aa0，根据条件分支处理。
// 名称：FUN_0003354c
// 地址：0x3354c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0003354c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar6;
  char *pcVar5;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint in_fpscr;
  double dVar11;
  undefined8 uVar12;
  char acStack_b0 [63];
  undefined1 local_71;
  char acStack_70 [68];

  puVar10 = param_3 + 4;
  uVar1 = nl_size2str(param_3[1],acStack_b0,0x40);
  nl_dump_line(param_2,"    ipv6 max-reasm-len %s",uVar1);
  uVar1 = rtnl_link_inet6_flags2str(*param_3,acStack_b0,0x40);
  nl_dump(param_2," <%s>\n",uVar1);
  iVar8 = 0;
  iVar7 = 0;
  dVar11 = (double)VectorUnsignedToFloat(param_3[2],(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = nl_msec2str(param_3[3],0,acStack_b0,0x40);
  nl_dump_line(param_2,"      create-stamp %.2fs reachable-time %s",SUB84(dVar11 / 100.0,0),
               (int)((ulonglong)(dVar11 / 100.0) >> 0x20),uVar1);
  uVar1 = nl_msec2str(param_3[4],0,acStack_b0,0x40);
  nl_dump(param_2," retrans-time %s\n",uVar1);
  uVar1 = nl_addr_build(10,param_3 + 0x38,0x10);
  uVar2 = nl_addr2str(uVar1,acStack_b0,0x40);
  nl_dump(param_2,"      token %s\n",uVar2);
  nl_addr_put(uVar1);
  uVar1 = rtnl_link_inet6_addrgenmode2str(*(undefined1 *)(param_3 + 0x3c),acStack_b0,0x40);
  nl_dump(param_2,"      link-local address mode %s\n",uVar1);
  nl_dump_line(param_2,"      devconf:\n");
  nl_dump_line(param_2,&DAT_00053aa0);
  do {
    puVar10 = puVar10 + 1;
    if (iVar7 < 0xd) {
      if (iVar7 < 0xb) {
        if (1 < iVar7 - 8U) goto LAB_000336e2;
LAB_00033654:
        nl_msec2str(*puVar10,0,acStack_70,0x40);
      }
      else {
        dVar11 = (double)VectorUnsignedToFloat(*puVar10,(byte)(in_fpscr >> 0x16) & 3);
        uVar12 = FUN_00050900(SUB84(dVar11 * 1000.0,0),(int)((ulonglong)(dVar11 * 1000.0) >> 0x20));
        nl_msec2str((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),acStack_70,0x40);
      }
    }
    else {
      if (iVar7 == 0x14) goto LAB_00033654;
LAB_000336e2:
      snprintf(acStack_70,0x40,"%u");
    }
    __type2str(iVar7,acStack_b0,0x40,&DAT_0006f238,0x1d);
    sVar3 = strlen(acStack_70);
    sVar4 = strlen(acStack_b0);
    uVar9 = 0x17 - sVar3 & ~((int)(0x17 - sVar3) >> 0x1f);
    if ((int)sVar4 < (int)uVar9) {
      pcVar6 = acStack_b0 + sVar4;
      do {
        pcVar5 = pcVar6 + 1;
        *pcVar6 = ' ';
        pcVar6 = pcVar5;
      } while (acStack_b0 + uVar9 != pcVar5);
    }
    iVar8 = iVar8 + 1;
    strncpy(acStack_b0 + uVar9,acStack_70,0x40 - uVar9);
    local_71 = 0;
    nl_dump_line(param_2,"%s",acStack_b0);
    if (iVar8 == 3) {
      iVar8 = 0;
      nl_dump(param_2,"\n");
      nl_dump_line(param_2,&DAT_00053aa0);
    }
    else {
      nl_dump(param_2,&DAT_00053aa4);
    }
    iVar7 = iVar7 + 1;
    if (iVar7 == 0x33) {
      if (iVar8 == 0) {
        return;
      }
      nl_dump(param_2,"\n");
      return;
    }
  } while( true );
}
