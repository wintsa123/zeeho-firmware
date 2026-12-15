// 功能：逆序销毁站点列表中的非空 WifiStaInfo 节点并释放内存，最后释放列表数据块。
// 名称：FUN_0005e946
// 地址：0x5e946
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_0005e946(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  WifiStaInfo *this;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    this = *(WifiStaInfo **)pDVar2;
    if (this != (WifiStaInfo *)0x0) {
      WifiControl::WifiStaInfo::~WifiStaInfo(this);
      operator_delete(this);
    }
  }
  QListData::dispose(param_1);
  return;
}
