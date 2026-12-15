// 功能：实现 bt_audio_record_create：中止执行流程或报告断言失败；调用 printf、abort、audio_recorder_impl_create_uplink，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，并访问全局量 LAB_00014f5e，根据条件分支处理。
// 名称：bt_audio_record_create
// 地址：0x14ee0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

undefined4 bt_audio_record_create(int *param_1)

{
  undefined4 uVar1;
  undefined4 local_2c;
  int iStack_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined3 uStack_10;
  undefined1 uStack_d;
  undefined4 local_c;

  if (param_1 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_simple/bt_audio_record.c","bt_audio_record_create",0x1b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_28 = param_1[1];
  local_24 = param_1[2];
  local_1c = 0;
  local_14 = 0x1000100;
  _uStack_10 = CONCAT13((char)((uint)uStack_18 >> 0x18),0x101);
  local_c = 1;
  if (*param_1 == 0) {
    local_20 = param_1[3];
    local_2c = 1;
    if (local_20 == 0) {
      local_20 = 0x10;
    }
    if ((uint)param_1[4] < 2) {
LAB_00014f5e:
      uVar1 = audio_recorder_impl_create_uplink(&local_2c);
      return uVar1;
    }
  }
  else if (*param_1 == 1) {
    local_2c = 0;
    local_20 = CONCAT22((short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                               >> 0x10),0x101);
    goto LAB_00014f5e;
  }
  return 0;
}
