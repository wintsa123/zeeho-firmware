// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00034440、FUN_0003aa8c、xmlParseName、FUN_00033052、xmlNextChar，使用字符串 "Failed to parse QName \'%s\' "，并访问全局量 DAT_000befd6，根据条件分支处理。
// 名称：FUN_0003abe8
// 地址：0x3abe8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0003abe8(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;

  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440();
  }
  iVar2 = FUN_0003aa8c(param_1);
  cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (iVar2 == 0) {
    if ((cVar1 == ':') && (iVar2 = xmlParseName(param_1), iVar2 != 0)) {
      FUN_00033052(param_1,0xca,"Failed to parse QName \'%s\'\n",iVar2,0,0,param_3);
      *param_2 = 0;
    }
  }
  else {
    if (cVar1 == ':') {
      xmlNextChar(param_1);
      iVar3 = FUN_0003aa8c(param_1);
      if (iVar3 != 0) {
        if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != ':') {
          *param_2 = iVar2;
          return iVar3;
        }
        FUN_00033052(param_1,0xca,"Failed to parse QName \'%s:%s:\'\n",iVar2,iVar3,0,param_3);
        xmlNextChar(param_1);
        puVar5 = (undefined1 *)xmlParseName(param_1);
        if (puVar5 == (undefined1 *)0x0) {
          puVar5 = &DAT_000befd6;
        }
        iVar3 = xmlBuildQName(puVar5,iVar3,0,0);
        iVar4 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),iVar3,0xffffffff);
        if (iVar3 != 0) {
          (*xmlFree)(iVar3);
        }
        *param_2 = iVar2;
        return iVar4;
      }
      FUN_00033052(param_1,0xca,"Failed to parse QName \'%s:\'\n",iVar2,0,0,param_3);
      iVar3 = xmlParseNmtoken(param_1);
      if (iVar3 == 0) {
        iVar4 = xmlBuildQName(&DAT_000befd6,iVar2,0,0);
      }
      else {
        iVar4 = xmlBuildQName(iVar3,iVar2,0,0);
        (*xmlFree)(iVar3);
      }
      iVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),iVar4,0xffffffff);
      if (iVar4 != 0) {
        (*xmlFree)(iVar4);
      }
    }
    *param_2 = 0;
  }
  return iVar2;
}
