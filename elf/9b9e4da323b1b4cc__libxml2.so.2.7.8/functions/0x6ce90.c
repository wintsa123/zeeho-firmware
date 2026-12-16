// 功能：实现 xmlCatalogSetDefaults：设置、写入或发送数据；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Disabling catalog usage "，并访问全局量 DAT_000d7244，按多分支选择处理路径。
// 名称：xmlCatalogSetDefaults
// 地址：0x6ce90
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCatalogSetDefaults(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  code *pcVar3;

  if (DAT_000d7244 != 0) {
    switch(param_1) {
    case 0:
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      pcVar2 = "Disabling catalog usage\n";
      break;
    case 1:
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      pcVar2 = "Allowing only global catalogs\n";
      break;
    case 2:
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      pcVar2 = "Allowing only catalogs from the document\n";
      break;
    case 3:
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      pcVar2 = "Allowing all catalogs\n";
      break;
    default:
      goto switchD_0006cea0_default;
    }
    (*pcVar3)(*puVar1,pcVar2);
  }
switchD_0006cea0_default:
  DAT_000d650c = param_1;
  return;
}
