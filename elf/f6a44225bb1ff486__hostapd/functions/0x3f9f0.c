// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032bde、strtol、strstr、atoi、CONCAT26，使用字符串 "len="，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f9f0
// 地址：0x3f9f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f9f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  ushort *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *local_60c;
  uint local_608;
  undefined2 local_604;
  uint local_600;
  undefined1 local_5fc [6];
  uint local_5f6;
  undefined2 local_5f2;
  uint local_5f0;
  undefined2 local_5ec;
  undefined2 local_5ea;
  undefined2 local_5e8;
  ushort local_5e6;
  undefined8 local_5e4;
  undefined4 local_5dc;
  undefined4 local_5d8;
  undefined1 auStack_5d4 [1472];

  if ((*(int *)(param_1 + 0x86c) != 0) && (iVar1 = FUN_00032bde(param_2,&local_608), -1 < iVar1)) {
    pcVar3 = (char *)(iVar1 + param_2);
    do {
      pcVar5 = pcVar3;
      pcVar3 = pcVar5 + 1;
    } while (*pcVar5 == ' ');
    iVar1 = FUN_00032bde(pcVar5,&local_600);
    if ((-1 < iVar1) && (uVar2 = strtol(pcVar5 + iVar1,&local_60c,0), uVar2 < 0x100)) {
      pcVar3 = strstr(local_60c," len=");
      if (pcVar3 == (char *)0x0) {
        uVar4 = 0x5ce;
      }
      else {
        uVar4 = atoi(pcVar3 + 5);
        if (0x5ba < uVar4 - 0x14) {
          return 0xffffffff;
        }
      }
      local_5f6 = local_608;
      local_5f2 = local_604;
      local_5ea = 8;
      local_5e8._0_1_ = 0x45;
      local_5e6 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
      local_5e4 = 0x14000000000;
      local_5f0 = local_600;
      iVar1 = 0;
      local_5ec = local_5fc._0_2_;
      local_5dc = 0x101a8c0;
      local_5d8 = 0x201a8c0;
      uVar7 = 0;
      local_5e8._1_1_ = (char)uVar2;
      puVar6 = &local_5e8;
      do {
        iVar1 = iVar1 + 1;
        uVar7 = uVar7 + *puVar6;
        puVar6 = puVar6 + 1;
      } while (iVar1 != 10);
      for (; uVar7 >> 0x10 != 0; uVar7 = (uVar7 >> 0x10) + (uVar7 & 0xffff)) {
      }
      local_5e4 = CONCAT26(~(ushort)uVar7,0x14000000000);
      puVar8 = auStack_5d4;
      for (uVar7 = 0; uVar7 < uVar4 - 0x14; uVar7 = uVar7 + 1) {
        *puVar8 = (char)uVar7;
        puVar8 = puVar8 + 1;
      }
      local_5fc._0_2_ = local_5fc._1_2_;
      iVar1 = FUN_00058266(*(undefined4 *)(param_1 + 0x86c),&local_608,0x800,&local_5f6,uVar4 + 0xe)
      ;
      if (-1 < iVar1) {
        FUN_000338a0(*(undefined4 *)(param_1 + 0x528),2,
                     "test data: TX dst=%02x:%02x:%02x:%02x:%02x:%02x src=%02x:%02x:%02x:%02x:%02x:%02x tos=0x%x"
                     ,local_608 & 0xff,local_608 >> 8 & 0xff,local_608 >> 0x10 & 0xff,
                     local_608 >> 0x18,(undefined1)local_604,local_604._1_1_,local_600 & 0xff,
                     local_600 >> 8 & 0xff,local_600 >> 0x10 & 0xff,local_600 >> 0x18,local_5fc[0],
                     local_5fc[1],uVar2);
        return 0;
      }
    }
  }
  return 0xffffffff;
}
