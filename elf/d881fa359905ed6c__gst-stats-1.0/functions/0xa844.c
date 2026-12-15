// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 gst_structure_get、FUN_000098b8，使用字符串 "thread-id"，并访问全局量 DAT_0000d6a8，根据条件分支处理。
// 名称：FUN_0000a844
// 地址：0xa844
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000a844(undefined4 param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 local_2c;
  undefined4 local_28 [2];
  undefined4 local_20;
  undefined4 uStack_1c;
  uint local_18;
  uint uStack_14;

  gst_structure_get(param_1,&DAT_0000d6a8,0x2c,&local_18,"thread-id",0x2c,local_28,"average-cpuload"
                    ,0x1c,&local_2c,&DAT_0000d768,0x2c,&local_20,0);
  puVar1 = (undefined4 *)FUN_000098b8(local_28[0]);
  puVar1[2] = local_2c;
  *puVar1 = local_20;
  puVar1[1] = uStack_1c;
  bVar2 = DAT_0001645c <= uStack_14;
  if (uStack_14 == DAT_0001645c) {
    bVar2 = DAT_00016458 <= local_18;
  }
  if (!bVar2) {
    local_18 = DAT_00016458;
    uStack_14 = DAT_0001645c;
  }
  DAT_00016458 = local_18;
  DAT_0001645c = uStack_14;
  return;
}
