// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathNodeSetCreate、xmlStrndup、xmlGetID、xmlXPathNodeSetAdd，操作全局量 LAB_0005bc70，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005bbc0
// 地址：0x5bbc0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0005bbc0(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;

  if ((param_2 == (byte *)0x0) || (iVar1 = xmlXPathNodeSetCreate(0), iVar1 == 0)) {
    return 0;
  }
  pbVar6 = param_2;
  do {
    pbVar5 = pbVar6;
    if (0x17 < (byte)(*pbVar5 - 9)) break;
    pbVar6 = pbVar5 + 1;
  } while ((int)((0x800013U >> (uint)(byte)(*pbVar5 - 9)) << 0x1f) < 0);
  do {
    if (*pbVar5 == 0) {
      return iVar1;
    }
    do {
      pbVar6 = pbVar5;
      uVar4 = (uint)*pbVar6;
      if ((uVar4 - 9 < 2) || (uVar4 == 0xd)) break;
      pbVar5 = pbVar6 + 1;
    } while ((*pbVar6 & 0xdf) != 0);
    iVar2 = xmlStrndup(param_2,(int)pbVar6 - (int)param_2,uVar4,pbVar6 + 1,param_4);
    if (iVar2 != 0) {
      iVar3 = xmlGetID(param_1,iVar2);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 4) == 2) {
          iVar3 = *(int *)(iVar3 + 0x14);
          if (iVar3 != 0) {
LAB_0005bc70:
            xmlXPathNodeSetAdd(iVar1,iVar3);
          }
        }
        else if (*(int *)(iVar3 + 4) == 1) goto LAB_0005bc70;
      }
      (*xmlFree)(iVar2);
    }
    do {
      pbVar5 = pbVar6;
      if (0x17 < (byte)(*pbVar5 - 9)) break;
      pbVar6 = pbVar5 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(*pbVar5 - 9)) << 0x1f) < 0);
    param_2 = pbVar5;
  } while( true );
}
