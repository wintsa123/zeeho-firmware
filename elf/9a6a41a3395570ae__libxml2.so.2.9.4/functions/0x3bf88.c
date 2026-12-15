// 功能：实现 xmlParseAttribute：解析输入并执行相应处理流程；调用 FUN_00037af0、xmlParseName、FUN_00036bac、xmlSkipBlankChars、FUN_00036b28，使用字符串 "error parsing attribute name "，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseAttribute
// 地址：0x3bf88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseAttribute(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x124);
  *param_2 = 0;
  if (iVar3 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa
       ) {
      FUN_00037af0();
    }
  }
  iVar3 = xmlParseName(param_1);
  if (iVar3 == 0) {
    FUN_00036bac(param_1,0x44,"error parsing attribute name\n");
  }
  else {
    xmlSkipBlankChars();
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '=') {
      FUN_00036b28(param_1,0x29,"Specification mandate value for attribute %s\n",iVar3);
      return 0;
    }
    xmlNextChar(param_1);
    xmlSkipBlankChars(param_1);
    uVar1 = xmlParseAttValue(param_1);
    *(undefined4 *)(param_1 + 0xac) = 7;
    if (((*(int *)(param_1 + 0x10c) != 0) && (iVar2 = xmlStrEqual(iVar3,"xml:lang"), iVar2 != 0)) &&
       (iVar2 = xmlCheckLanguageID(uVar1), iVar2 == 0)) {
      FUN_00037560(param_1,0x62,"Malformed value for xml:lang : %s\n",uVar1,0);
    }
    iVar2 = xmlStrEqual(iVar3,"xml:space");
    if (iVar2 != 0) {
      iVar2 = xmlStrEqual(uVar1,"default");
      if (iVar2 == 0) {
        iVar2 = xmlStrEqual(uVar1,"preserve");
        if (iVar2 == 0) {
          FUN_00037560(param_1,0x66,
                       "Invalid value \"%s\" for xml:space : \"default\" or \"preserve\" expected\n"
                       ,uVar1,0);
        }
        else {
          **(undefined4 **)(param_1 + 0xe8) = 1;
        }
      }
      else {
        **(undefined4 **)(param_1 + 0xe8) = 0;
      }
    }
    *param_2 = uVar1;
  }
  return iVar3;
}
