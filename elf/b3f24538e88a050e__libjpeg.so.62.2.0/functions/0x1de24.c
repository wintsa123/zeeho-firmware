// 功能：实现 jinit_compress_master：转换、编码或序列化数据；调用 jinit_c_master_control、jinit_color_converter、jinit_downsampler、jinit_c_prep_controller、jinit_forward_dct，根据条件分支处理，读写参数对象字段。
// 名称：jinit_compress_master
// 地址：0x1de24
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_compress_master(int param_1)

{
  undefined4 uVar1;

  jinit_c_master_control(param_1,0);
  if (*(int *)(param_1 + 0xb0) == 0) {
    jinit_color_converter(param_1);
    jinit_downsampler(param_1);
    jinit_c_prep_controller(param_1,0);
  }
  jinit_forward_dct(param_1);
  if (*(int *)(param_1 + 0xb4) == 0) {
    if (*(int *)(param_1 + 0xe4) == 0) {
      jinit_huff_encoder();
    }
    else {
      jinit_phuff_encoder(param_1);
    }
  }
  else {
    jinit_arith_encoder(param_1);
  }
  if (*(int *)(param_1 + 0xa8) < 2) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0xb8) != 0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  jinit_c_coef_controller(param_1,uVar1);
  jinit_c_main_controller(param_1,0);
  jinit_marker_writer(param_1);
  (**(code **)(*(int *)(param_1 + 4) + 0x18))(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001de8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0x15c))(param_1);
  return;
}
