// 功能：以浮点纪元秒初始化日期时间对象：用 modf 拆出整数秒和小数部分，小数乘1000并四舍五入为毫秒，再生成 UTC/本地分解时间。
// 名称：aws_date_time_init_epoch_secs
// 地址：0x560a92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_date_time_init_epoch_secs(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  double in_d0;
  double dVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = 0;
  uStack_14 = 0;
  local_1c = param_1;
  dVar3 = modf(in_d0,(double *)&local_18);
  dVar3 = round(dVar3 * 1000.0);
  puVar1 = local_1c;
  *(ushort *)(local_1c + 1) = (ushort)(0.0 < dVar3) * (short)(longlong)dVar3;
  *local_1c = (int)(longlong)(double)CONCAT44(uStack_14,local_18);
  s_get_time_struct(&local_58,local_1c,0);
  puVar2 = local_1c;
  puVar1[3] = local_58;
  puVar1[4] = uStack_54;
  puVar1[5] = uStack_50;
  puVar1[6] = uStack_4c;
  puVar1[7] = local_48;
  puVar1[8] = uStack_44;
  puVar1[9] = uStack_40;
  puVar1[10] = uStack_3c;
  puVar1[0xb] = local_38;
  puVar1[0xc] = uStack_34;
  puVar1[0xd] = uStack_30;
  s_get_time_struct(&local_58,local_1c,1);
  puVar2[0xe] = local_58;
  puVar2[0xf] = uStack_54;
  puVar2[0x10] = uStack_50;
  puVar2[0x11] = uStack_4c;
  puVar2[0x12] = local_48;
  puVar2[0x13] = uStack_44;
  puVar2[0x14] = uStack_40;
  puVar2[0x15] = uStack_3c;
  puVar2[0x16] = local_38;
  puVar2[0x17] = uStack_34;
  puVar2[0x18] = uStack_30;
  return;
}
