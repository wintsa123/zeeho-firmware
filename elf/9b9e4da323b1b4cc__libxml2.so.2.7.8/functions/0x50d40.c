// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlNextChar、xmlStrndup、FUN_00050c10，使用字符串 "') { xmlNextChar(); iVar7 = *(int *)(…"，并访问全局量 LAB_00050d8e，根据条件分支处理。
// 名称：FUN_00050d40
// 地址：0x50d40
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00050d40(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  iVar8 = param_1;
  if (cVar1 == '\"') {
    xmlNextChar();
    iVar7 = *(int *)(*(int *)(param_1 + 0x24) + 0x10);
    do {
      pbVar3 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      uVar6 = (uint)*pbVar3;
      uVar4 = uVar6 - 9;
      if ((1 < uVar4) && (uVar6 != 0xd)) {
        if (uVar6 < 0x20) goto LAB_00050d8e;
        if (uVar6 == 0x22) goto LAB_00050d70;
      }
      xmlNextChar(param_1);
    } while( true );
  }
  if (cVar1 == '\'') {
    xmlNextChar();
    iVar7 = *(int *)(*(int *)(param_1 + 0x24) + 0x10);
    do {
      pbVar3 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      uVar6 = (uint)*pbVar3;
      uVar4 = uVar6 - 9;
      if ((1 < uVar4) && (uVar6 != 0xd)) {
        if (uVar6 < 0x20) goto LAB_00050d8e;
        if (uVar6 == 0x27) {
LAB_00050d70:
          uVar2 = xmlStrndup(iVar7,(int)pbVar3 - iVar7,uVar4,uVar6,iVar8);
          xmlNextChar(param_1);
          return uVar2;
        }
      }
      xmlNextChar(param_1);
    } while( true );
  }
  uVar2 = 0x2b;
  pcVar5 = " or \' expected\n";
LAB_00050d9c:
  FUN_00050c10(param_1,uVar2,pcVar5,0,0,param_2,param_3);
  return 0;
LAB_00050d8e:
  uVar2 = 0x2c;
  pcVar5 = "Unfinished SystemLiteral\n";
  goto LAB_00050d9c;
}
