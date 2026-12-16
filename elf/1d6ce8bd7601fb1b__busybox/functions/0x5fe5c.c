// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_0005fe20，使用字符串 "option 0x%02x not found"，并访问全局量 LAB_0005fe70，根据条件分支处理。
// 名称：FUN_0005fe5c
// 地址：0x5fe5c
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_0005fe5c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  uVar1 = 0;
  pbVar3 = (byte *)(param_1 + 0xf0);
  iVar2 = 0x184;
LAB_0005fe70:
  do {
    uVar5 = (uint)*pbVar3;
    if (uVar5 == 0) {
      iVar2 = iVar2 + -1;
      pbVar3 = pbVar3 + 1;
    }
    else {
      if (uVar5 == 0xff) {
        if ((uVar1 & 0x101) == 1) {
          uVar1 = uVar1 | 0x101;
          pbVar3 = (byte *)(param_1 + 0x6c);
          iVar2 = 0x80;
        }
        else {
          if ((uVar1 & 0x202) != 2) {
            if (DAT_000d9bc8 < 3) {
              return (byte *)0x0;
            }
            FUN_000974ac("option 0x%02x not found");
            return (byte *)0x0;
          }
          uVar1 = uVar1 | 0x202;
          pbVar3 = (byte *)(param_1 + 0x2c);
          iVar2 = 0x40;
        }
        goto LAB_0005fe70;
      }
      if (iVar2 == 1) goto LAB_0005fe7c;
      iVar4 = pbVar3[1] + 2;
      iVar2 = iVar2 - iVar4;
      if (iVar2 < 0) goto LAB_0005fe7c;
      if (uVar5 == param_2) {
        FUN_0005fe20("option found",pbVar3,uVar1,iVar2,param_4);
        return pbVar3 + 2;
      }
      if ((uVar5 == 0x34) && (iVar4 != 2)) {
        uVar1 = uVar1 | pbVar3[2];
      }
      pbVar3 = pbVar3 + iVar4;
    }
    if (iVar2 == 0) {
LAB_0005fe7c:
      FUN_000974ac("bad packet, malformed option field");
      return (byte *)0x0;
    }
  } while( true );
}
