// 功能：内部函数：作为内部辅助例程执行数据处理；调用 read、FUN_0001ee5c、exit、FUN_0001448c、FUN_000144a8，使用字符串 "error: zipfile read error "，并访问全局量 DAT_000d19b8，根据条件分支处理。
// 名称：FUN_00018d10
// 地址：0x18d10
// 组件：unzip
// 反编译器：Ghidra 12.2

uint FUN_00018d10(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;

  iVar2 = DAT_000d19b8;
  if (DAT_000d19b8 != 0) {
    return 0xffffffff;
  }
  if (DAT_0004188c < 1) {
    DAT_0004188c = DAT_0004188c + -1;
    DAT_000d18c0 = DAT_000d19b8;
    return 0xffffffff;
  }
  if (DAT_000d18c0 < 1) {
    DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,0x2000);
    iVar1 = DAT_0004188c;
    if (DAT_000d18c0 == 0) {
      return 0xffffffff;
    }
    if (DAT_000d18c0 < 0) {
      (*DAT_000d2aec)(&DAT_000417e0,"error:  zipfile read error\n",0x1b,0x401);
      FUN_0001ee5c();
                    /* WARNING: Subroutine does not return */
      exit(3);
    }
    DAT_000d18e4 = DAT_000d18e4 + 0x2000;
    DAT_000d18bc = DAT_000d18b8;
    if (DAT_000d18c0 <= DAT_0004188c) {
      DAT_0004188c = DAT_0004188c - DAT_000d18c0;
      bVar3 = *(byte *)(DAT_000c18ac + 0x18);
      DAT_000d2b00 = 0;
      goto joined_r0x00018e04;
    }
    if (DAT_0004188c < 0) {
      iVar7 = -1;
      DAT_0004188c = iVar2;
      DAT_000d2b04 = DAT_000d18b8;
      DAT_000d2b00 = DAT_000d18c0;
      goto LAB_00018d6e;
    }
    DAT_000d2b00 = DAT_000d18c0 - DAT_0004188c;
    iVar7 = DAT_0004188c + -1;
    DAT_000d2b04 = DAT_000d18b8 + DAT_0004188c;
    DAT_000d18c0 = DAT_0004188c;
    DAT_0004188c = iVar2;
    if ((-1 < (int)((uint)*(byte *)(DAT_000c18ac + 0x18) << 0x1f)) || (iVar1 == 0))
    goto LAB_00018d6e;
  }
  else {
    bVar3 = *(byte *)(DAT_000c18ac + 0x18);
joined_r0x00018e04:
    iVar7 = DAT_000d18c0 + -1;
    if (-1 < (int)((uint)bVar3 << 0x1f)) goto LAB_00018d6e;
  }
  pbVar6 = DAT_000d18bc + iVar7 + 1;
  pbVar4 = DAT_000d18bc;
  do {
    bVar3 = FUN_0001448c();
    pbVar5 = pbVar4 + 1;
    *pbVar4 = bVar3 ^ *pbVar4;
    FUN_000144a8();
    pbVar4 = pbVar5;
  } while (pbVar5 != pbVar6);
  iVar7 = DAT_000d18c0 + -1;
LAB_00018d6e:
  bVar3 = *DAT_000d18bc;
  DAT_000d18bc = DAT_000d18bc + 1;
  DAT_000d18c0 = iVar7;
  return (uint)bVar3;
}
