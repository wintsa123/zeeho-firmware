// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00080ebc、FUN_0008a950、FUN_0009cba0、FUN_0009c684、FUN_0009c61e，使用字符串 "/proc/net/ipv6_route"，并访问全局量 LAB_0006a866，根据条件分支处理。
// 名称：FUN_0006a848
// 地址：0x6a848
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006a848(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_144 [4];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  uint local_130;
  undefined1 auStack_12c [16];
  undefined1 auStack_11c [16];
  undefined2 local_10c [4];
  undefined1 auStack_104 [20];
  char acStack_f0 [14];
  char acStack_e2 [25];
  char local_c9;
  undefined1 auStack_c8 [7];
  undefined1 auStack_c1 [33];
  undefined1 auStack_a0 [132];

  uVar2 = FUN_00080ebc("/proc/net/ipv6_route");
  FUN_0008a950("Kernel IPv6 routing table\n%-44s%-40sFlags Metric Ref    Use Iface\n","Destination",
               "Next Hop");
LAB_0006a866:
  iVar3 = FUN_0009cba0(uVar2,"%32s%x%*s%x%32s%x%x%x%x%s\n",acStack_e2,&local_140,auStack_144,
                       auStack_c1,&local_134,&local_138,&local_13c,&local_130,auStack_11c);
  if (iVar3 != 9) {
    if ((iVar3 < 0) && (iVar3 = FUN_0009c684(uVar2), iVar3 != 0)) {
      FUN_0009c61e(uVar2);
      return;
    }
LAB_0006a8b8:
                    /* WARNING: Subroutine does not return */
    FUN_00097726("read error");
  }
  pcVar5 = acStack_e2;
  iVar3 = 0;
  do {
    cVar1 = *pcVar5;
    if (cVar1 == '\0') {
      if (iVar3 != 0x28) goto LAB_0006a8b8;
      local_c9 = cVar1;
      iVar6 = iVar3;
    }
    else {
      acStack_f0[iVar3] = cVar1;
      iVar6 = iVar3 + 1;
      if ((uint)((iVar3 + 2) * -0x33333333) < 0x33333334) {
        acStack_f0[iVar3 + 1] = ':';
        iVar6 = iVar3 + 2;
      }
      if (0x4a < iVar6) break;
    }
    pcVar5 = pcVar5 + 1;
    iVar3 = iVar6;
  } while( true );
  FUN_00065fc4(auStack_12c,local_130 & 0x1250207);
  FUN_00099112(10,acStack_f0,auStack_104);
  local_10c[0] = 10;
  uVar4 = FUN_0001e934(local_10c,0xfff);
  FUN_0009d046(auStack_a0,0x80,"%s/%d",uVar4,local_140);
  FUN_0008603c(uVar4);
  FUN_00099112(10,auStack_c8,auStack_104);
  local_10c[0] = 10;
  uVar4 = FUN_0001e934(local_10c,0xfff);
  FUN_0008a950("%-43s %-39s %-5s %-6d %-2d %7d %-8s\n",auStack_a0,uVar4,auStack_12c,local_134,
               local_138,local_13c,auStack_11c);
  FUN_0008603c(uVar4);
  goto LAB_0006a866;
}
