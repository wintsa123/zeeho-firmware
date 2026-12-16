// 功能：实现 xmlXPathCastToBoolean：处理相关业务逻辑；调用 NAN、xmlStrlen、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlXPathCastToBoolean
// 地址：0x6dd80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlXPathCastToBoolean(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  switch(*param_1) {
  case 1:
  case 9:
    if ((int *)param_1[1] != (int *)0x0) {
      return (uint)(*(int *)param_1[1] != 0);
    }
    break;
  case 2:
    return param_1[2];
  case 3:
    uVar2 = (uint)NAN(*(double *)(param_1 + 4));
    if (*(double *)(param_1 + 4) == 0.0) {
      uVar2 = 1;
    }
    return uVar2 ^ 1;
  case 4:
    if (param_1[6] != 0) {
      iVar3 = xmlStrlen();
      return (uint)(iVar3 != 0);
    }
    break;
  case 5:
  case 6:
  case 7:
  case 8:
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar1,"Unimplemented block at %s:%d\n","xpath.c",0x17b2);
    break;
  default:
    return 0;
  }
  return 0;
}
