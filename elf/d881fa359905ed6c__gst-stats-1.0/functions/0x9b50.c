// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_structure_get、g_slice_alloc0、g_ptr_array_set_size，使用字符串 "parent-ix"，并访问全局量 DAT_0000d658，根据条件分支处理。
// 名称：FUN_00009b50
// 地址：0x9b50
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_00009b50(undefined4 param_1)

{
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 *local_c;

  gst_structure_get(param_1,&DAT_0000d658,0x1c,&local_10,"parent-ix",0x1c,&local_14,&DAT_0000d668,
                    0x40,&local_1c,&DAT_0000d670,0x40,&local_18,"is-bin",0x14,&local_20,0);
  local_c = (undefined4 *)g_slice_alloc0(0x50);
  if (local_20 != 0) {
    DAT_0001644c = DAT_0001644c + 1;
  }
  DAT_00016448 = DAT_00016448 + 1;
  local_c[2] = local_10;
  *local_c = local_1c;
  local_c[1] = local_18;
  local_c[3] = local_20;
  *(undefined8 *)(local_c + 0xe) = 0xffffffffffffffff;
  local_c[0x12] = local_14;
  if ((uint)DAT_00016420[1] <= local_10) {
    g_ptr_array_set_size(DAT_00016420,local_10 + 1);
  }
  *(undefined4 **)(*DAT_00016420 + local_10 * 4) = local_c;
  return;
}
