// 功能：实现 ClipboardSet：设置、写入或发送数据；调用 DirectFB::ICore_Real::ClipboardSet、__aeabi_uldivmod、dfb_core_get_part、dfb_clipboard_set，读写参数对象字段，返回处理结果。
// 名称：ClipboardSet
// 地址：0x383d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::ClipboardSet(char const*, unsigned int, char const*, unsigned int, unsigned
   long long) */

void DirectFB::ICore_Real::ClipboardSet
               (char *param_1,uint param_2,char *param_3,uint param_4,ulonglong param_5)

{
  undefined4 uVar1;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 local_20 [2];

  local_20[0] = __aeabi_uldivmod(in_stack_00000008,in_stack_0000000c,1000000,0);
  __aeabi_uldivmod(in_stack_00000008,in_stack_0000000c,1000000,0);
  uVar1 = dfb_core_get_part(*(undefined4 *)(param_1 + 4),0);
  dfb_clipboard_set(uVar1,param_2,param_4,(undefined4)param_5,local_20);
  return;
}
