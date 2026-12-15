// 功能：实现 ieee80211_get_hdrlen：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x300，返回处理结果。
// 名称：ieee80211_get_hdrlen
// 地址：0x25fa8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int ieee80211_get_hdrlen(uint param_1)

{
  int iVar1;

  if ((param_1 & 0xc) == 4) {
    if ((param_1 & 0xe0) == 0xc0) {
      iVar1 = 10;
    }
    else {
      iVar1 = 0x10;
    }
    return iVar1;
  }
  if ((param_1 & 0xc) == 8) {
    if ((param_1 & 0x80) == 0) {
      iVar1 = 0x18;
    }
    else {
      iVar1 = 0x1a;
    }
    if ((param_1 & 0x300) == 0x300) {
      return iVar1 + 6;
    }
  }
  else {
    iVar1 = 0x18;
  }
  return iVar1;
}
