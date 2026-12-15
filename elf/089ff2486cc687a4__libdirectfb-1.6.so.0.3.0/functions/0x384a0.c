// 功能：实现 ClipboardGetTimestamp：查询、读取或获取所需数据；调用 DirectFB::ICore_Real::ClipboardGetTimestamp、dfb_core_get_part、dfb_clipboard_get_timestamp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ClipboardGetTimestamp
// 地址：0x384a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::ClipboardGetTimestamp(unsigned long long*) */

void __thiscall DirectFB::ICore_Real::ClipboardGetTimestamp(ICore_Real *this,ulonglong *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  int local_c;

  uVar1 = dfb_core_get_part(*(undefined4 *)(this + 4),0);
  iVar2 = dfb_clipboard_get_timestamp(uVar1,&local_10);
  if (iVar2 == 0) {
    local_c = local_10 * 1000000 + local_c;
    *(int *)param_1 = local_c;
    *(int *)((int)param_1 + 4) = local_c >> 0x1f;
  }
  return;
}
