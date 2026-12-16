// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00037af0、FUN_0003fee8、xmlParseName、FUN_00036314、xmlNextChar，使用字符串 "Failed to parse QName \'%s\' "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040160
// 地址：0x40160
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00040160(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;

  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00037af0();
  }
  iVar2 = FUN_0003fee8(param_1);
  cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (iVar2 == 0) {
    if (cVar1 == ':') {
      iVar3 = xmlParseName(param_1);
      iVar2 = 0;
      if (iVar3 != 0) {
        FUN_00036314(param_1,0xca,"Failed to parse QName \'%s\'\n",iVar3,0,0);
        *param_2 = 0;
        return iVar3;
      }
    }
  }
  else {
    if (cVar1 == ':') {
      xmlNextChar(param_1);
      iVar3 = FUN_0003fee8(param_1);
      if (iVar3 != 0) {
        if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != ':') {
          *param_2 = iVar2;
          return iVar3;
        }
        FUN_00036314(param_1,0xca,"Failed to parse QName \'%s:%s:\'\n",iVar2,iVar3,0);
        xmlNextChar(param_1);
        pcVar4 = (char *)xmlParseName(param_1);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "";
        }
        iVar3 = xmlBuildQName(pcVar4,iVar3,0,0);
        iVar5 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),iVar3,0xffffffff);
        if (iVar3 != 0) {
          (*xmlFree)(iVar3);
        }
        *param_2 = iVar2;
        return iVar5;
      }
      FUN_00036314(param_1,0xca,"Failed to parse QName \'%s:\'\n",iVar2,0,0);
      iVar3 = xmlParseNmtoken(param_1);
      if (iVar3 == 0) {
        iVar5 = xmlBuildQName("",iVar2,0,0);
      }
      else {
        iVar5 = xmlBuildQName(iVar3,iVar2,0,0);
        (*xmlFree)(iVar3);
      }
      iVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),iVar5,0xffffffff);
      if (iVar5 != 0) {
        (*xmlFree)(iVar5);
      }
    }
    *param_2 = 0;
  }
  return iVar2;
}
