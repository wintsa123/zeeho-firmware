// 功能：实现 uuid_generate_md5：处理相关业务逻辑；调用 FUN_000120a0、FUN_00012800、FUN_000128b8、FUN_00011c18、FUN_00011ab4。
// 名称：uuid_generate_md5
// 地址：0x119a4
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void uuid_generate_md5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [6];
  ushort local_7a;
  ushort local_78;
  undefined1 auStack_70 [88];

  FUN_000120a0(auStack_70);
  FUN_00012800(auStack_70,param_2,0x10);
  FUN_00012800(auStack_70,param_3,param_4);
  FUN_000128b8(&local_a0,auStack_70);
  local_90 = local_a0;
  uStack_8c = uStack_9c;
  uStack_88 = uStack_98;
  uStack_84 = uStack_94;
  FUN_00011c18(&local_90,auStack_80);
  local_7a = local_7a & 0xfff | 0x3000;
  local_78 = ~((ushort)~(ushort)(((local_78 & 0x3fff) << 0x11) >> 0x10) >> 1);
  FUN_00011ab4(auStack_80,param_1);
  return;
}
