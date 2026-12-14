// 功能：实现 GetVSyncCount：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen_Real::GetVSyncCount、dfb_screen_get_vsync_count，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetVSyncCount
// 地址：0x403c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::GetVSyncCount(unsigned long long*) */

void __thiscall DirectFB::IScreen_Real::GetVSyncCount(IScreen_Real *this,ulonglong *param_1)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = dfb_screen_get_vsync_count(*(undefined4 *)(this + 8),&local_c);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = local_c;
    *(undefined4 *)((int)param_1 + 4) = 0;
  }
  return;
}
