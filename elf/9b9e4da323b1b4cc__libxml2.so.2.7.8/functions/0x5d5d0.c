// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathCastNodeSetToString、xmlXPathCastBooleanToString、xmlXPathCastNumberToString、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0005d5d0
// 地址：0x5d5d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005d5d0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;

  if (param_2 != (undefined4 *)0x0) {
    switch(*param_2) {
    case 1:
    case 9:
      iVar3 = xmlXPathCastNodeSetToString(param_2[1]);
      break;
    case 2:
      iVar3 = xmlXPathCastBooleanToString(param_2[2]);
      break;
    case 3:
      iVar3 = xmlXPathCastNumberToString((int)*(undefined8 *)(param_2 + 4));
      break;
    case 4:
      return param_2;
    case 5:
    case 6:
    case 7:
    case 8:
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar2 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar2)(*puVar1,"Unimplemented block at %s:%d\n","xpath.c",0x8ff);
    default:
      iVar3 = 0;
    }
    FUN_0005c024(param_1,param_2);
    if (iVar3 != 0) {
      puVar1 = (undefined4 *)FUN_0005ce6c(param_1,iVar3);
      return puVar1;
    }
  }
  puVar1 = (undefined4 *)FUN_0005cef4(param_1);
  return puVar1;
}
