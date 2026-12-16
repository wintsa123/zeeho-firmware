// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN_41563cf0，使用字符串 ""<>\\^`{|}\x7f"，并访问全局量 LAB_41563e9a，根据条件分支处理。
// 名称：FUN_41563dca
// 地址：0x41563dca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41563dca(int param_1,uint param_2,int *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  char *pcVar2;
  uint __c;
  int iVar3;
  ushort *puVar4;
  uint uVar5;

  iVar3 = *param_3 + *(int *)(*param_3 + 0xc);
  puVar4 = (ushort *)(iVar3 + param_4 * 2);
  uVar5 = param_4;
  while( true ) {
    if (param_5 <= uVar5) {
      return 1;
    }
    __c = (uint)*puVar4;
    if (0x7f < __c) goto LAB_41563e9a;
    if (__c != 0x25) break;
    if (((param_5 < uVar5 + 2) ||
        ((uVar1 = (byte)puVar4[1] | 0x20, 9 < uVar1 - 0x30 && (5 < uVar1 - 0x61)))) ||
       ((uVar1 = (byte)puVar4[2] | 0x20, 9 < uVar1 - 0x30 && (5 < uVar1 - 0x61))))
    goto LAB_41563e14;
LAB_41563e5a:
    pcVar2 = strchr("\"<>\\^`{|}\x7f",__c);
    if (pcVar2 != (char *)0x0) goto LAB_41563e14;
    if ((param_2 & 6) != 0) {
      if (param_2 != 6) {
        pcVar2 = strchr(":/?#[]@",__c);
        if (pcVar2 == (char *)0x0) goto LAB_41563e9a;
        goto LAB_41563e18;
      }
      pcVar2 = strchr("/?#[]@",__c);
      if (pcVar2 == (char *)0x0) goto LAB_41563e9a;
      goto LAB_41563e78;
    }
LAB_41563e9a:
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 1;
  }
  if (0x20 < __c) goto LAB_41563e5a;
LAB_41563e14:
  if (param_2 == 6) {
LAB_41563e78:
    do {
      if (uVar5 <= param_4) goto LAB_41563ea0;
      if (*(short *)(iVar3 + param_4 * 2) == 0x3a) {
        iVar3 = 0x400;
        goto LAB_41563e1a;
      }
      param_4 = param_4 + 1;
    } while( true );
  }
LAB_41563e18:
  iVar3 = param_2 << 8;
LAB_41563e1a:
  FUN_41563cf0(param_1 + 0x24,iVar3,param_3,uVar5);
  return 0;
LAB_41563ea0:
  iVar3 = 0x200;
  goto LAB_41563e1a;
}
