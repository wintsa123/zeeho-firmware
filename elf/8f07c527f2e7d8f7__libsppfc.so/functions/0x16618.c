// 功能：构造 SPPlfCtrlCallback 对象。
// 名称：SPPlfCtrlCallback
// 地址：0x16618
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlfCtrlCallback::SPPlfCtrlCallback() */

SPPlfCtrlCallback * __thiscall
spplfctrl::SPPlfCtrlCallback::SPPlfCtrlCallback(SPPlfCtrlCallback *this)

{
  time_t __time0;
  int iVar1;
  double dVar2;
  time_t local_48;
  tm local_44;

  local_44.tm_min = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_44.tm_hour = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined **)this = &DAT_00028724;
  *(undefined4 *)(this + 4) = 0;
  local_44.tm_sec = 0;
  local_44.tm_isdst = 0;
  iVar1 = mGlobalIdPool + 1;
  local_44.tm_mday = 1;
  local_44.tm_mon = 0;
  local_44.tm_wday = 0;
  local_44.tm_gmtoff = 0;
  local_44.tm_year = local_44.tm_min;
  local_44.tm_yday = local_44.tm_min;
  local_44.tm_zone = (char *)local_44.tm_min;
  mGlobalIdPool = iVar1;
  time(&local_48);
  __time0 = mktime(&local_44);
  dVar2 = difftime(local_48,__time0);
  *(int *)(this + 8) = (int)(longlong)dVar2 + iVar1;
  return this;
}
