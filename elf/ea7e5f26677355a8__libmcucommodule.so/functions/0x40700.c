// 功能：Rule2 根据当前弹窗决定时长，控制器 +0x24 非零取 86400000，否则类型 6 取 3000，其他取 10000，写到 0x99900 并返回。
// 名称：dialogTime
// 地址：0x40700
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule2::dialogTime() */

undefined4 __thiscall Rule2::dialogTime(Rule2 *this)

{
  // 外层字节属于 DialogControl 当前记录，时长先由它决定，再看弹窗类型。
  if (*(char *)(*(int *)(this + 8) + 0x24) == '\0') {
    if (*(int *)(*(int *)(this + 8) + 0x10) == 6) {
      DAT_00099900 = 3000;
    }
    else {
      DAT_00099900 = 10000;
    }
  }
  else {
    DAT_00099900 = 86400000;
  }
  return DAT_00099900;
}
