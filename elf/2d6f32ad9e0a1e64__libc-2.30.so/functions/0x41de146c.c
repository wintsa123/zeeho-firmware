// 功能：实现 ntp_gettimex：处理相关业务逻辑；调用 adjtimex，读写参数对象字段，返回处理结果。
// 名称：ntp_gettimex
// 地址：0x41de146c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 ntp_gettimex(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_98 [3];
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_48;

  local_98[0] = 0;
  uVar1 = adjtimex(local_98);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[2] = local_8c;
  param_1[3] = uStack_88;
  param_1[4] = local_48;
  *param_1 = local_74;
  param_1[1] = uStack_70;
  return uVar1;
}
