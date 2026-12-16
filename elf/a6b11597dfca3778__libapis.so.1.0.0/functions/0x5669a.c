// 功能：WifiControl：查找 ssid_exit。
// 名称：find_ssid_exit
// 地址：0x5669a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::find_ssid_exit(QString) */

int __thiscall WifiControl::find_ssid_exit(WifiControl *this,QString *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0x18;
  iVar3 = 0;
  do {
    if ((*(int *)(*(int *)(this + iVar2) + 4) != 0) &&
       (iVar1 = operator==((QString *)(this + iVar2),param_2), iVar1 != 0)) {
      iVar3 = iVar1;
    }
    iVar2 = iVar2 + 0x20;
  } while (iVar2 != 0x78);
  return iVar3;
}
