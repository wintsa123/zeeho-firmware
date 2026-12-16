// 功能：实现 jpeg_write_coefficients：设置、写入或发送数据；调用 jpeg_suppress_tables、jinit_c_master_control、jinit_huff_encoder、jinit_phuff_encoder、jinit_arith_encoder，操作全局量 LAB_00022d90_1、LAB_00022de0_1，根据条件分支处理，读写参数对象字段。
// 名称：jpeg_write_coefficients
// 地址：0x2320c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_write_coefficients(int *param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];

  iVar3 = param_1[5];
  if (iVar3 != 100) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar3;
    (*(code *)*puVar2)();
  }
  jpeg_suppress_tables(param_1,0);
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  param_1[9] = 1;
  jinit_c_master_control(param_1);
  if (param_1[0x2d] == 0) {
    if (param_1[0x39] == 0) {
      jinit_huff_encoder();
    }
    else {
      jinit_phuff_encoder(param_1);
    }
  }
  else {
    jinit_arith_encoder(param_1);
  }
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x44);
  iVar3 = param_1[1];
  param_1[0x56] = (int)puVar2;
  *puVar2 = &LAB_00022d90_1;
  puVar2[6] = param_2;
  puVar2[1] = &LAB_00022de0_1;
  iVar3 = (**(code **)(iVar3 + 4))(param_1,1,0x500);
  jzero_far(iVar3,0x500);
  auVar4._8_8_ = CONCAT44(iVar3,iVar3);
  auVar4._0_8_ = CONCAT44(iVar3,iVar3);
  auVar5._8_8_ = 0x18000000100;
  auVar5._0_8_ = 0x8000000000;
  auVar5 = VectorAdd(auVar4,auVar5,4);
  auVar1._8_8_ = 0x38000000300;
  auVar1._0_8_ = 0x28000000200;
  auVar4 = VectorAdd(auVar4,auVar1,4);
  *(longlong *)(puVar2 + 7) = auVar5._0_8_;
  *(longlong *)(puVar2 + 9) = auVar5._8_8_;
  *(longlong *)(puVar2 + 0xb) = auVar4._0_8_;
  *(longlong *)(puVar2 + 0xd) = auVar4._8_8_;
  puVar2[0xf] = iVar3 + 0x400;
  puVar2[0x10] = iVar3 + 0x480;
  jinit_marker_writer(param_1);
  (**(code **)(param_1[1] + 0x18))(param_1);
  (**(code **)param_1[0x57])(param_1);
  param_1[0x38] = 0;
  param_1[5] = 0x67;
  return;
}
