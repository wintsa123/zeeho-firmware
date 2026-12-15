// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0、FUN_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_00025c08
// 地址：0x25c08
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00025c08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;

  local_2c = 0;
  local_28 = 0;
  local_30 = (undefined1 *)0x0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00025d1e:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar2 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
  puVar1 = (undefined1 *)FUN_000221d0(uVar2,"InternalMmapVector");
  FUN_0001f840(puVar1,local_30,local_28);
  FUN_00022258(local_30,local_2c);
  local_30 = puVar1;
  local_2c = uVar2;
  if (local_28 < 0x400) {
    if (uVar2 < 0x400) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00025d1e;
      uVar2 = DAT_000c0a70 + 0x3ff & -DAT_000c0a70;
      puVar1 = (undefined1 *)FUN_000221d0(uVar2,"InternalMmapVector");
      FUN_0001f840(puVar1,local_30,local_28);
      FUN_00022258(local_30,local_2c);
      local_30 = puVar1;
      local_2c = uVar2;
    }
    FUN_0001f8b0(local_30 + local_28,0,0x400 - local_28);
  }
  local_24 = 0;
  local_28 = 0x400;
  *local_30 = 0;
  FUN_00023d74(&local_30,"%s ",param_1);
  FUN_00026a04(&local_30,"%L %F",0,param_2,DAT_000c2b25,DAT_000c2ab4,"");
  FUN_0001b36c(local_30,param_3);
  FUN_00022258(local_30,local_2c);
  return;
}
