// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __local_bh_enable_ip、memcmp、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，使用字符串 "%s%sRTW: NAT25: Lookup M:%02x%02x%02x%02x%02x…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005e90c
// 地址：0x5e90c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0005e90c(int param_1,int param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  *(int *)(((uint)&local_70 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_70 & 0xffffe000) + 4) + 0x200;
  cVar1 = *param_3;
  if (cVar1 == '\x01') {
    uVar6 = (byte)(param_3[7] ^ param_3[8] ^ param_3[9] ^ param_3[10]) & 0xf;
  }
  else if (cVar1 == '\x03') {
    uVar6 = (byte)(param_3[1] ^ param_3[2] ^ param_3[3] ^ param_3[4] ^ param_3[5] ^ param_3[6] ^
                   param_3[7] ^ param_3[8] ^ param_3[9] ^ param_3[10]) & 0xf;
  }
  else if (cVar1 == '\x04') {
    uVar6 = (byte)(param_3[1] ^ param_3[2] ^ param_3[3]) & 0xf;
  }
  else if (cVar1 == '\x05') {
    uVar6 = ((byte)(param_3[1] ^ param_3[8] ^ param_3[2] ^ param_3[3] ^ param_3[4] ^ param_3[5] ^
                    param_3[6] ^ param_3[7]) ^ 5) & 0xf;
  }
  else if (cVar1 == '\x02') {
    uVar6 = (byte)(param_3[1] ^ param_3[2] ^ param_3[3] ^ param_3[4] ^ param_3[5] ^ param_3[6] ^
                   param_3[7] ^ param_3[8] ^ param_3[9] ^ param_3[10] ^ param_3[0xb] ^ param_3[0xc]
                   ^ param_3[0xd] ^ param_3[0xe] ^ param_3[0xf] ^ param_3[0x10]) & 0xf;
  }
  else {
    pbVar4 = (byte *)(param_3 + -1);
    uVar6 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      uVar6 = uVar6 ^ *pbVar4;
    } while (pbVar4 != (byte *)(param_3 + 0x10));
    uVar6 = uVar6 & 0xf;
  }
  piVar8 = *(int **)(param_1 + (uVar6 + 0x11de) * 4);
  while( true ) {
    if (piVar8 == (int *)0x0) {
      __local_bh_enable_ip(0x5e97a,0x200);
      return 0;
    }
    iVar3 = memcmp(piVar8 + 6,param_3,0x11);
    if (iVar3 == 0) break;
    piVar8 = (int *)*piVar8;
  }
  if ((jiffies + -30000) - piVar8[5] < 0) {
    puVar5 = *(undefined4 **)(param_2 + 0xa8);
    *puVar5 = piVar8[3];
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(piVar8 + 4);
    piVar7 = piVar8 + 2;
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = *piVar7 + 1;
    if (3 < rtw_drv_log_level) {
      local_1c = (uint)*(byte *)(piVar8 + 10);
      local_20 = (uint)*(byte *)((int)piVar8 + 0x27);
      local_24 = (uint)*(byte *)((int)piVar8 + 0x26);
      local_28 = (uint)*(byte *)((int)piVar8 + 0x25);
      local_2c = (uint)*(byte *)(piVar8 + 9);
      local_30 = (uint)*(byte *)((int)piVar8 + 0x23);
      local_34 = (uint)*(byte *)((int)piVar8 + 0x22);
      local_38 = (uint)*(byte *)((int)piVar8 + 0x21);
      local_3c = (uint)*(byte *)(piVar8 + 8);
      local_40 = (uint)*(byte *)((int)piVar8 + 0x1f);
      local_44 = (uint)*(byte *)((int)piVar8 + 0x1e);
      local_48 = (uint)*(byte *)((int)piVar8 + 0x1d);
      local_4c = (uint)*(byte *)(piVar8 + 7);
      local_50 = (uint)*(byte *)((int)piVar8 + 0x1b);
      local_54 = (uint)*(byte *)((int)piVar8 + 0x1a);
      local_58 = (uint)*(byte *)((int)piVar8 + 0x19);
      local_5c = (uint)*(byte *)(piVar8 + 6);
      local_60 = (uint)*(byte *)((int)piVar8 + 0x11);
      local_64 = (uint)*(byte *)(piVar8 + 4);
      local_68 = (uint)*(byte *)((int)piVar8 + 0xf);
      local_6c = (uint)*(byte *)((int)piVar8 + 0xe);
      local_70 = (uint)*(byte *)((int)piVar8 + 0xd);
      printk("%s%sRTW: NAT25: Lookup M:%02x%02x%02x%02x%02x%02x N:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x\n"
             ,&_LC1,&_LC1,*(undefined1 *)(piVar8 + 3));
    }
  }
  __local_bh_enable_ip(0x5ea96,0x200);
  return 1;
}
