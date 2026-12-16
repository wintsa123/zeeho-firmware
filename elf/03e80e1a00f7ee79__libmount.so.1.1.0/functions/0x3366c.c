// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、strchr，使用字符串 "\t \\"，并访问全局量 LAB_000336d4，根据条件分支处理。
// 名称：FUN_0003366c
// 地址：0x3366c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

byte * FUN_0003366c(char *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  byte *pbVar5;
  char *pcVar6;
  uint __c;
  byte *pbVar7;
  byte *pbVar8;

  if (param_1 != (char *)0x0) {
    sVar4 = strlen(param_1);
    pbVar5 = malloc(sVar4 * 4 + 1);
    if (pbVar5 != (byte *)0x0) {
      __c = (uint)*param_1;
      if (__c == 0) {
        pbVar8 = pbVar5;
      }
      else {
        pbVar7 = pbVar5;
        do {
          while( true ) {
            pcVar6 = strchr(" \t\n\\",__c);
            uVar2 = __c & 0xff;
            uVar3 = __c & 0x3f;
            bVar1 = (byte)__c;
            if (pcVar6 != (char *)0x0) break;
            *pbVar7 = bVar1;
            param_1 = param_1 + 1;
            __c = (uint)*param_1;
            pbVar8 = pbVar7 + 1;
            pbVar7 = pbVar7 + 1;
            if (__c == 0) goto LAB_000336d4;
          }
          param_1 = param_1 + 1;
          __c = (uint)*param_1;
          pbVar7[1] = (char)(uVar2 >> 6) + 0x30;
          pbVar7[2] = (char)(uVar3 >> 3) + 0x30;
          pbVar7[3] = (bVar1 & 7) + 0x30;
          *pbVar7 = 0x5c;
          pbVar8 = pbVar7 + 4;
          pbVar7 = pbVar7 + 4;
        } while (__c != 0);
      }
LAB_000336d4:
      *pbVar8 = 0;
      return pbVar5;
    }
  }
  return (byte *)0x0;
}
