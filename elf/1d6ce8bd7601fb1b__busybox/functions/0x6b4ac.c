// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00080ebc、FUN_0008a950、FUN_0009cba0、FUN_0009c684、FUN_0009c61e，使用字符串 "/proc/net/route"，并访问全局量 LAB_0006b518，根据条件分支处理。
// 名称：FUN_0006b4ac
// 地址：0x6b4ac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006b4ac(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  uint local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [16];
  undefined1 auStack_68 [68];

  uVar1 = FUN_00080ebc("/proc/net/route");
  pcVar6 = "  MSS Window  irtt";
  if (param_2 == 0) {
    pcVar6 = "Metric Ref    Use";
  }
  FUN_0008a950("Kernel IP routing table\nDestination     Gateway         Genmask         Flags %s Iface\n"
               ,pcVar6);
  iVar2 = FUN_0009cba0(uVar1,"%*[^\n]\n");
  if (iVar2 < 0) {
LAB_0006b518:
    iVar2 = FUN_0009c684(uVar1);
    if (iVar2 != 0) {
      FUN_0009c61e(uVar1);
      return;
    }
LAB_0006b522:
                    /* WARNING: Subroutine does not return */
    FUN_00097726("read error");
  }
  do {
    do {
      iVar2 = FUN_0009cba0(uVar1,"%63s%lx%lx%X%d%d%d%lx%d%d%d\n",auStack_68,&local_8c,&local_90,
                           &local_98,&uStack_9c,&local_a0,&local_a4,&local_94,&local_a8,&uStack_ac,
                           &local_b0);
      if (iVar2 != 0xb) {
        if (iVar2 < 0) goto LAB_0006b518;
        goto LAB_0006b522;
      }
    } while (-1 < (int)(local_98 << 0x1f));
    FUN_00065fc4(local_78,local_98 & 0x3f);
    uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if ((int)(local_98 << 0x16) < 0) {
      local_78[0] = 0x21;
    }
    local_88 = 2;
    uStack_84 = local_8c;
    uVar3 = FUN_0001e9f0(&local_88,param_1 | 0x8000,local_94);
    uStack_84 = local_90;
    uVar4 = FUN_0001e9f0(&local_88,param_1 | 0x4000,local_94);
    uVar5 = FUN_0008760c(local_94);
    FUN_0008a950("%-15.15s %-15.15s %-16s%-6s",uVar3,uVar4,uVar5,local_78);
    FUN_0008603c(uVar3);
    FUN_0008603c(uVar4);
    if (param_2 == 0) {
      pcVar6 = "%-6d %-2d %7d %s\n";
      uVar3 = local_a4;
      uVar4 = uStack_9c;
      uVar5 = local_a0;
    }
    else {
      pcVar6 = "%5d %-5d %6d %s\n";
      uVar3 = local_a8;
      uVar4 = uStack_ac;
      uVar5 = local_b0;
    }
    FUN_0008a950(pcVar6,uVar3,uVar4,uVar5,auStack_68);
  } while( true );
}
