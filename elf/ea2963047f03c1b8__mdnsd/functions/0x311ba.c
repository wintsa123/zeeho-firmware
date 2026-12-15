// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000310a8、FUN_0003cd9c，使用字符串 "AppendDNSNameString: Illegal empty label in n…"，并访问全局量 LAB_000311da，根据条件分支处理。
// 名称：FUN_000311ba
// 地址：0x311ba
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_000311ba(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;

  iVar1 = FUN_000310a8(param_1,param_1 + 0x100);
  pbVar5 = param_2;
  pbVar6 = (byte *)(iVar1 + -1 + param_1);
LAB_000311da:
  pbVar2 = pbVar6 + 1;
  if ((*pbVar5 == 0) || ((byte *)(param_1 + 0xff) <= pbVar6)) {
    *pbVar6 = 0;
    if (*pbVar5 != 0) {
LAB_000311fe:
      pbVar2 = (byte *)0x0;
    }
    return pbVar2;
  }
  pbVar4 = pbVar5;
  if (*pbVar5 != 0x2e) {
    do {
      bVar7 = *pbVar4;
      pbVar5 = pbVar4;
      if (((bVar7 == 0) || (bVar7 == 0x2e)) || ((byte *)(param_1 + 0xff) <= pbVar2))
      goto LAB_0003125c;
      pbVar5 = pbVar4 + 1;
      if (bVar7 == 0x5c) {
        bVar7 = pbVar4[1];
        if (bVar7 == 0) goto LAB_0003125c;
        uVar3 = bVar7 - 0x30;
        pbVar5 = pbVar4 + 2;
        if ((((uVar3 & 0xff) < 10) && ((pbVar4[2] - 0x30 & 0xff) < 10)) &&
           (((pbVar4[3] - 0x30 & 0xff) < 10 &&
            (iVar1 = (pbVar4[2] - 0x30) * 10 + uVar3 * 100 + (pbVar4[3] - 0x30), iVar1 < 0x100)))) {
          pbVar5 = pbVar4 + 4;
          bVar7 = (byte)iVar1;
        }
      }
      *pbVar2 = bVar7;
      pbVar2 = pbVar2 + 1;
      pbVar4 = pbVar5;
    } while( true );
  }
  FUN_0003cd9c(0,"AppendDNSNameString: Illegal empty label in name \"%s\"",param_2);
  goto LAB_000311fe;
LAB_0003125c:
  if (*pbVar5 == 0x2e) {
    pbVar5 = pbVar5 + 1;
  }
  if (0x3f < (int)(pbVar2 + (-1 - (int)pbVar6))) goto LAB_000311fe;
  *pbVar6 = (byte)(pbVar2 + (-1 - (int)pbVar6));
  pbVar6 = pbVar2;
  goto LAB_000311da;
}
