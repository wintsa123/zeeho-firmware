// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_structure_get、FUN_00009828、gst_debug_log、FUN_000097bc，使用字符串 "pad-ix"，并访问全局量 DAT_00016430，根据条件分支处理。
// 名称：FUN_0000a414
// 地址：0xa414
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000a414(undefined4 param_1)

{
  bool bVar1;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint uStack_14;
  int local_10;
  int local_c;

  bVar1 = 0xfffffffe < DAT_00016430;
  DAT_00016430 = DAT_00016430 + 1;
  DAT_00016434 = DAT_00016434 + (uint)bVar1;
  gst_structure_get(param_1,&DAT_0000d6a8,0x2c,&local_18,"pad-ix",0x1c,&local_1c,"element-ix",0x1c,
                    &local_20,0);
  bVar1 = DAT_0001645c <= uStack_14;
  if (uStack_14 == DAT_0001645c) {
    bVar1 = DAT_00016458 <= local_18;
  }
  if (!bVar1) {
    local_18 = DAT_00016458;
    uStack_14 = DAT_0001645c;
  }
  DAT_00016458 = local_18;
  DAT_0001645c = uStack_14;
  local_c = FUN_00009828(local_1c);
  if (local_c == 0) {
    if (1 < _gst_debug_min) {
      gst_debug_log(GST_CAT_DEFAULT,2,"gst-stats.c","do_event_stats",0x151,0,
                    "no pad stats found for ix=%u",local_1c);
    }
  }
  else {
    local_10 = FUN_000097bc(local_20);
    if (local_10 == 0) {
      if (3 < _gst_debug_min) {
        gst_debug_log(GST_CAT_DEFAULT,4,"gst-stats.c","do_event_stats",0x156,0,
                      "no element stats found for ix=%u",local_20);
      }
    }
    else {
      *(int *)(local_10 + 0x28) = *(int *)(local_10 + 0x28) + 1;
    }
  }
  return;
}
