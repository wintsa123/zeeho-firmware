// 功能：实现 xmlUpgradeOldNs：处理相关业务逻辑；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlUpgradeOldNs() deprecated function reached…"，并访问全局量 DAT_000f7cac，根据条件分支处理。
// 名称：xmlUpgradeOldNs
// 地址：0xbc9c4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlUpgradeOldNs(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000f7cac == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"xmlUpgradeOldNs() deprecated function reached\n");
    DAT_000f7cac = 1;
    return;
  }
  return;
}
